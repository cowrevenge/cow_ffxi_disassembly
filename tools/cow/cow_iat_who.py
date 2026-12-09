"""Which import lives at the IAT slots 10245db0 calls through, and what does the harness return for it?

Read-only. Uses the REAL byte source (build/rawread -> generated/FFXiMain.unpacked.dll); the
reconstructed generated/FFXiMain.retail.dll has SizeOfRawData == 0 on .text and silently yields nothing.
"""
import pefile
import sys

sys.path.insert(0, 'build')
import rawread  # noqa: E402

DLL = r'generated\FFXiMain.unpacked.dll'
pe = pefile.PE(DLL, fast_load=True)
pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_IMPORT']])
want = {0x103291c8, 0x103290f8, 0x10329104, 0x10329414}
print('ImageBase = 0x%x' % pe.OPTIONAL_HEADER.ImageBase)
for entry in getattr(pe, 'DIRECTORY_ENTRY_IMPORT', []):
    dll = entry.dll.decode(errors='replace')
    for imp in entry.imports:
        if imp.address in want or (imp.address is not None and 0x103290c0 <= imp.address <= 0x10329500):
            name = imp.name.decode(errors='replace') if imp.name else ('ord %s' % imp.ordinal)
            tag = '  <<<<' if imp.address in want else ''
            print('  IAT 0x%08x  %-22s ! %s%s' % (imp.address, dll, name, tag))
hits = {i.address for e in getattr(pe, 'DIRECTORY_ENTRY_IMPORT', []) for i in e.imports}
for w in sorted(want):
    if w not in hits:
        print('  IAT 0x%08x  NOT IN THE IMPORT DIRECTORY (not an import the loader fills)' % w)
