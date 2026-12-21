# Wild encounters

Use `src/data/weighted_wild_encounters.h` as the sole source of wild map encounter data in Emerald-NL. Find the exact map and method (land, Surf, Rock Smash, or fishing). Each method's encounter rate and species list are defined together. Custom weights must total 100. Fixed slots use the shared odds in `include/constants/wild_encounter.h`.

Fishing overrides are listed near the top of the encounter file and linked to each applicable map. They replace the ordinary rod result on the stated percentage of rolls. Check them before reporting or editing fishing odds.

Read `src/wild_encounter.c` for mechanics such as Static, Magnet Pull, Repel, outbreaks, roamers, and Feebas tiles. When editing a list, preserve unrelated methods and validate the weights and level ranges. Build the ROM when the toolchain is available.

# Interactive maps (Porymap)

- Start from the latest pushed `emerald-nl` commit. Preserve Léon's layout and review unrelated Porymap rewrites. See Route101/Route110 for examples.
- Check `data/layouts/<Map>/map.bin` for metatile behavior, collision and elevation. Block trees, open paths and verify walkable `MB_TALL_GRASS` uses the route's land encounters. Match both maps' edges and opposite connection offsets.
- Wire objects, signs and triggers in `data/maps/<Map>/map.json` to Dutch dialogue in `scripts.inc`. Visible pickup = `OBJ_EVENT_GFX_ITEM_BALL` + `finditem` + unique permanent flag. Search the whole branch for uses, even for flags named UNUSED.
- Trainers need free IDs in `include/constants/opponents.h`, updated `TRAINERS_COUNT` within capacity, and entries in `src/data/{trainers,trainer_parties}.h`. Standard sight encounters use `TRAINER_TYPE_NORMAL`, facing, sight range and `trainerbattle_single` first. The engine supplies the ! and approach.
- Scripted guards use `TRAINER_TYPE_NONE` and triggers across every lane. Save approach direction before turning, show `Common_Movement_ExclamationMark`, approach and return. Count all badges, push back one tile on refusal and disable triggers after victory using the trainer flag.
- Build and test both directions, bypasses, refusal, defeat, victory and reload. If stale tiles appear, enter a building and return. Emerald restores saved map tiles on load.

## Map editing order and finished routes

- Finish the graphics first, then collision and elevation, then NPCs, items, triggers and scripts. Close Porymap before pulling changes and reopen the updated project afterward. Review the diff before committing to catch stale map data.
- Route101 and Route110 are finished. Leave their layouts, events, scripts and region map entries unchanged unless Léon explicitly requests a new edit. Read-only inspection is fine.
