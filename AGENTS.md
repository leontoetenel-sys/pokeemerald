# Wild encounters

Use `src/data/weighted_wild_encounters.h` as the sole source of wild map encounter data in Emerald-NL. Find the exact map and method (land, Surf, Rock Smash, or fishing). Each method's encounter rate and species list are defined together. Custom weights must total 100. Fixed slots use the shared odds in `include/constants/wild_encounter.h`.

Fishing overrides are listed near the top of the encounter file and linked to each applicable map. They replace the ordinary rod result on the stated percentage of rolls. Check them before reporting or editing fishing odds.

Read `src/wild_encounter.c` for mechanics such as Static, Magnet Pull, Repel, outbreaks, roamers, and Feebas tiles. When editing a list, preserve unrelated methods and validate the weights and level ranges. Build the ROM when the toolchain is available.
