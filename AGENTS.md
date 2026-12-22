# Wild encounters

Use `src/data/weighted_wild_encounters.h` as the sole source of wild map encounter data in Emerald-NL. Find the exact map and method (land, Surf, Rock Smash, or fishing). Each method's encounter rate and species list are defined together. Custom weights must total 100. Fixed slots use the shared odds in `include/constants/wild_encounter.h`.

Fishing overrides are listed near the top of the encounter file and linked to each applicable map. They replace the ordinary rod result on the stated percentage of rolls. Check them before reporting or editing fishing odds.

Read `src/wild_encounter.c` for mechanics such as Static, Magnet Pull, Repel, outbreaks, roamers, and Feebas tiles. When editing a list, preserve unrelated methods and validate the weights and level ranges. Build the ROM when the toolchain is available.

# Generating maps and region map sections (Porymap)

## 1. Start with the latest map

- Start from the latest pushed `emerald-nl` or the explicitly requested working branch. Check the branch, HEAD, working tree and incoming changes. Preserve Léon's edits. Route101 and Route110 are finished. Leave their layouts, events, scripts and region map entries unchanged unless Léon explicitly requests a new edit. Read-only inspection is fine.
- Close Porymap before pulling or replacing files. Reopen the updated project from its actual checkout. Porymap edits the files in that folder. Git determines the branch. Review unrelated saves, including empty connections rewritten between `[]` and `null`.
- Plan dimensions, endpoints, terrain, required crossings, optional detours, grass, exits and landmarks. Use zero-based (x,y) from the top left. Record NPC and item locations separately until the ground is final.
- Work in order: graphics and borders → collision and elevation → objects, triggers and scripts → encounters → validation. For an encounter-only or script-only edit, preserve unrelated files byte for byte. After later artwork changes, compare the affected tiles, event positions and scripted paths again.

## 2. Register the playable map and its world location

| File | What to set and check |
| --- | --- |
| `data/layouts/<Map>/map.bin` and `border.bin` | Row-major 16-bit cells. Confirm dimensions and the repeating border pattern. |
| `data/layouts/layouts.json` | Unique layout ID and name, width, height, matching primary/secondary tilesets and both binary paths. |
| `data/maps/<Map>/map.json` | Map ID, layout, music, weather, map type, movement permissions, region section, connections, warps and events. Check `show_map_name` separately. |
| `data/maps/map_groups.json` | Append new maps to the appropriate group. Preserve existing group, map and layout indices for saves. |
| `data/maps/<Map>/scripts.inc` and `data/event_scripts.s` | Define `<Map>_MapScripts::`, terminate its table with `.byte 0` and include the file once. |
| `src/data/region_map/region_map_sections.json` | Append a stable `MAPSEC_*` with display name and world-grid rectangle. Check the existing rectangles when splitting a route. |
| `src/data/region_map/region_map_layout.h` | Assign each visible world-grid cell to the intended section. Check the cursor name and player marker in game. |

- Keep local tile coordinates, connection offsets and world-grid positions separate. Example: Route135 is 80×20 playable tiles, General/Fortree, but occupies three world cells at (5–7,10). Route101 occupies (4,10). Duskcave is a 19×13 General/Cave interior with ID `MAP_ROUTE135_BEAR_DEN` and section `MAPSEC_DUSKCAVE` at (7,10). Its world position overlaps the outdoor route. The surface grid still shows Route135.
- For seamless exits, pair opposite directions and negate offsets. Horizontal joins align rows, vertical joins align columns. Route135 left → Route101 offset 0. Route135 right → Route110 offset −77, so Route135 row 11 meets Route110 row 88. Check overlapping lanes, elevations, graphics and camera scrolling from both directions. Remove superseded connections while preserving other neighbors such as Oldale.
- For doors and caves, pair the correct behaviors, elevation, destination map and zero-based destination warp index. Verify a clear arrival and return tile. Route135 (60,3) and Duskcave (9,10) each target warp 0 on the other map. Remove temporary test warps and update signs when permanent links are ready.
- Edit source registrations. Regenerate derived headers and event data with the project tools. If Porymap's region editor lacks a configuration or crashes, inspect the section JSON and grid directly before saving anything.

## 3. Draw terrain in complete pieces

- Use the latest Route135 as a worked example. Compare initial `7ee01493` with Léon's `77485b86` for the art pass. Use later revisions for collision and layers. Copy small patches with their neighbors only when the tilesets match.
- Design for a 15×10-tile viewport and the full route. Place short bridges at narrow river bends where terrain motivates the crossing. Trace both banks, inside/outside corners, waterfall lips, sides, splash and downstream water. Inspect Route135 x44–51, y4–16.
- Build hills as continuous masses with a top, front, sides, corners and foot. Embed stairs in the face. Stop the dirt path at steps and resume beyond the rock. See x34–42, y5–11. Preserve Léon's mountain shapes unless asked to change them. Compare new formations with original Emerald examples.
- Alternate tree clusters and clearings. Use full exposed crowns and overlapping tree variants inside a forest. Cluster stones at cliff feet and flowers along verges, leaving open ground between groups. Trim grass around landmarks. Keep the cave mouth readable.
- Match the ground beneath details. General `0x0E0` is a brown rock on grass. Reserve gray `0x194` for shallow water. Inspect the base and shadow.
- Render several repetitions of the border beyond all four edges and corners, including connected-map strips. Finish cliffs before a tree border, close riverbanks and match trail ends. Check the actual border phase. Route135 uses a repeating 2×2 pattern.

## 4. Separate collision, elevation, behavior and drawing order

- Read `map.bin` as little-endian unsigned words. Expect exactly `2 × width × height` bytes. Cell index = `y * width + x`. Metatile = `word & 0x03FF`, collision = `(word >> 10) & 3`, elevation = `word >> 12`. Preserve untouched bits. Verify binary downloads against their Git blob IDs before editing.
- Look up the active tileset's `metatiles.bin` and `metatile_attributes.bin`. Inspect behavior and layer type separately. For General/Fortree, secondary IDs start at `0x200`. Prefer an existing matching variant. Changing a shared tile affects every map using it.
- Ordinary land typically uses collision 0 and elevation 3. Block trunks, walls and building footprints. Allow walking behind roof edges and tree tips where there is space. Only the overhang should obscure the player. Check the head and feet from each direction.
- Visually identical ground can render differently. At Route135 (48,16), Fortree `0x20E` put the ground over the player. General `0x0D3` draws the same art below the player. Inspect walkable variants individually and preserve intentional overlays. See `src/field_camera.c`.
- For Route119-style Fortree bridges, follow Route135's elevation sequence across each lane: **3 → 0 → 4 → 15 across the deck → 4 → 0 → 3**. The multi-level deck keeps incoming sprite priority. Check side entrances, both banks, both lanes, visibility and any Surf route underneath. See `src/event_object_movement.c`.
- Check ledge direction and the landing two tiles away. Route135 (50–54,13) uses non-jumping Fortree `0x318` instead of `MB_JUMP_SOUTH` over water. Collision alone does not prevent a scripted jump.
- For ordinary Surf entry, use an accessible elevation-3 bank facing collision-0, elevation-1 water with compatible behavior such as `MB_OCEAN_WATER` or `MB_POND_WATER`. Check dismounts, waterfalls, blockers and shortcuts separately. The normal prompt requires badge five and a party member with Surf. See `src/field_player_avatar.c` and `src/field_control_avatar.c`.

## 5. Add interactions after the map is stable

- Read the latest `object_events`, `coord_events`, `bg_events` and warps. Preserve deliberate placements. Replace placeholder sprites, NULL scripts and temporary item flags. Match event elevations and leave interaction tiles clear. Check NPC visibility while crossing seams to catch late appearance.
- Use short Dutch dialogue with explicit GBA line and page breaks. Test it in the text box. A visible pickup needs `OBJ_EVENT_GFX_ITEM_BALL`, `finditem` and its own permanent flag. Remove any duplicate hidden event. Set a gift flag only after `giveitem` succeeds. Test a full bag, retry and reload.
- Search the branch for symbolic names and numeric flag values, including UNUSED names. Preserve existing save meanings. A moved trainer keeps the same defeat flag if its trainer ID is reused. Use fresh saves to test first encounters.
- Check `include/constants/opponents.h`, `TRAINERS_COUNT`, `MAX_TRAINERS_COUNT` and the trainer flag range before allocating IDs. After Route135 only two sequential slots remained (862–863). Recheck current capacity. Define trainers and parties in `src/data/trainers.h` and `src/data/trainer_parties.h`.
- Normal trainers use `TRAINER_TYPE_NORMAL`, facing, clear sight range and `trainerbattle_single` first. The engine provides the exclamation mark and approach. Scripted guards use `TRAINER_TYPE_NONE`, a stable local ID and triggers covering every passable lane.
- For guards like Bram, save the incoming direction, show `Common_Movement_ExclamationMark`, approach, face the player and return to the post. Count all eight badge flags. Push one tile back only on a refused crossing. Verify a clear destination, direct conversation, both directions, defeat and reload. Restore trigger state from the trainer flag on map entry.
- Recalculate every movement from current coordinates after Porymap edits. A moved NPC does not update hard-coded steps, row checks or detours. Check each trigger against the current map. For example, at revision e5f65922 Bram stood at (5,14) with triggers on x=2, y=8–13, while his script still referenced a detour at (9,6) and a trigger at y=5. Trace the full path before reusing it.
- For proximity battles, calculate shortest walking distance around obstacles and cover every reachable approach. Duskcave uses eight trigger cells within three steps of the Sun Stone at (4,2). Separate the item flag, per-visit guard and permanent outcome. Test catching, defeating, fleeing, losing, re-entry and Repel. Apply special moves only to the scripted opponent.

## 6. Validate and hand off

- Use the encounter rules at the top. Confirm reachable grass uses `MB_TALL_GRASS` and cave floors use an encounter-enabled behavior such as `MB_CAVE`. Check each map ID, species, level range, method and effective rod odds. Keep outdoor and cave tables independent.
- Flood-fill from every entrance with obstacles and NPCs in place. Model elevation changes, one-way ledges and warps. Block each required crossing or grass patch individually, then block all optional grass together. Test pre- and post-Surf progression separately. Check access to items from an adjacent tile.
- Run the project's `mapjson` conversion for changed maps, validate labels, flags, trainer IDs and warp pairs, then run `git diff --check`. Inspect the file list and binary changes for unrelated Porymap rewrites. Build with `make -j"$(nproc)"` when the ARM toolchain is available.
- Test on a copy of a save. Enter from both sides, check sprite layering, trainers, gates, pickups, cave returns and save/reload. If old tiles persist, enter a building and return. Emerald can restore cached tiles from a save. Report static checks, ROM builds and emulator tests separately.
