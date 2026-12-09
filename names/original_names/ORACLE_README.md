# PS2 oracle (guides, not proof)

The 2003 PS2 client shipped with full debug info. Its names are real names. Many could not be tied to one PC function by proof, so they are given here as guides for the naming pass.

## oracle.jsonl
One row per PC game function that has no real name yet.
- class: the class the function belongs to, when known.
- unplaced_ps2_methods_of_class: real PS2 method names of that class that no PC function holds yet. The function's name is very likely one of them (or the function is new on PC). Closest size first.
- ps2_source_files_nearby / unplaced_ps2_functions_in_those_files: the PC neighbours on both sides came from these PS2 source files; these are the real names from those files that are still unplaced.
- fields_touched: PS2 field names for the offsets the function reads or writes through `this`. tie = voted (PC offset tied to the field by matched method pairs) or unproven (same offset as on PS2, not checked).

Rules: pick a PS2 name only when the body fits it (argument count, what it reads and writes, what it calls). One PS2 name goes to one PC function. If nothing fits, the function is new on PC: coin a name in the same style, and use the field names.

## ps2_fields.csv
Every field of every PS2 class: class, ps2_offset, field, name_source, and pc_offset when it was tied by votes. PC layouts differ from PS2 (offsets shift), so use the names as vocabulary and the pc_offset column as the only proven ties.

## signature_hits.jsonl
Byte patterns that public Ashita/Windower plugins use to find client functions (XIris, VanaCore, hifixi, TrueFont, XIUI, Ashita v4 addons and others, 300 repos scanned). Each row: the DLL function the pattern lands in, the offset inside it, the function's current name, and the plugin source line that uses the pattern (its variable name and comment say what the plugin thinks the function is). 772 functions are hit. A pattern at offset 0 labels the function itself; a pattern deeper inside labels a spot in it. Read the plugin file around the line before trusting a label.

## xikit_names.csv
Every name in the xikit graphics SDK's symbol file for this exact build (github WGINC/XIKIT-GRAPHICS-SDK, pdb/6AC37846): 5,060 functions and 4,242 globals. Names are that project's own (coined, some are slot or address style). The lookup table uses them only where it had nothing. The same repo holds reconstructed source for 4,635 functions (sdk/tree_src) and per-class notes (docs/functions); WGINC/DancingMad holds the research notes behind them. Use both as reading aids.

## menu_glossary.csv
Every game window has an 8-letter resource name in the DLL ("menu    inventor"); 428 of them. Many functions in the table are named menu_<name>_... after it. This file lists all 428 and, for the ones public UI projects describe, what the window is in plain words. Sources: xihq (github NaturalGhast/xihq, a full remake of the game's interface), hide_ui, ahpro, VanaCore, hifixi and the xikit docs. Use it to turn menu_<name>_ names into names that say what the window does.
