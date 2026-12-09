# Names lookup table (v42)

names_lookup.csv is the single master table: function address -> name.
It fully replaces every earlier NamesLookup and NamesBatch file. Overwrite cow/names_lookup.csv with it.

Rules, set by the user:

1. TABLE ONLY. Do not rename anything in the code yet. No edits to src/lifted, no ledger changes, no re-judging.
2. The code gets renamed once, in one pass, when every function has a name. That pass changes the definition, every call site (cow_bridge_<addr>) and every function address constant together.
3. TODO.md in this zip is the group list with what is done and what is left.

Columns: address, name, confidence, vendor (which source the name came from, see VENDORS.md), source (the evidence).
Rows: 21865 of 21761 functions (100.5%).
