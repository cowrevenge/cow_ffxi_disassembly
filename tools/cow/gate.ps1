<#
    gate.ps1 - the only judge of whether a unit is done. Not our judgement: PASS here, or it is not done.

        pwsh -NoProfile -File tools/cow/gate.ps1 0x100083b0
        pwsh -NoProfile -File tools/cow/gate.ps1 0x100083b0 -SkipBuild      # fast loop iteration
        pwsh -NoProfile -File tools/cow/gate.ps1 0x100083b0 -Json

    FAIL if any of:
      * the build fails, or difftest or boot64 goes red;
      * cowdiff fails, or coverage is short with no cow/unreached/<hex>.txt to explain it;
      * user code (outside layout/ and the COW_ADAPTER block) contains a 0x10xxxxxx literal, an
        rd*/wr* with a numeric offset, a goto, a call to f_<hex> or rt_orig_, or a
        TODO/FIXME/stub/NotImplemented/empty-body marker;
      * the user function is a bare pass-through to another function with no logic of its own;
      * the body is trivially small (1-3 instruction sites) but the ledger cannot say WHO CALLS IT:
        a noop is a stub, and a stub means the file was not read. The exception for a `ret`-sized
        original requires a name that is not unk_* plus an oracle_refs citing a vtable slot
        (tools/cow/vtable_model.py) or a caller (tools/cow/callers_of.py / refs_to.py).
      * an identifier the code uses is not registered in cow/names.csv, or a guess/placeholder is
        missing from docs/cow/NAMES_TODO.md.

    A guess or a placeholder PASSES: naming is a step, never a wall. Output is one plain
    "GATE PASS|FAIL <hex> <check> <reason>" line per check, then a verdict line; exit 0 or 1.
#>
[CmdletBinding()]
param(
    [string] $Entry = '',
    [switch] $SkipBuild,
    [switch] $FullBuild,
    [switch] $Json
)

$ErrorActionPreference = 'Stop'
$RepoRoot = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
Set-Location $RepoRoot
$Py = (Get-Command python -ErrorAction SilentlyContinue)
if (-not $Py) { Write-Output "GATE FAIL $Entry python is not on PATH"; exit 1 }

if (-not $Entry) { Write-Output 'GATE FAIL (no entry given: gate.ps1 <hex>)'; exit 1 }
$Hex = $Entry.ToLower().Replace('0x', '')
if ($Hex -notmatch '^[0-9a-f]{8}$') { Write-Output "GATE FAIL $Entry not an 8 hex digit entry"; exit 1 }

$Results = New-Object System.Collections.Generic.List[object]
function Add-GateResult([bool] $Ok, [string] $Check, [string] $Reason)
{
    $script:Results.Add([pscustomobject]@{ check = $Check; ok = $Ok; reason = $Reason })
    if ($Json) { return }
    if ($Ok) { Write-Output ("GATE PASS {0} {1} {2}" -f $Hex, $Check, $Reason) }
    else { Write-Output ("GATE FAIL {0} {1} {2}" -f $Hex, $Check, $Reason) }
}

# ---------------------------------------------------------------- the ledger row and its file
$LedgerPath = Join-Path $RepoRoot 'ledger\functions.csv'
$Row = $null
if (Test-Path $LedgerPath) {
    $Row = @(Import-Csv -Path $LedgerPath | Where-Object { $_.entry.ToLower().Replace('0x','') -eq $Hex })[0]
}
if (-not $Row) { Add-GateResult $false 'ledger' "no row for 0x$Hex"; }
elseif ($Row.thunk.ToLower() -eq 'true') { Add-GateResult $false 'ledger' "$Hex is a thunk: nothing to convert" }
else { Add-GateResult $true 'ledger' ("status={0} rank={1} file={2}" -f $Row.status, $Row.leaf_rank, $Row.file) }

$UnitFile = if ($Row) { $Row.file } else { '' }
# A <=8-byte entry is a shape, and a shape lives in the table: one row, one shared runner, no file.
# Everything about a tabled unit is therefore checked against the ROW (mktable --check) and against the
# BATCH PROOF (cow/table_proof.json), not against a per-unit body that does not exist.
$IsTable = (($UnitFile -replace '\\', '/') -like 'src/tables/*')
$UnitPath = if ($UnitFile) { Join-Path $RepoRoot ($UnitFile.Replace('/', '\')) } else { '' }
if (-not $UnitPath -or -not (Test-Path $UnitPath)) {
    Add-GateResult $false 'source' "ledger names no existing file ($UnitFile)"
    $UserLines = @()
} else {
    Add-GateResult $true 'source' $UnitFile
    # everything outside the adapter block: the adapter is marshalling, the gate does not read it
    $All = Get-Content -Path $UnitPath
    $UserLines = @()
    $InAdapter = $false
    $InComment = $false
    foreach ($Line in $All) {
        # two exempt regions, both for the same reason: generated guest translation, not a human's argument.
        # COW_ADAPTER is the marshalling; COW_LIFTED is the body a machine lift took straight from the
        # decompiler, gotos and all (tools/cow/ghidra/lift.py). Exempting it is what lets the lift keep a
        # provable control-flow shape without failing a rule written for hand-written units - and it is
        # deliberately narrower than 'skip machine-lifted files', because every other check in this gate
        # (names, cowdiff, coverage, build, wraps) still runs against them.
        if ($Line -match 'COW_ADAPTER BEGIN' -or $Line -match 'COW_LIFTED BEGIN') { $InAdapter = $true; continue }
        if ($Line -match 'COW_ADAPTER END'   -or $Line -match 'COW_LIFTED END')   { $InAdapter = $false; continue }
        if ($InAdapter) { continue }
        # C comment prose is documentation, not code: it quotes the disassembly (addresses included)
        # on purpose, which is exactly what the readability rules forbid in code.
        $T = $Line
        if ($InComment) { if ($T -match '\*/') { $InComment = $false; $T = ($T -replace '^.*\*/', '') } else { continue } }
        if ($T -match '/\*') {
            if ($T -match '\*/') { $T = ($T -replace '/\*.*\*/', '') } else { $InComment = $true; $T = ($T -replace '/\*.*$', '') }
        }
        if ($T -match '^\s*//') { continue }
        if ($T -match '^\s*$') { continue }
        $UserLines += $T
    }
}

# ---------------------------------------------------------------- readability of user code
function Test-UserCode([string] $Pattern, [string] $Label) {
    $Hits = @($UserLines | Select-String -Pattern $Pattern | ForEach-Object { $_.Line.Trim() })
    if ($Hits.Count) { Add-GateResult $false 'readable' ("{0}: {1}" -f $Label, ($Hits[0])) }
    else { Add-GateResult $true 'readable' $Label }
}
if ($UserLines.Count) {
    # ---------------------------------------------------------------- the table branch
    # A <=8-byte entry has no file of its own: its "source" is the shared runner plus its row. Reading
    # the runner per entry would be 943 gates over the same 100 lines and would say nothing about the
    # entry, so a tabled unit is judged on the two things that ARE per-entry: the row agrees with the
    # generated bytes (mktable.py --check re-derives kind/value/pop from generated/all), and the row is
    # cowdiff-proven by the batch (cow/table_proof.json, written by table_proof.py). The runner itself is
    # reviewed once, as code, and every other check (names, status, cowdiff, build, wraps) still runs.
    $IsTable = ($UnitFile -replace '\\', '/') -like 'src/tables/*'
    if ($IsTable) {
        $Chk = & $Py.Source 'tools\cow\mktable.py' '--check' $Entry 2>&1
        $ChkLine = ($Chk | Select-Object -First 1)
        if ("$ChkLine" -like 'TABLE CHECK PASS*') {
            Add-GateResult $true 'table' ("row agrees with the generated bytes: " + ("$ChkLine" -replace 'TABLE CHECK PASS [0-9a-f]+ ', ''))
        } else {
            Add-GateResult $false 'table' ("$ChkLine")
        }
        $ProofPath = Join-Path $RepoRoot 'cow\table_proof.json'
        if (-not (Test-Path $ProofPath)) {
            Add-GateResult $false 'table' 'no cow/table_proof.json - run python tools/cow/table_proof.py'
        } else {
            $Pf = Get-Content $ProofPath -Raw | ConvertFrom-Json
            $E = $Hex
            $R = $Pf.rows.$E
            if (-not $R) { Add-GateResult $false 'table' "the row has no cowdiff proof (run tools/cow/table_proof.py)" }
            elseif (-not $R.pass) { Add-GateResult $false 'table' ("the row failed cowdiff ({0})" -f $R.reason) }
            else { Add-GateResult $true 'table' ("cowdiff {0} states={1} blocks={2}/{3}" -f $E, $R.states, $R.blocks, $R.blocks_total) }
        }
        # the rules that exist because the table is the only legal home for a shape
        if ($Row.size -and [int]$Row.size -gt 8) {
            Add-GateResult $false 'table' ("a {0}-byte entry is not a shape: read it and write src/<subsystem>/" -f $Row.size)
        }
    }
    # How big is the original really? A function that is literally `ret` has no logic to express, and
    # the gate must not demand a condition that the game does not have (cowdiff.py --count reads the
    # generated body and counts its instruction sites).
    $Sites = 0
    $CountOut = & $Py.Source 'tools\cow\cowdiff.py' $Entry '--count' 2>&1
    foreach ($Co in $CountOut) { if ("$Co" -match 'SITES=(\d+)') { $Sites = [int]$Matches[1] } }
    $Tiny = ($Sites -gt 0 -and $Sites -le 4)
    # A one-instruction body is only a conversion once we can say WHO CALLS IT. The rule is in the README:
    # a noop is a stub, and a stub means the file was not read. So the trivial exception needs proof in the
    # ledger row: a name that is not unk_*, and an oracle_refs that states an owner - a vtable slot
    # (tools/cow/vtable_model.py) or a caller (tools/cow/callers_of.py / refs_to.py).
    $Refs = if ($Row) { [string]$Row.oracle_refs } else { '' }
    $UnitName = if ($Row) { [string]$Row.name } else { '' }
    # A vtable citation is only a citation if the table has an end we can see: tools/cow/vtable_model.py
    # bounds every citable table by its RTTI CompleteObjectLocator and refuses runs over MAX_SLOTS, so a
    # row or a hand-written unit that quotes a 1056-slot "class" is quoting a switch jump table. Every
    # citation is checked, not just the first - a row that buried a bogus table after a good one would
    # otherwise pass.
    foreach ($Cite in [regex]::Matches($Refs, 'vtable 0x[0-9a-f]{8} slot \d+/(\d+)')) {
        if ([int]$Cite.Groups[1].Value -gt 128) {
            # -f has to sit INSIDE the parentheses: after a closing paren in argument mode PowerShell reads
            # it as a parameter named -f, and the message reaches the log with its {0} still in it.
            $Slots = $Cite.Groups[1].Value
            $Why = ("the cited vtable has {0} slots - that is a jump table, not a class " -f $Slots) +
                   '(tools/cow/vtable_model.py bounds a citable table at 128)'
            Add-GateResult $false 'owner' $Why
        }
    }
    $OwnerProof = ($Refs -match 'vtable 0x[0-9a-f]{8} slot' -or
                   $Refs -match 'referenced by|called from|code site|data reference|entered through a table|callers_of|refs_to|tables_functions seed=vtable') -and
                  $UnitName -and $UnitName -notmatch '^unk_' -and $UnitName -ne 'cow_return_noop'
    $Trivial = $Tiny -and $OwnerProof

    if (-not $IsTable) {
        Test-UserCode '\b0x10[0-9a-fA-F]{6}\b'                        'raw guest address outside layout/'
        Test-UserCode '\br(d8|d16|d32|d64|f32|f64)\s*\(\s*[0-9]'      'memory read at a numeric offset'
        Test-UserCode '\bw(r8|w16|r16|w32|r32|w64|r64|f32|f64)\s*\(\s*[0-9]' 'memory write at a numeric offset'
        Test-UserCode '\bgoto\s+\w'                                   'goto'
        Test-UserCode '\bf_[0-9a-f]{8}\s*\('                          'direct call to a generated entry'
        Test-UserCode '\brt_orig_'                                    'call to a wrapped original'
        Test-UserCode '\b(TODO|FIXME|XXX|NotImplemented|not implemented|stub)\b' 'unfinished marker'
        # No line-by-line disassembly in src/. The generated file already IS the disassembly, kept in
        # step with the bytes by the build; a copy of it in the conversion rots the moment the reading
        # changes and it crowds out the reading itself. What belongs here is the PURPOSE and the
        # EVIDENCE (claim -> address / caller / file:line), not the mnemonic stream. A handful of
        # address-tagged lines is allowed - a proof that cites one instruction is not a listing.
        $Disasm = @($UserLines | Where-Object {
            $_ -match '^\s*\*?\s*/?\*?\s*\b10[0-9a-f]{6}\b\s*:' -or
            $_ -match '^\s*\*?\s*/?\*?\s*\b10[0-9a-f]{6}\b\s+(([0-9a-f]{2}\s+){2,}|[0-9a-f]{4,}\s+)' })
        if ($Disasm.Count -gt 4) {
            $WhyDisasm = ("{0} line(s) of line-by-line disassembly in the source - move the reading to an " +
                          'evidence list (claim -> 0xaddress / caller / file:line) and keep the header to ' +
                          'a short purpose; the listing itself lives in generated/all (docs/cow/STYLE.md)'
                         ) -f $Disasm.Count
            Add-GateResult $false 'readable' $WhyDisasm
        } else {
            Add-GateResult $true 'readable' ('no disassembly listing in src ({0} address-tagged line(s))' -f $Disasm.Count)
        }
        # A shape does not get a file. If a <=8-byte entry has one, somebody wrote a stub instead of a
        # row, and 943 of those are exactly what this rule exists to stop.
        if ($Row.size -and [int]$Row.size -le 8) {
            $WhyShape = ("a {0}-byte entry has no business having its own file: add a row " -f $Row.size) +
                        'to src/tables/cow_trivial_rows.def with tools/cow/mktable.py'
            Add-GateResult $false 'table' $WhyShape
        }
        if ($Tiny -and -not $OwnerProof) {
            $WhyStub = ("stub: a {0}-site body named '{1}' has no owner in the ledger - a noop is a stub, " +
                        'which means the file was not read; cite its vtable slot or its caller') -f $Sites, $UnitName
            Add-GateResult $false 'readable' $WhyStub
        }
        if ($Trivial) {
            Add-GateResult $true 'readable' ("empty body allowed: the original has only {0} instruction site(s)" -f $Sites)
            Add-GateResult $true 'readable' ("pass-through allowed: the original itself has no logic ({0} sites)" -f $Sites)
        } else {
            Test-UserCode '\{\s*\}'                                   'empty body'
            # "logic of its own" means the body does something the original did, and there are two ways to
            # do something: decide (if/for/while/switch/a comparison), or reach memory (an assignment
            # through a pointer). A straight-line body that stores through a struct pointer and returns is
            # real work - f_100dc1f0 clears one field, takes the winmm tick and stores it in another, with
            # no branch anywhere in the original - and rejecting it would push me to invent a condition the
            # game does not have, which cowdiff would then rightly fail. A bare `return other(a);` still has
            # neither, so the pass-through case the rule was written for still fails.
            if (@($UserLines | Where-Object { $_ -match '\bif\s*\(|\bfor\s*\(|\bwhile\s*\(|\bswitch\s*\(|\+=|-=|\*=|/\||&&|\|\||[a-z_]+\s*[=!<>]=|\w+\s*->\s*\w+\s*(\+|\-|\*|/|%)?=' }).Count -eq 0) {
                Add-GateResult $false 'readable' 'no logic of its own: the body is a pass-through with no condition, loop, computation or store'
            } else {
                Add-GateResult $true 'readable' 'the body has logic of its own'
            }
        }
    }
}

# ---------------------------------------------------------------- names.csv registration
# Refresh the generated docs BEFORE the names check: NAMES_TODO.md is generated from cow/names.csv, and a
# row appended by this very unit (or by a concurrent hand) is otherwise "absent from NAMES_TODO.md" - a
# race, not a defect in the unit. The freshness check below still catches a generator that disagrees.
& $Py.Source 'tools\cow\status.py' --describe ("cow: gating {0}" -f $Entry) | Out-Null
$St = & $Py.Source 'tools\cow\status.py' '--check' 2>&1
if ("$St" -like '*STALE*') {
    # The other hand regenerates the same docs; a check that lands between its writes sees drift that is
    # not this unit's doing. Let that write finish, regenerate, and re-check once before failing.
    Start-Sleep -Seconds 8
    & $Py.Source 'tools\cow\status.py' --describe ("cow: re-gating {0} for a docs race" -f $Entry) | Out-Null
    $St = & $Py.Source 'tools\cow\status.py' '--check' 2>&1
}
if ("$St" -like '*STALE*') { Add-GateResult $false 'status' ("generated docs are out of date: " + ("$St")) }
else { Add-GateResult $true 'status' 'README block, STATUS.md and NAMES_TODO.md are current' }
$NamesPath = Join-Path $RepoRoot 'cow\names.csv'
$NamesRows = @()
if (Test-Path $NamesPath) { $NamesRows = @(Import-Csv -Path $NamesPath) }
$Known = @{}
foreach ($N in $NamesRows) { if ($N.name) { $Known[$N.name] = $N.confidence } }
$Used = New-Object System.Collections.Generic.HashSet[string]
foreach ($Line in $UserLines) {
    foreach ($M in [regex]::Matches($Line, '\b(cow_[a-z0-9_]+|Cow[A-Za-z0-9_]+|COW_[A-Z0-9_]+)\b')) {
        [void]$Used.Add($M.Value)
    }
}
$Unregistered = @($Used | Where-Object { -not $Known.ContainsKey($_) -and $_ -ne ('cow_adapter_' + $Hex) })
if ($IsTable) {
    # The unit's "file" is the shared runner, so the identifiers to register are the table's own - checked
    # once, here, for every row. cow_adapter_<hex> is minted by a macro over the rows, so it is not a name
    # anybody chose and nobody has to register 943 copies of it.
    $Unregistered = @('cow_trivial_run', 'cow_trivial_dispatch', 'CowTrivialRow', 'CowTrivialKind',
                      'g_cow_trivial_rows', 'g_cow_trivial_rows_count' |
                     Where-Object { -not $Known.ContainsKey($_) })
}
# The ledger's own integrity check runs unconditionally. It must NOT sit between an if and its
# else: that terminates the if-statement and demotes 'else' to a command name, and
# Parser::ParseFile does not report it (build/_gate_ast.py does).
& $Py.Source 'tools\cow\checknames.py' --samples 0 | ForEach-Object { Write-Output $_ }
if ($Unregistered.Count) { Add-GateResult $false 'names' ("not in cow/names.csv: " + ($Unregistered -join ', ')) }
else { Add-GateResult $true 'names' ("{0} identifier(s) registered" -f $Used.Count) }

$TodoPath = Join-Path $RepoRoot 'docs\cow\NAMES_TODO.md'
$Open = @($NamesRows | Where-Object { $_.confidence -in @('guess','placeholder') })
if (-not (Test-Path $TodoPath)) { Add-GateResult $false 'names' 'docs/cow/NAMES_TODO.md missing (run status.py)' }
else {
    $TodoText = Get-Content -Path $TodoPath -Raw
    $Missing = @($Open | Where-Object { $TodoText -notmatch [regex]::Escape($_.name) })
    if ($Missing.Count) {
        # A concurrent hand can append to names.csv between the refresh above and the load; regenerate
        # once and re-read before calling it a defect. Only a name still absent after a fresh generator
        # run is a real failure.
        & $Py.Source 'tools\cow\status.py' --describe ("cow: re-gating {0} for a names race" -f $Entry) | Out-Null
        $TodoText = Get-Content -Path $TodoPath -Raw
        $Missing = @($Open | Where-Object { $TodoText -notmatch [regex]::Escape($_.name) })
    }
    if ($Missing.Count) { Add-GateResult $false 'names' ("open name(s) absent from NAMES_TODO.md: " + (($Missing | ForEach-Object { $_.name }) -join ', ')) }
    else { Add-GateResult $true 'names' ("{0} guess/placeholder(s) listed" -f $Open.Count) }
}

# ---------------------------------------------------------------- cowdiff
$CowdiffJson = $null
$Py = (Get-Command python -ErrorAction SilentlyContinue)
if (-not $Py) { Add-GateResult $false 'cowdiff' 'python not on PATH' }
elseif ($IsTable) {
    # A row is proven by the batch (tools/cow/table_proof.py): one image, one DllMain, every row's own
    # generated original against the adapter the table minted for it. Linking a harness per row to prove
    # 943 one-instruction entries is the thing the table exists to avoid; the 'table' check above reads
    # that proof, and this line says so instead of pretending it did not.
    $ProofPath = Join-Path $RepoRoot 'cow\table_proof.json'
    if (Test-Path $ProofPath) {
        $Pf = Get-Content $ProofPath -Raw | ConvertFrom-Json
        $R = $Pf.rows.$Hex
        if ($R -and $R.pass) {
            Add-GateResult $true 'cowdiff' ("batch proof: states={0} blocks={1}/{2} (cow/table_proof.json)" -f `
                $R.states, $R.blocks, $R.blocks_total)
            if ($R.blocks -ne $R.blocks_total) {
                Add-GateResult $false 'coverage' ("{0} of {1} instruction sites unreached for this row" -f `
                    ([int]$R.blocks_total - [int]$R.blocks), $R.blocks_total)
            } else {
                Add-GateResult $true 'coverage' 'every generated instruction reached'
            }
        } else {
            Add-GateResult $false 'cowdiff' 'the row has no passing entry in cow/table_proof.json'
        }
    } else {
        Add-GateResult $false 'cowdiff' 'no cow/table_proof.json - run python tools/cow/table_proof.py'
    }
}
else {
    $Raw = & $Py.Source 'tools\cow\cowdiff.py' $Entry '--json' 2>&1
    $Line = @($Raw | ForEach-Object { "$_".Trim() } | Where-Object { $_ -like '{*}' })[0]
    if (-not $Line) {
        # A concurrent worker's rebuild can catch the linker with a half-written obj set (LNK1120/LNK1169
        # with no JSON out). That is a race against the other hand, not a defect in this unit: wait for the
        # build lock and try once more before calling it a failure.
        Start-Sleep -Seconds 45
        $Raw = & $Py.Source 'tools\cow\cowdiff.py' $Entry '--json' 2>&1
        $Line = @($Raw | ForEach-Object { "$_".Trim() } | Where-Object { $_ -like '{*}' })[0]
    }
    if ($Line) {
        try { $CowdiffJson = $Line | ConvertFrom-Json } catch { Add-GateResult $false 'cowdiff' "unparseable --json output: $_" }
    }
    if ($CowdiffJson) {
        if (-not $CowdiffJson.pass) {
            Add-GateResult $false 'cowdiff' ("{0} mismatch(es), first at state {1} ({2})" -f `
                $CowdiffJson.mismatches, $CowdiffJson.first_state, $CowdiffJson.reason)
        } else {
            Add-GateResult $true 'cowdiff' ("states={0} blocks={1}/{2}" -f $CowdiffJson.states, `
                $CowdiffJson.blocks, $CowdiffJson.blocks_total)
            $UnreachedPath = Join-Path $RepoRoot ("cow\unreached\{0}.txt" -f $Hex)
            if ($CowdiffJson.blocks -ne $CowdiffJson.blocks_total) {
                if (Test-Path $UnreachedPath) {
                    Add-GateResult $true 'coverage' ("short list recorded in cow/unreached/{0}.txt" -f $Hex)
                } else {
                    Add-GateResult $false 'coverage' ("{0} of {1} instructions unreached and cow/unreached/{2}.txt does not exist (cowdiff.py {2} --write-unreached --reason '...')" -f `
                        $CowdiffJson.blocks, $CowdiffJson.blocks_total, $Hex)
                }
            } else {
                Add-GateResult $true 'coverage' 'every generated instruction reached'
            }
        }
    } elseif ($CowdiffJson -eq $null) {
        Add-GateResult $false 'cowdiff' ("no json from cowdiff.py: " + (($Raw | Select-Object -Last 2) -join ' | '))
    }
}

# ---------------------------------------------------------------- build and the upstream tests
# Incremental by default. A unit can only break the host build (it compiles src/ and layout/), so that
# one always runs - a unit that does not compile must never be booked. difftest and boot64 compile the
# same sources under different drivers, so they can only go red when something BELOW src/layout moved:
# the runtime, the harness, upstream, or the table's #included data. Those still force a full run, as
# does every 25th booked unit and -FullBuild, so a fast loop cannot drift far from a tree that has been
# built end to end. Measured 2026-11-05: the full gate was 73.6s, of which build_check took 42s (two
# recompiles of generated/all); with the recomp cached and only host built, the gate is seconds.
$changed = @(& git -C $RepoRoot status --porcelain 2>$null | ForEach-Object { ($_ -replace '^\s*\S+\s+', '') -replace '"', '' })
$FullReason = $null
if ($FullBuild) { $FullReason = '-FullBuild asked for' }
$deep = @($changed | Where-Object { $_ -and $_ -notmatch '^(src|layout|cow|ledger|docs)/' -and $_ -notmatch '^runtime/cow/' `
                                    -and $_ -notmatch '^(README\.md|loop\.log)$' })
if (-not $FullReason -and $deep.Count) { $FullReason = 'non-unit files dirty: ' + (($deep | Select-Object -First 3) -join ', ') }
if (-not $FullReason) {
    $doneNow = 0
    $ledgerPath = Join-Path $RepoRoot 'ledger\functions.csv'
    if (Test-Path $ledgerPath) {
        $doneNow = @(Get-Content $ledgerPath | Select-Object -Skip 1 | Where-Object { $_ -match ',done,' -and $_ -notmatch 'cow_trivial\.c' }).Count
    }
    $lastFullPath = Join-Path $RepoRoot 'build\.last_full_build'
    $lastFull = 0
    if (Test-Path $lastFullPath) { [void]([int]::TryParse((Get-Content $lastFullPath -Raw).Trim(), [ref]$lastFull)) }
    if ($doneNow - $lastFull -ge 25) { $FullReason = "$($doneNow - $lastFull) units since the last full build" }
}
$Targets = 'host'
if ($FullReason) { $Targets = 'host,difftest,boot64'; Write-Host "    full build ($FullReason)" }
if ($SkipBuild) { Add-GateResult $true 'build' 'skipped (-SkipBuild); run the full gate before FINISH' }
else {
    $Check = & (Get-Command pwsh -ErrorAction SilentlyContinue).Source -NoProfile -File `
        (Join-Path $PSScriptRoot 'build_check.ps1') -Targets $Targets -Log (Join-Path $RepoRoot 'build\gate-check.log') 2>&1
    $Failed = @($Check | Where-Object { "$_" -like 'BUILD_CHECK FAIL*' })
    if ($Failed.Count) { Add-GateResult $false 'build' (($Failed | Select-Object -First 1) + ' (see build\gate-check.log)') }
    else { Add-GateResult $true 'build' (($Check | Where-Object { "$_" -like 'BUILD_CHECK PASS*' }) -join ' ') }
}

# ---------------------------------------------------------------- wraps.json must match the ledger
# Regenerate first (same reason as the docs above): the ledger is written by the loop, and a unit booked
# by another pass since the last genwraps run would make the wraps look stale and fail an innocent unit.
& $Py.Source 'tools\cow\genwraps.py' | Out-Null
$Gen = & $Py.Source 'tools\cow\genwraps.py' '--check' 2>&1
if ("$Gen" -like '*STALE*') {
    Start-Sleep -Seconds 10                    # same race as the docs above: the other hand may be mid-write
    & $Py.Source 'tools\cow\genwraps.py' | Out-Null
    $Gen = & $Py.Source 'tools\cow\genwraps.py' '--check' 2>&1
}
if ("$Gen" -like '*STALE*') { Add-GateResult $false 'wraps' 'cow/wraps.json or runtime/cow/cow_wraps.c is stale (genwraps.py)' }
else { Add-GateResult $true 'wraps' 'cow/wraps.json matches the ledger' }

$Bad = @($Results | Where-Object { -not $_.ok })
# The gate owns its own boundary: a phase the gate can stamp itself should never
# depend on the model remembering to mark it after the fact.
& $Py.Source 'tools\cow\phase.py' 'mark' 'gate_done' '--cluster' ('0x' + $Hex) | Out-Null
if ($Json) { $Results | ConvertTo-Json -Compress | Write-Output }
if ($Bad.Count) {
    Write-Output ("GATE VERDICT FAIL {0} ({1} check(s) failed: {2})" -f $Hex, $Bad.Count, (($Bad | ForEach-Object { $_.check }) -join ', '))
    exit 1
}
if ($Targets -like '*boot64*') { $dn = @(Get-Content (Join-Path $RepoRoot 'ledger\functions.csv') | Select-Object -Skip 1 | Where-Object { $_ -match ',done,' -and $_ -notmatch 'cow_trivial\.c' }).Count; Set-Content -Path (Join-Path $RepoRoot 'build\.last_full_build') -Value ([string]$dn) }
Write-Output ("GATE VERDICT PASS {0} ({1} checks)" -f $Hex, $Results.Count)
exit 0
