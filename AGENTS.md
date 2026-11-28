# Encounter tables in this repository

When answering questions about wild encounters or changing them, inspect the actual selection code in `src/wild_encounter.c` and the data on the requested branch. Do not report `src/data/wild_encounters.json` alone as the active encounter table.

## Selection order

1. Identify the exact map and encounter method (land, Surf, Rock Smash, or fishing). Read the map's base encounter frequency and fallback slots in `src/data/wild_encounters.json`.
2. For land, Surf, and Rock Smash, look for that map and method in `sWeightedWildTables` in `src/data/weighted_wild_encounters.h`. If present, the corresponding weighted entries select the species and level; the JSON slots for that method are bypassed. The JSON encounter frequency still controls whether a random encounter begins.
3. If there is no matching weighted entry, use the JSON slots and their encounter rates from the `fields` section. Fishing uses `GenerateFishingWildMon` in `src/wild_encounter.c` and can apply extra species/level overrides after selecting a JSON fishing slot. Inspect those overrides and their map IDs before describing or changing rod encounters.
4. Mention relevant exceptions when reporting actual odds: abilities such as Static or Magnet Pull, Repel, mass outbreaks, roaming Pokémon, Feebas tiles, and special battle areas can change the outcome.

## Editing encounters

- Change the active weighted list for any map and method registered in `sWeightedWildTables`. Editing only its JSON fallback does not change normal encounters. If the JSON fallback is intentionally edited too, state that it is a fallback and do not represent it as the active distribution.
- For methods without a weighted list, change the JSON slots; consider adding a weighted list when the fixed slots cannot express the requested percentages exactly.
- Fishing changes may require editing the override logic in `src/wild_encounter.c`, in addition to (or instead of) the JSON slots.
- Preserve unrelated species, levels, and encounter methods. Validate that each weighted list sums to 100%, that level ranges are valid, and that map IDs still correspond to the intended map in the generated header order. After a change, reread the branch version and, when a build environment is available, build the ROM.
- When presenting an encounter table, explicitly state which source is active. Report all active species, their individual probabilities, and level ranges. Do not silently omit starter or other rare encounters.
