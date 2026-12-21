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

## Natural outdoor routes (Route135 reference)

- Before drawing, compare Route135 at 7ee01493 and 77485b86 on GitHub. Use these revisions as visual references with matching tilesets. Apply the playtest corrections below. Read small patches including their neighbors, then adapt them to the new terrain.
- Fix the playable skeleton first on paper. Mark crossings, stairs, cave approaches and required grass. Keep these anchors stable while shaping scenery. Place short bridges at narrow stretches with clear landings on both banks.
- Build hills as continuous masses. Draw the top surface, visible front wall, side faces, corners and foot together. Embed stairs in the face. Let the dirt trail stop at the steps and resume beyond the rock. See x34–42, y5–11 (zero-based).
- Trace both riverbanks. Pick straight, inner and outer corners for each bend. Match waterfall lips, sides, splash and downstream water. Inspect the joins at bridges and cliffs. See x44–51, y4–16.
- Break straight forest edges with small clearings and overlapping groups. Use full crowns on exposed trees and matching lower variants behind them. Cluster stones at cliff feet and flowers along verges. Leave quiet ground between groups.
- Trim grass corners around the trail and landmarks. Keep the cave mouth readable. Render the whole route and inspect 15×10-tile views around transitions before assigning collision and elevation.
- Check tile behavior separately from walkability. Validate ledge landing tiles, doors, stairs, grass and both directions of travel. Route135 x50–54, y13 originally used MB_JUMP_SOUTH above water. Use the non-jumping Fortree variant 0x318 added in 19688e62 for this shoreline.
- Test each required bridge and grass patch by blocking it individually. Block all optional grass together and verify a path remains. Recheck cave access and exits before adding events.

### Route135 playtest lessons

- Match rocks to the ground. Reserve the gray General boulders (0x194) for shallow, wadeable water. On grass, select a dry-land rock with a matching base and shadow. Check the rendered result and collision.
- Check bridge visibility in game from both banks and in both lanes. On Route135 the player disappeared behind the deck despite passing collision tests. For these Fortree bridges, reference Route119 as a complete crossing. Its approaches use elevation 4 and its multi-level deck uses 15, retaining the incoming sprite priority. Route135 used 3 for both. Account for transitions from the surrounding path. Changing only the deck to 15 retains the wrong incoming priority.
- Design the outer rows together with the repeating border and any connected maps. Render several repetitions beyond all four sides and corners. Match the terrain or finish it with a visible transition inside the map. Route135's northern cliffs currently run straight into the tree border.
- Keep Léon's current mountain formations as drawn for now. Treat them as a work in progress. For future routes check cliff ends, corners and height changes against original Emerald formations before reusing them.
