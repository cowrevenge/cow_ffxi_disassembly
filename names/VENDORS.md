# Name vendors (where names come from), in order of trust

1. PS2 symbol names: the full PS2 client decompile with original symbols (github sruon/FFXI-PS2, SCUS_972.66, 11,042 functions, source file tree, class headers with field names). Real developer names. Used as is.
2. The DLL itself: runtime class records (class name, size, parent), error message strings, dancer engine messages, file name strings.
3. Library files matched byte for byte: DirectX 8 SDK d3dx8.lib, Visual C++ 6 LIBCMT.LIB, DirectShow strmbase.lib, libpng 1.2.5, zlib 1.1.4, libjpeg 6b.
4. xi-on-anything / ff-on-anything: names already worked out for the PC client.
5. Ashita SDK (plugins/sdk/ffxi): field names inside game objects. entity.h (the actor, first 684 bytes), party.h, player.h, inventory.h, target.h, castbar.h, autofollow.h, config.h, enums.h. Used to name getters, setters and anything that reads one known field.
6. LandSandBoat: packet names (src/map/packets) and game vocabulary for statuses, jobs, items.
7. atom0s XiEvents docs: event script opcode names.
8. kuluu: how a client system is laid out when the DLL gives no name.
9. FFXIclopedia wiki: menu and game wording.
10. DirectX 8 documentation: device and interface method names.
11. FFmpeg atrac3.c: stage names for the ATRAC3 music decoder (the DLL's copy is Sony's, the stages are the same).
12. PS2 2016 import names (github HAB3X/ffxi-2016-ps2, host/slotnames.c): real names of 183 PlayOnline viewer API slots that the 2016 PS2 game program calls. The PC DLL calls the same table with the same slot numbers, so each stub takes its slot's name.
13. Ashita addon signatures: addons and plugins (Ashita v4 addons/libs/ffxi, XIUI, MenuManager, memoria, Ashitacast) find client functions and globals by byte pattern and name them. Each pattern that hits once in the DLL names the function it lands in.
14. xikit SDK (github WGINC/XIKIT-GRAPHICS-SDK, with WGINC/DancingMad): a public devkit that ships a symbol file for this exact build (TimeDateStamp 6AC37846): 5,060 named functions and 4,242 named globals. The names are coined by that project (not original), so they are taken only where the table had no name, as guesses; names with numbers or slots in them are skipped.
15. xihq (github NaturalGhast/xihq, v0.9.2): a remake of the game's whole interface on Ashita. Few byte patterns (3 functions named from them), but its code comments and docs describe most game windows by their resource names; used for menu_glossary.csv and as a guide when guessing names of window functions.
