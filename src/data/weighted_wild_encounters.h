// Sole source of wild map encounter data in Emerald-NL.
// Edit the map and method below. Custom weights total 100 per list.
// Fixed slots retain the shared slot odds in include/constants/wild_encounter.h.
// Fishing overrides are rolled after the ordinary rod slot is selected.

static const struct WildPokemon sWildFeebas = {20, 25, SPECIES_FEEBAS};

#define ROD_MASK(rod) (1 << (rod))
#define BASIC_RODS (ROD_MASK(OLD_ROD) | ROD_MASK(GOOD_ROD))

// A zero minimum level keeps the level rolled for the ordinary slot.
static const struct FishingEncounterOverride sStarterFishing[] =
{
    {{5, 5, SPECIES_MUDKIP}, 5, ROD_MASK(OLD_ROD)},
    {{5, 5, SPECIES_SQUIRTLE}, 5, ROD_MASK(OLD_ROD)},
    {{10, 10, SPECIES_MUDKIP}, 5, ROD_MASK(GOOD_ROD)},
    {{10, 10, SPECIES_SQUIRTLE}, 5, ROD_MASK(GOOD_ROD)},
    {{15, 15, SPECIES_MUDKIP}, 5, ROD_MASK(SUPER_ROD)},
    {{15, 15, SPECIES_SQUIRTLE}, 5, ROD_MASK(SUPER_ROD)},
};

static const struct FishingEncounterOverride sCoastalFishing[] =
{
    {{0, 0, SPECIES_KRABBY}, 10, BASIC_RODS},
    {{0, 0, SPECIES_SEEL}, 10, BASIC_RODS},
    {{0, 0, SPECIES_MANTINE}, 10, BASIC_RODS},
    {{15, 20, SPECIES_DRATINI}, 2, ROD_MASK(SUPER_ROD)},
    {{20, 25, SPECIES_LAPRAS}, 2, ROD_MASK(SUPER_ROD)},
};

static const struct FishingEncounterOverride sRoute115Fishing[] =
{
    {{15, 20, SPECIES_DRATINI}, 10, ROD_MASK(SUPER_ROD)},
    {{20, 25, SPECIES_LAPRAS}, 10, ROD_MASK(SUPER_ROD)},
};

// Route 135 uses Magikarp as the base for every Old and Super Rod slot.
static const struct FishingEncounterOverride sRoute135Fishing[] =
{
    {{9, 15, SPECIES_CARVANHA}, 10, ROD_MASK(OLD_ROD)},
    {{15, 20, SPECIES_CARVANHA}, 30, ROD_MASK(SUPER_ROD)},
    {{28, 34, SPECIES_SHARPEDO}, 20, ROD_MASK(SUPER_ROD)},
};

#undef BASIC_RODS
#undef ROD_MASK

// MAP_ROUTE101
static const struct WeightedWildPokemon sWeighted_ROUTE101_land_mons[] = {
    {{2, 3, SPECIES_WURMPLE}, 45},
    {{2, 3, SPECIES_POOCHYENA}, 33},
    {{2, 3, SPECIES_ZIGZAGOON}, 10},
    {{2, 3, SPECIES_RATTATA}, 6},
    {{2, 3, SPECIES_PIDGEY}, 6},
};
static const struct WildPokemonInfo gRoute101_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE101_land_mons),
    .weightedPokemon = sWeighted_ROUTE101_land_mons,
};

// MAP_ROUTE102
static const struct WeightedWildPokemon sWeighted_ROUTE102_land_mons[] = {
    {{3, 4, SPECIES_POOCHYENA}, 22},
    {{3, 4, SPECIES_WURMPLE}, 30},
    {{3, 4, SPECIES_LOTAD}, 20},
    {{3, 4, SPECIES_ZIGZAGOON}, 7},
    {{4, 4, SPECIES_RALTS}, 4},
    {{3, 3, SPECIES_SEEDOT}, 1},
    {{3, 4, SPECIES_PIDGEY}, 4},
    {{3, 4, SPECIES_SPEAROW}, 4},
    {{2, 4, SPECIES_NIDORAN_F}, 4},
    {{2, 4, SPECIES_NIDORAN_M}, 4},
};
static const struct WildPokemonInfo gRoute102_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE102_land_mons),
    .weightedPokemon = sWeighted_ROUTE102_land_mons,
};
static const struct WildPokemon gRoute102_water_mons[] = {
    { 20, 30, SPECIES_MARILL },
    { 10, 20, SPECIES_MARILL },
    { 30, 35, SPECIES_MARILL },
    { 5, 10, SPECIES_MARILL },
    { 20, 30, SPECIES_GOLDEEN },
};
static const struct WildPokemonInfo gRoute102_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gRoute102_water_mons),
    .wildPokemon = gRoute102_water_mons,
};
static const struct WildPokemon gRoute102_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_CORPHISH },
    { 25, 30, SPECIES_CORPHISH },
    { 30, 35, SPECIES_CORPHISH },
    { 20, 25, SPECIES_CORPHISH },
    { 35, 40, SPECIES_CORPHISH },
    { 40, 45, SPECIES_CORPHISH },
};
static const struct WildPokemonInfo gRoute102_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute102_fishing_mons),
    .wildPokemon = gRoute102_fishing_mons,
};

// MAP_ROUTE103
static const struct WeightedWildPokemon sWeighted_ROUTE103_land_mons[] = {
    {{2, 4, SPECIES_POOCHYENA}, 44},
    {{2, 4, SPECIES_WINGULL}, 20},
    {{3, 4, SPECIES_ZIGZAGOON}, 20},
    {{2, 4, SPECIES_PIDGEY}, 4},
    {{2, 4, SPECIES_SPEAROW}, 4},
    {{3, 5, SPECIES_NIDORAN_F}, 4},
    {{3, 5, SPECIES_NIDORAN_M}, 4},
};
static const struct WildPokemonInfo gRoute103_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE103_land_mons),
    .weightedPokemon = sWeighted_ROUTE103_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE103_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute103_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE103_water_mons),
    .weightedPokemon = sWeighted_ROUTE103_water_mons,
};
static const struct WildPokemon gRoute103_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute103_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute103_fishing_mons),
    .wildPokemon = gRoute103_fishing_mons,
};

// MAP_ROUTE104
static const struct WeightedWildPokemon sWeighted_ROUTE104_land_mons[] = {
    {{4, 5, SPECIES_POOCHYENA}, 24},
    {{4, 4, SPECIES_WURMPLE}, 20},
    {{4, 5, SPECIES_MARILL}, 10},
    {{4, 5, SPECIES_TAILLOW}, 5},
    {{3, 5, SPECIES_WINGULL}, 10},
    {{4, 5, SPECIES_PIDGEY}, 9},
    {{4, 5, SPECIES_SPEAROW}, 4},
    {{4, 6, SPECIES_NIDORAN_F}, 4},
    {{4, 6, SPECIES_NIDORAN_M}, 4},
    {{4, 5, SPECIES_WOOPER}, 10},
};
static const struct WildPokemonInfo gRoute104_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE104_land_mons),
    .weightedPokemon = sWeighted_ROUTE104_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE104_water_mons[] = {
    {{10, 30, SPECIES_MANTINE}, 95},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute104_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE104_water_mons),
    .weightedPokemon = sWeighted_ROUTE104_water_mons,
};
static const struct WildPokemon gRoute104_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_MAGIKARP },
    { 25, 30, SPECIES_MAGIKARP },
    { 30, 35, SPECIES_MAGIKARP },
    { 20, 25, SPECIES_MAGIKARP },
    { 35, 40, SPECIES_MAGIKARP },
    { 40, 45, SPECIES_MAGIKARP },
};
static const struct WildPokemonInfo gRoute104_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute104_fishing_mons),
    .wildPokemon = gRoute104_fishing_mons,
};

// MAP_ROUTE105
static const struct WeightedWildPokemon sWeighted_ROUTE105_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute105_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE105_water_mons),
    .weightedPokemon = sWeighted_ROUTE105_water_mons,
};
static const struct WildPokemon gRoute105_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute105_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute105_fishing_mons),
    .wildPokemon = gRoute105_fishing_mons,
};

// MAP_ROUTE110
static const struct WeightedWildPokemon sWeighted_ROUTE110_land_mons[] = {
    {{12, 12, SPECIES_POOCHYENA}, 17},
    {{12, 13, SPECIES_ELECTRIKE}, 29},
    {{12, 13, SPECIES_GULPIN}, 15},
    {{13, 13, SPECIES_MINUN}, 15},
    {{13, 13, SPECIES_ODDISH}, 10},
    {{12, 12, SPECIES_SPEAROW}, 8},
    {{12, 13, SPECIES_PLUSLE}, 2},
    {{6, 15, SPECIES_EEVEE}, 2},
    {{6, 15, SPECIES_PICHU}, 2},
};
static const struct WildPokemonInfo gRoute110_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE110_land_mons),
    .weightedPokemon = sWeighted_ROUTE110_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE110_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 50},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
    {{15, 15, SPECIES_SQUIRTLE}, 5},
    {{15, 15, SPECIES_MUDKIP}, 5},
};
static const struct WildPokemonInfo gRoute110_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE110_water_mons),
    .weightedPokemon = sWeighted_ROUTE110_water_mons,
};
static const struct WildPokemon gRoute110_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute110_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute110_fishing_mons),
    .wildPokemon = gRoute110_fishing_mons,
    .fishingOverrides = sStarterFishing,
    .fishingOverrideCount = ARRAY_COUNT(sStarterFishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << GOOD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE111
static const struct WeightedWildPokemon sWeighted_ROUTE111_land_mons[] = {
    {{19, 21, SPECIES_SANDSHREW}, 29},
    {{19, 21, SPECIES_TRAPINCH}, 34},
    {{19, 21, SPECIES_BALTOY}, 24},
    {{20, 22, SPECIES_CACNEA}, 6},
    {{6, 15, SPECIES_EEVEE}, 2},
    {{6, 15, SPECIES_PICHU}, 2},
    {{19, 21, SPECIES_LARVITAR}, 3},
};
static const struct WildPokemonInfo gRoute111_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_ROUTE111_land_mons),
    .weightedPokemon = sWeighted_ROUTE111_land_mons,
};
static const struct WildPokemon gRoute111_water_mons[] = {
    { 20, 30, SPECIES_MARILL },
    { 10, 20, SPECIES_MARILL },
    { 30, 35, SPECIES_MARILL },
    { 5, 10, SPECIES_MARILL },
    { 20, 30, SPECIES_GOLDEEN },
};
static const struct WildPokemonInfo gRoute111_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gRoute111_water_mons),
    .wildPokemon = gRoute111_water_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE111_rock_smash_mons[] = {
    {{5, 20, SPECIES_ONIX}, 70},
    {{10, 20, SPECIES_NOSEPASS}, 30},
};
static const struct WildPokemonInfo gRoute111_rock_smash_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE111_rock_smash_mons),
    .weightedPokemon = sWeighted_ROUTE111_rock_smash_mons,
};
static const struct WildPokemon gRoute111_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 20, 25, SPECIES_BARBOACH },
    { 35, 40, SPECIES_BARBOACH },
    { 40, 45, SPECIES_BARBOACH },
};
static const struct WildPokemonInfo gRoute111_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute111_fishing_mons),
    .wildPokemon = gRoute111_fishing_mons,
};

// MAP_ROUTE112
static const struct WeightedWildPokemon sWeighted_ROUTE112_land_mons[] = {
    {{14, 16, SPECIES_NUMEL}, 75},
    {{14, 16, SPECIES_WOOPER}, 25},
};
static const struct WildPokemonInfo gRoute112_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE112_land_mons),
    .weightedPokemon = sWeighted_ROUTE112_land_mons,
};

// MAP_ROUTE113
static const struct WeightedWildPokemon sWeighted_ROUTE113_land_mons[] = {
    {{15, 15, SPECIES_SPINDA}, 35},
    {{14, 14, SPECIES_SPINDA}, 20},
    {{16, 16, SPECIES_SPINDA}, 10},
    {{15, 15, SPECIES_SLUGMA}, 10},
    {{14, 14, SPECIES_SLUGMA}, 10},
    {{16, 16, SPECIES_SLUGMA}, 5},
    {{16, 16, SPECIES_SKARMORY}, 5},
    {{14, 16, SPECIES_GROWLITHE}, 3},
    {{14, 16, SPECIES_PONYTA}, 2},
};
static const struct WildPokemonInfo gRoute113_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE113_land_mons),
    .weightedPokemon = sWeighted_ROUTE113_land_mons,
};

// MAP_ROUTE114
static const struct WildPokemon gRoute114_land_mons[] = {
    { 16, 16, SPECIES_SWABLU },
    { 16, 16, SPECIES_LOTAD },
    { 17, 17, SPECIES_SWABLU },
    { 15, 15, SPECIES_SWABLU },
    { 15, 15, SPECIES_LOTAD },
    { 16, 16, SPECIES_LOMBRE },
    { 16, 16, SPECIES_LOMBRE },
    { 18, 18, SPECIES_LOMBRE },
    { 17, 17, SPECIES_SEVIPER },
    { 15, 15, SPECIES_SEVIPER },
    { 17, 17, SPECIES_SEVIPER },
    { 15, 15, SPECIES_NUZLEAF },
};
static const struct WildPokemonInfo gRoute114_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gRoute114_land_mons),
    .wildPokemon = gRoute114_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE114_water_mons[] = {
    {{20, 30, SPECIES_MARILL}, 60},
    {{10, 20, SPECIES_MARILL}, 30},
    {{30, 35, SPECIES_MARILL}, 5},
    {{5, 10, SPECIES_MARILL}, 3},
    {{20, 30, SPECIES_GOLDEEN}, 1},
    {{20, 25, SPECIES_LAPRAS}, 1},
};
static const struct WildPokemonInfo gRoute114_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE114_water_mons),
    .weightedPokemon = sWeighted_ROUTE114_water_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE114_rock_smash_mons[] = {
    {{5, 20, SPECIES_ONIX}, 70},
    {{10, 20, SPECIES_NOSEPASS}, 30},
};
static const struct WildPokemonInfo gRoute114_rock_smash_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE114_rock_smash_mons),
    .weightedPokemon = sWeighted_ROUTE114_rock_smash_mons,
};
static const struct WildPokemon gRoute114_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 20, 25, SPECIES_BARBOACH },
    { 35, 40, SPECIES_BARBOACH },
    { 40, 45, SPECIES_BARBOACH },
};
static const struct WildPokemonInfo gRoute114_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute114_fishing_mons),
    .wildPokemon = gRoute114_fishing_mons,
};

// MAP_ROUTE116
static const struct WeightedWildPokemon sWeighted_ROUTE116_land_mons[] = {
    {{6, 8, SPECIES_SNUBBULL}, 28},
    {{6, 6, SPECIES_WHISMUR}, 20},
    {{6, 7, SPECIES_NINCADA}, 20},
    {{7, 7, SPECIES_ABRA}, 10},
    {{6, 8, SPECIES_TAILLOW}, 20},
    {{7, 8, SPECIES_SKITTY}, 2},
};
static const struct WildPokemonInfo gRoute116_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE116_land_mons),
    .weightedPokemon = sWeighted_ROUTE116_land_mons,
};

// MAP_ROUTE117
static const struct WeightedWildPokemon sWeighted_ROUTE117_land_mons[] = {
    {{13, 14, SPECIES_POOCHYENA}, 10},
    {{15, 15, SPECIES_SPEAROW}, 10},
    {{13, 14, SPECIES_ODDISH}, 35},
    {{13, 13, SPECIES_WOOPER}, 10},
    {{13, 14, SPECIES_ILLUMISE}, 18},
    {{13, 13, SPECIES_MARILL}, 5},
    {{13, 13, SPECIES_AZURILL}, 5},
    {{13, 13, SPECIES_VOLBEAT}, 1},
    {{13, 13, SPECIES_SEEDOT}, 1},
    {{13, 14, SPECIES_HOUNDOUR}, 5},
};
static const struct WildPokemonInfo gRoute117_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE117_land_mons),
    .weightedPokemon = sWeighted_ROUTE117_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE117_water_mons[] = {
    {{8, 14, SPECIES_AZURILL}, 80},
    {{20, 30, SPECIES_GOLDEEN}, 10},
    {{15, 15, SPECIES_SQUIRTLE}, 5},
    {{15, 15, SPECIES_MUDKIP}, 5},
};
static const struct WildPokemonInfo gRoute117_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE117_water_mons),
    .weightedPokemon = sWeighted_ROUTE117_water_mons,
};
static const struct WildPokemon gRoute117_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_CORPHISH },
    { 25, 30, SPECIES_CORPHISH },
    { 30, 35, SPECIES_CORPHISH },
    { 20, 25, SPECIES_CORPHISH },
    { 35, 40, SPECIES_CORPHISH },
    { 40, 45, SPECIES_CORPHISH },
};
static const struct WildPokemonInfo gRoute117_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute117_fishing_mons),
    .wildPokemon = gRoute117_fishing_mons,
    .fishingOverrides = sStarterFishing,
    .fishingOverrideCount = ARRAY_COUNT(sStarterFishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << GOOD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE118
static const struct WeightedWildPokemon sWeighted_ROUTE118_land_mons[] = {
    {{24, 26, SPECIES_ZIGZAGOON}, 28},
    {{24, 26, SPECIES_ELECTRIKE}, 28},
    {{26, 26, SPECIES_LINOONE}, 10},
    {{26, 26, SPECIES_MANECTRIC}, 10},
    {{25, 27, SPECIES_HOUNDOUR}, 19},
    {{25, 25, SPECIES_KECLEON}, 1},
    {{11, 18, SPECIES_EEVEE}, 2},
    {{5, 18, SPECIES_PICHU}, 2},
};
static const struct WildPokemonInfo gRoute118_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE118_land_mons),
    .weightedPokemon = sWeighted_ROUTE118_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE118_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 50},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
    {{15, 15, SPECIES_SQUIRTLE}, 5},
    {{15, 15, SPECIES_MUDKIP}, 5},
};
static const struct WildPokemonInfo gRoute118_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE118_water_mons),
    .weightedPokemon = sWeighted_ROUTE118_water_mons,
};
static const struct WildPokemon gRoute118_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_CARVANHA },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_CARVANHA },
    { 20, 25, SPECIES_CARVANHA },
    { 35, 40, SPECIES_CARVANHA },
    { 40, 45, SPECIES_CARVANHA },
};
static const struct WildPokemonInfo gRoute118_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute118_fishing_mons),
    .wildPokemon = gRoute118_fishing_mons,
    .fishingOverrides = sStarterFishing,
    .fishingOverrideCount = ARRAY_COUNT(sStarterFishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << GOOD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE124
static const struct WeightedWildPokemon sWeighted_ROUTE124_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute124_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE124_water_mons),
    .weightedPokemon = sWeighted_ROUTE124_water_mons,
};
static const struct WildPokemon gRoute124_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute124_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute124_fishing_mons),
    .wildPokemon = gRoute124_fishing_mons,
};

// MAP_PETALBURG_WOODS
static const struct WeightedWildPokemon sWeighted_PETALBURG_WOODS_land_mons[] = {
    {{5, 6, SPECIES_POOCHYENA}, 25},
    {{5, 6, SPECIES_WURMPLE}, 23},
    {{5, 6, SPECIES_SHROOMISH}, 15},
    {{5, 5, SPECIES_SILCOON}, 10},
    {{5, 5, SPECIES_CASCOON}, 10},
    {{5, 6, SPECIES_TAILLOW}, 5},
    {{5, 6, SPECIES_SLAKOTH}, 5},
    {{5, 6, SPECIES_CHIKORITA}, 5},
    {{5, 6, SPECIES_BULBASAUR}, 2},
};
static const struct WildPokemonInfo gPetalburgWoods_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_PETALBURG_WOODS_land_mons),
    .weightedPokemon = sWeighted_PETALBURG_WOODS_land_mons,
};

// MAP_RUSTURF_TUNNEL
static const struct WeightedWildPokemon sWeighted_RUSTURF_TUNNEL_land_mons[] = {
    {{5, 8, SPECIES_WHISMUR}, 85},
    {{5, 8, SPECIES_RATTATA}, 10},
    {{5, 8, SPECIES_DUNSPARCE}, 5},
};
static const struct WildPokemonInfo gRusturfTunnel_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_RUSTURF_TUNNEL_land_mons),
    .weightedPokemon = sWeighted_RUSTURF_TUNNEL_land_mons,
};

// MAP_GRANITE_CAVE_1F
static const struct WeightedWildPokemon sWeighted_GRANITE_CAVE_1F_land_mons[] = {
    {{7, 8, SPECIES_ZUBAT}, 30},
    {{6, 10, SPECIES_MAKUHITA}, 50},
    {{8, 8, SPECIES_ABRA}, 4},
    {{6, 9, SPECIES_GEODUDE}, 10},
    {{8, 8, SPECIES_ONIX}, 4},
    {{8, 8, SPECIES_LARVITAR}, 2},
};
static const struct WildPokemonInfo gGraniteCave_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_GRANITE_CAVE_1F_land_mons),
    .weightedPokemon = sWeighted_GRANITE_CAVE_1F_land_mons,
};

// MAP_GRANITE_CAVE_B1F
static const struct WeightedWildPokemon sWeighted_GRANITE_CAVE_B1F_land_mons[] = {
    {{9, 10, SPECIES_ZUBAT}, 30},
    {{9, 11, SPECIES_ARON}, 40},
    {{9, 9, SPECIES_ABRA}, 4},
    {{10, 11, SPECIES_MAKUHITA}, 10},
    {{9, 11, SPECIES_SABLEYE}, 10},
    {{9, 9, SPECIES_ONIX}, 4},
    {{9, 9, SPECIES_LARVITAR}, 2},
};
static const struct WildPokemonInfo gGraniteCave_B1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_GRANITE_CAVE_B1F_land_mons),
    .weightedPokemon = sWeighted_GRANITE_CAVE_B1F_land_mons,
};

// MAP_MT_PYRE_1F
static const struct WildPokemon gMtPyre_1F_land_mons[] = {
    { 27, 27, SPECIES_SHUPPET },
    { 28, 28, SPECIES_SHUPPET },
    { 26, 26, SPECIES_SHUPPET },
    { 25, 25, SPECIES_SHUPPET },
    { 29, 29, SPECIES_SHUPPET },
    { 24, 24, SPECIES_SHUPPET },
    { 23, 23, SPECIES_SHUPPET },
    { 22, 22, SPECIES_SHUPPET },
    { 29, 29, SPECIES_SHUPPET },
    { 24, 24, SPECIES_SHUPPET },
    { 29, 29, SPECIES_SHUPPET },
    { 24, 24, SPECIES_SHUPPET },
};
static const struct WildPokemonInfo gMtPyre_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMtPyre_1F_land_mons),
    .wildPokemon = gMtPyre_1F_land_mons,
};

// MAP_VICTORY_ROAD_1F
static const struct WildPokemon gVictoryRoad_1F_land_mons[] = {
    { 40, 40, SPECIES_GOLBAT },
    { 40, 40, SPECIES_HARIYAMA },
    { 40, 40, SPECIES_LAIRON },
    { 40, 40, SPECIES_LOUDRED },
    { 36, 36, SPECIES_ZUBAT },
    { 36, 36, SPECIES_MAKUHITA },
    { 38, 38, SPECIES_GOLBAT },
    { 38, 38, SPECIES_HARIYAMA },
    { 36, 36, SPECIES_ARON },
    { 36, 36, SPECIES_WHISMUR },
    { 36, 36, SPECIES_ARON },
    { 36, 36, SPECIES_WHISMUR },
};
static const struct WildPokemonInfo gVictoryRoad_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gVictoryRoad_1F_land_mons),
    .wildPokemon = gVictoryRoad_1F_land_mons,
};

// MAP_SAFARI_ZONE_SOUTH
static const struct WeightedWildPokemon sWeighted_SAFARI_ZONE_SOUTH_land_mons[] = {
    {{25, 25, SPECIES_ODDISH}, 18},
    {{27, 27, SPECIES_ODDISH}, 20},
    {{25, 25, SPECIES_GIRAFARIG}, 10},
    {{27, 27, SPECIES_GIRAFARIG}, 10},
    {{25, 25, SPECIES_NATU}, 10},
    {{25, 25, SPECIES_DODUO}, 10},
    {{25, 25, SPECIES_GLOOM}, 5},
    {{27, 27, SPECIES_WOBBUFFET}, 5},
    {{25, 25, SPECIES_PIKACHU}, 4},
    {{27, 27, SPECIES_WOBBUFFET}, 4},
    {{27, 27, SPECIES_PIKACHU}, 1},
    {{29, 29, SPECIES_WOBBUFFET}, 1},
    {{25, 30, SPECIES_CHANSEY}, 2},
};
static const struct WildPokemonInfo gSafariZone_South_land_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(sWeighted_SAFARI_ZONE_SOUTH_land_mons),
    .weightedPokemon = sWeighted_SAFARI_ZONE_SOUTH_land_mons,
};

// MAP_UNDERWATER_ROUTE126
static const struct WeightedWildPokemon sWeighted_UNDERWATER_ROUTE126_water_mons[] = {
    {{20, 30, SPECIES_CLAMPERL}, 45},
    {{20, 30, SPECIES_CHINCHOU}, 30},
    {{30, 35, SPECIES_CLAMPERL}, 5},
    {{30, 35, SPECIES_RELICANTH}, 4},
    {{30, 35, SPECIES_RELICANTH}, 1},
    {{25, 30, SPECIES_OMANYTE}, 10},
    {{25, 30, SPECIES_KABUTO}, 5},
};
static const struct WildPokemonInfo gUnderwater_Route126_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_UNDERWATER_ROUTE126_water_mons),
    .weightedPokemon = sWeighted_UNDERWATER_ROUTE126_water_mons,
};

// MAP_ABANDONED_SHIP_ROOMS_B1F
static const struct WildPokemon gAbandonedShip_Rooms_B1F_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_TENTACOOL },
    { 30, 35, SPECIES_TENTACRUEL },
};
static const struct WildPokemonInfo gAbandonedShip_Rooms_B1F_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gAbandonedShip_Rooms_B1F_water_mons),
    .wildPokemon = gAbandonedShip_Rooms_B1F_water_mons,
};
static const struct WildPokemon gAbandonedShip_Rooms_B1F_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_TENTACOOL },
    { 25, 30, SPECIES_TENTACOOL },
    { 30, 35, SPECIES_TENTACOOL },
    { 30, 35, SPECIES_TENTACRUEL },
    { 25, 30, SPECIES_TENTACRUEL },
    { 20, 25, SPECIES_TENTACRUEL },
};
static const struct WildPokemonInfo gAbandonedShip_Rooms_B1F_fishing_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gAbandonedShip_Rooms_B1F_fishing_mons),
    .wildPokemon = gAbandonedShip_Rooms_B1F_fishing_mons,
};

// MAP_GRANITE_CAVE_B2F
static const struct WeightedWildPokemon sWeighted_GRANITE_CAVE_B2F_land_mons[] = {
    {{10, 11, SPECIES_ZUBAT}, 30},
    {{10, 12, SPECIES_ARON}, 40},
    {{10, 10, SPECIES_ABRA}, 5},
    {{10, 12, SPECIES_SABLEYE}, 20},
    {{10, 10, SPECIES_DUNSPARCE}, 5},
};
static const struct WildPokemonInfo gGraniteCave_B2F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_GRANITE_CAVE_B2F_land_mons),
    .weightedPokemon = sWeighted_GRANITE_CAVE_B2F_land_mons,
};
static const struct WildPokemon gGraniteCave_B2F_rock_smash_mons[] = {
    { 10, 15, SPECIES_ONIX },
    { 10, 20, SPECIES_NOSEPASS },
    { 5, 10, SPECIES_ONIX },
    { 15, 20, SPECIES_ONIX },
    { 15, 20, SPECIES_ONIX },
};
static const struct WildPokemonInfo gGraniteCave_B2F_rock_smash_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gGraniteCave_B2F_rock_smash_mons),
    .wildPokemon = gGraniteCave_B2F_rock_smash_mons,
};

// MAP_FIERY_PATH
static const struct WeightedWildPokemon sWeighted_FIERY_PATH_land_mons[] = {
    {{15, 16, SPECIES_NUMEL}, 25},
    {{15, 16, SPECIES_KOFFING}, 25},
    {{15, 16, SPECIES_MACHOP}, 15},
    {{14, 16, SPECIES_TORKOAL}, 18},
    {{15, 15, SPECIES_SLUGMA}, 10},
    {{14, 14, SPECIES_GRIMER}, 2},
    {{15, 15, SPECIES_GROWLITHE}, 1},
    {{5, 15, SPECIES_CHARMANDER}, 2},
    {{15, 15, SPECIES_HOUNDOUR}, 1},
    {{15, 15, SPECIES_TORCHIC}, 1},
};
static const struct WildPokemonInfo gFieryPath_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_FIERY_PATH_land_mons),
    .weightedPokemon = sWeighted_FIERY_PATH_land_mons,
};

// MAP_METEOR_FALLS_B1F_2R
static const struct WildPokemon gMeteorFalls_B1F_2R_land_mons[] = {
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 30, 30, SPECIES_BAGON },
    { 35, 35, SPECIES_SOLROCK },
    { 35, 35, SPECIES_BAGON },
    { 37, 37, SPECIES_SOLROCK },
    { 25, 25, SPECIES_BAGON },
    { 39, 39, SPECIES_SOLROCK },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gMeteorFalls_B1F_2R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMeteorFalls_B1F_2R_land_mons),
    .wildPokemon = gMeteorFalls_B1F_2R_land_mons,
};
static const struct WildPokemon gMeteorFalls_B1F_2R_water_mons[] = {
    { 30, 35, SPECIES_GOLBAT },
    { 30, 35, SPECIES_GOLBAT },
    { 25, 35, SPECIES_SOLROCK },
    { 15, 25, SPECIES_SOLROCK },
    { 5, 15, SPECIES_SOLROCK },
};
static const struct WildPokemonInfo gMeteorFalls_B1F_2R_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gMeteorFalls_B1F_2R_water_mons),
    .wildPokemon = gMeteorFalls_B1F_2R_water_mons,
};
static const struct WildPokemon gMeteorFalls_B1F_2R_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 30, 35, SPECIES_WHISCASH },
    { 35, 40, SPECIES_WHISCASH },
    { 40, 45, SPECIES_WHISCASH },
};
static const struct WildPokemonInfo gMeteorFalls_B1F_2R_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gMeteorFalls_B1F_2R_fishing_mons),
    .wildPokemon = gMeteorFalls_B1F_2R_fishing_mons,
};

// MAP_JAGGED_PASS
static const struct WildPokemon gJaggedPass_land_mons[] = {
    { 21, 21, SPECIES_NUMEL },
    { 21, 21, SPECIES_NUMEL },
    { 21, 21, SPECIES_MEDITITE },
    { 20, 20, SPECIES_NUMEL },
    { 20, 20, SPECIES_SPOINK },
    { 20, 20, SPECIES_MEDITITE },
    { 21, 21, SPECIES_SPOINK },
    { 22, 22, SPECIES_MEDITITE },
    { 22, 22, SPECIES_NUMEL },
    { 22, 22, SPECIES_SPOINK },
    { 22, 22, SPECIES_NUMEL },
    { 22, 22, SPECIES_SPOINK },
};
static const struct WildPokemonInfo gJaggedPass_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gJaggedPass_land_mons),
    .wildPokemon = gJaggedPass_land_mons,
};

// MAP_ROUTE106
static const struct WeightedWildPokemon sWeighted_ROUTE106_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 50},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 4},
    {{5, 35, SPECIES_KRABBY}, 5},
    {{5, 35, SPECIES_SEEL}, 5},
    {{25, 30, SPECIES_DRATINI}, 1},
};
static const struct WildPokemonInfo gRoute106_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE106_water_mons),
    .weightedPokemon = sWeighted_ROUTE106_water_mons,
};
static const struct WildPokemon gRoute106_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute106_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute106_fishing_mons),
    .wildPokemon = gRoute106_fishing_mons,
};

// MAP_ROUTE107
static const struct WeightedWildPokemon sWeighted_ROUTE107_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 50},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
    {{5, 35, SPECIES_KRABBY}, 5},
    {{5, 35, SPECIES_SEEL}, 5},
};
static const struct WildPokemonInfo gRoute107_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE107_water_mons),
    .weightedPokemon = sWeighted_ROUTE107_water_mons,
};
static const struct WildPokemon gRoute107_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute107_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute107_fishing_mons),
    .wildPokemon = gRoute107_fishing_mons,
    .fishingOverrides = sCoastalFishing,
    .fishingOverrideCount = ARRAY_COUNT(sCoastalFishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << GOOD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE108
static const struct WeightedWildPokemon sWeighted_ROUTE108_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 50},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 4},
    {{5, 35, SPECIES_KRABBY}, 5},
    {{5, 35, SPECIES_SEEL}, 5},
    {{25, 30, SPECIES_DRATINI}, 1},
};
static const struct WildPokemonInfo gRoute108_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE108_water_mons),
    .weightedPokemon = sWeighted_ROUTE108_water_mons,
};
static const struct WildPokemon gRoute108_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute108_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute108_fishing_mons),
    .wildPokemon = gRoute108_fishing_mons,
    .fishingOverrides = sCoastalFishing,
    .fishingOverrideCount = ARRAY_COUNT(sCoastalFishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << GOOD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE109
static const struct WeightedWildPokemon sWeighted_ROUTE109_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 50},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 4},
    {{5, 35, SPECIES_KRABBY}, 5},
    {{5, 35, SPECIES_SEEL}, 5},
    {{25, 30, SPECIES_DRATINI}, 1},
};
static const struct WildPokemonInfo gRoute109_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE109_water_mons),
    .weightedPokemon = sWeighted_ROUTE109_water_mons,
};
static const struct WildPokemon gRoute109_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute109_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute109_fishing_mons),
    .wildPokemon = gRoute109_fishing_mons,
    .fishingOverrides = sCoastalFishing,
    .fishingOverrideCount = ARRAY_COUNT(sCoastalFishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << GOOD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE115
static const struct WildPokemon gRoute115_land_mons[] = {
    { 23, 23, SPECIES_SWABLU },
    { 23, 23, SPECIES_TAILLOW },
    { 25, 25, SPECIES_SWABLU },
    { 24, 24, SPECIES_TAILLOW },
    { 25, 25, SPECIES_TAILLOW },
    { 25, 25, SPECIES_SWELLOW },
    { 24, 24, SPECIES_JIGGLYPUFF },
    { 25, 25, SPECIES_JIGGLYPUFF },
    { 24, 24, SPECIES_WINGULL },
    { 24, 24, SPECIES_WINGULL },
    { 26, 26, SPECIES_WINGULL },
    { 25, 25, SPECIES_WINGULL },
};
static const struct WildPokemonInfo gRoute115_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gRoute115_land_mons),
    .wildPokemon = gRoute115_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE115_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 54},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
    {{15, 20, SPECIES_DRATINI}, 3},
    {{20, 25, SPECIES_LAPRAS}, 3},
};
static const struct WildPokemonInfo gRoute115_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE115_water_mons),
    .weightedPokemon = sWeighted_ROUTE115_water_mons,
};
static const struct WildPokemon gRoute115_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute115_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute115_fishing_mons),
    .wildPokemon = gRoute115_fishing_mons,
    .fishingOverrides = sRoute115Fishing,
    .fishingOverrideCount = ARRAY_COUNT(sRoute115Fishing),
    .fishingOverrideRods = 1 << SUPER_ROD,
};

// MAP_NEW_MAUVILLE_INSIDE
static const struct WeightedWildPokemon sWeighted_NEW_MAUVILLE_INSIDE_land_mons[] = {
    {{22, 26, SPECIES_VOLTORB}, 46},
    {{22, 26, SPECIES_MAGNEMITE}, 46},
    {{26, 26, SPECIES_ELECTRODE}, 1},
    {{26, 26, SPECIES_MAGNETON}, 1},
    {{24, 27, SPECIES_PIKACHU}, 2},
    {{24, 27, SPECIES_MUK}, 4},
};
static const struct WildPokemonInfo gNewMauville_Inside_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_NEW_MAUVILLE_INSIDE_land_mons),
    .weightedPokemon = sWeighted_NEW_MAUVILLE_INSIDE_land_mons,
};

// MAP_ROUTE119
static const struct WeightedWildPokemon sWeighted_ROUTE119_land_mons[] = {
    {{25, 27, SPECIES_ZIGZAGOON}, 25},
    {{25, 27, SPECIES_LINOONE}, 25},
    {{24, 27, SPECIES_ODDISH}, 30},
    {{25, 27, SPECIES_TROPIUS}, 9},
    {{25, 25, SPECIES_KECLEON}, 1},
    {{23, 29, SPECIES_SCYTHER}, 5},
    {{23, 29, SPECIES_PINSIR}, 5},
};
static const struct WildPokemonInfo gRoute119_land_mons_info = {
    .encounterRate = 15,
    .count = ARRAY_COUNT(sWeighted_ROUTE119_land_mons),
    .weightedPokemon = sWeighted_ROUTE119_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE119_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute119_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE119_water_mons),
    .weightedPokemon = sWeighted_ROUTE119_water_mons,
};
static const struct WildPokemon gRoute119_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_CARVANHA },
    { 25, 30, SPECIES_CARVANHA },
    { 30, 35, SPECIES_CARVANHA },
    { 20, 25, SPECIES_CARVANHA },
    { 35, 40, SPECIES_CARVANHA },
    { 40, 45, SPECIES_CARVANHA },
};
static const struct WildPokemonInfo gRoute119_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute119_fishing_mons),
    .wildPokemon = gRoute119_fishing_mons,
};

// MAP_ROUTE120
static const struct WildPokemon gRoute120_land_mons[] = {
    { 25, 25, SPECIES_POOCHYENA },
    { 25, 25, SPECIES_MIGHTYENA },
    { 27, 27, SPECIES_MIGHTYENA },
    { 25, 25, SPECIES_ODDISH },
    { 25, 25, SPECIES_MARILL },
    { 26, 26, SPECIES_ODDISH },
    { 27, 27, SPECIES_ODDISH },
    { 27, 27, SPECIES_MARILL },
    { 25, 25, SPECIES_ABSOL },
    { 27, 27, SPECIES_ABSOL },
    { 25, 25, SPECIES_KECLEON },
    { 25, 25, SPECIES_SEEDOT },
};
static const struct WildPokemonInfo gRoute120_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gRoute120_land_mons),
    .wildPokemon = gRoute120_land_mons,
};
static const struct WildPokemon gRoute120_water_mons[] = {
    { 20, 30, SPECIES_MARILL },
    { 10, 20, SPECIES_MARILL },
    { 30, 35, SPECIES_MARILL },
    { 5, 10, SPECIES_MARILL },
    { 20, 30, SPECIES_GOLDEEN },
};
static const struct WildPokemonInfo gRoute120_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gRoute120_water_mons),
    .wildPokemon = gRoute120_water_mons,
};
static const struct WildPokemon gRoute120_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 20, 25, SPECIES_BARBOACH },
    { 35, 40, SPECIES_BARBOACH },
    { 40, 45, SPECIES_BARBOACH },
};
static const struct WildPokemonInfo gRoute120_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute120_fishing_mons),
    .wildPokemon = gRoute120_fishing_mons,
};

// MAP_ROUTE121
static const struct WeightedWildPokemon sWeighted_ROUTE121_land_mons[] = {
    {{26, 26, SPECIES_POOCHYENA}, 13},
    {{26, 26, SPECIES_SHUPPET}, 20},
    {{26, 26, SPECIES_MIGHTYENA}, 10},
    {{28, 28, SPECIES_SHUPPET}, 10},
    {{28, 28, SPECIES_MIGHTYENA}, 10},
    {{26, 26, SPECIES_ODDISH}, 10},
    {{28, 28, SPECIES_ODDISH}, 5},
    {{28, 28, SPECIES_GLOOM}, 5},
    {{26, 26, SPECIES_WINGULL}, 4},
    {{27, 27, SPECIES_WINGULL}, 4},
    {{28, 28, SPECIES_WINGULL}, 1},
    {{25, 25, SPECIES_KECLEON}, 1},
    {{28, 30, SPECIES_PERSIAN}, 2},
    {{24, 27, SPECIES_MEOWTH}, 5},
};
static const struct WildPokemonInfo gRoute121_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE121_land_mons),
    .weightedPokemon = sWeighted_ROUTE121_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE121_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute121_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE121_water_mons),
    .weightedPokemon = sWeighted_ROUTE121_water_mons,
};
static const struct WildPokemon gRoute121_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute121_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute121_fishing_mons),
    .wildPokemon = gRoute121_fishing_mons,
};

// MAP_ROUTE122
static const struct WeightedWildPokemon sWeighted_ROUTE122_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute122_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE122_water_mons),
    .weightedPokemon = sWeighted_ROUTE122_water_mons,
};
static const struct WildPokemon gRoute122_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute122_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute122_fishing_mons),
    .wildPokemon = gRoute122_fishing_mons,
};

// MAP_ROUTE123
static const struct WildPokemon gRoute123_land_mons[] = {
    { 26, 26, SPECIES_POOCHYENA },
    { 26, 26, SPECIES_SHUPPET },
    { 26, 26, SPECIES_MIGHTYENA },
    { 28, 28, SPECIES_SHUPPET },
    { 28, 28, SPECIES_MIGHTYENA },
    { 26, 26, SPECIES_ODDISH },
    { 28, 28, SPECIES_ODDISH },
    { 28, 28, SPECIES_GLOOM },
    { 26, 26, SPECIES_WINGULL },
    { 27, 27, SPECIES_WINGULL },
    { 28, 28, SPECIES_WINGULL },
    { 25, 25, SPECIES_KECLEON },
};
static const struct WildPokemonInfo gRoute123_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gRoute123_land_mons),
    .wildPokemon = gRoute123_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE123_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute123_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE123_water_mons),
    .weightedPokemon = sWeighted_ROUTE123_water_mons,
};
static const struct WildPokemon gRoute123_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute123_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute123_fishing_mons),
    .wildPokemon = gRoute123_fishing_mons,
};

// MAP_MT_PYRE_2F
static const struct WeightedWildPokemon sWeighted_MT_PYRE_2F_land_mons[] = {
    {{22, 29, SPECIES_SHUPPET}, 85},
    {{19, 24, SPECIES_GASTLY}, 3},
    {{25, 30, SPECIES_HAUNTER}, 2},
    {{22, 29, SPECIES_SABLEYE}, 10},
};
static const struct WildPokemonInfo gMtPyre_2F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_2F_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_2F_land_mons,
};

// MAP_MT_PYRE_3F
static const struct WeightedWildPokemon sWeighted_MT_PYRE_3F_land_mons[] = {
    {{22, 29, SPECIES_SHUPPET}, 85},
    {{19, 24, SPECIES_GASTLY}, 3},
    {{25, 30, SPECIES_HAUNTER}, 2},
    {{22, 29, SPECIES_SABLEYE}, 10},
};
static const struct WildPokemonInfo gMtPyre_3F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_3F_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_3F_land_mons,
};

// MAP_MT_PYRE_4F
static const struct WeightedWildPokemon sWeighted_MT_PYRE_4F_land_mons[] = {
    {{22, 29, SPECIES_SHUPPET}, 85},
    {{25, 29, SPECIES_DUSKULL}, 10},
    {{19, 24, SPECIES_GASTLY}, 3},
    {{25, 30, SPECIES_HAUNTER}, 2},
};
static const struct WildPokemonInfo gMtPyre_4F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_4F_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_4F_land_mons,
};

// MAP_MT_PYRE_5F
static const struct WeightedWildPokemon sWeighted_MT_PYRE_5F_land_mons[] = {
    {{22, 29, SPECIES_SHUPPET}, 85},
    {{25, 29, SPECIES_DUSKULL}, 10},
    {{19, 24, SPECIES_GASTLY}, 3},
    {{25, 30, SPECIES_HAUNTER}, 2},
};
static const struct WildPokemonInfo gMtPyre_5F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_5F_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_5F_land_mons,
};

// MAP_MT_PYRE_6F
static const struct WeightedWildPokemon sWeighted_MT_PYRE_6F_land_mons[] = {
    {{22, 29, SPECIES_SHUPPET}, 85},
    {{25, 29, SPECIES_DUSKULL}, 10},
    {{19, 24, SPECIES_GASTLY}, 3},
    {{25, 30, SPECIES_HAUNTER}, 2},
};
static const struct WildPokemonInfo gMtPyre_6F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_6F_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_6F_land_mons,
};

// MAP_MT_PYRE_EXTERIOR
static const struct WeightedWildPokemon sWeighted_MT_PYRE_EXTERIOR_land_mons[] = {
    {{27, 29, SPECIES_SHUPPET}, 48},
    {{25, 29, SPECIES_VULPIX}, 30},
    {{12, 15, SPECIES_TORCHIC}, 10},
    {{12, 15, SPECIES_CHARMANDER}, 2},
    {{27, 31, SPECIES_SABLEYE}, 10},
};
static const struct WildPokemonInfo gMtPyre_Exterior_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_EXTERIOR_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_EXTERIOR_land_mons,
};

// MAP_MT_PYRE_SUMMIT
static const struct WeightedWildPokemon sWeighted_MT_PYRE_SUMMIT_land_mons[] = {
    {{28, 28, SPECIES_SHUPPET}, 10},
    {{29, 29, SPECIES_SHUPPET}, 20},
    {{27, 27, SPECIES_SHUPPET}, 10},
    {{26, 26, SPECIES_SHUPPET}, 10},
    {{30, 30, SPECIES_SHUPPET}, 10},
    {{25, 25, SPECIES_SHUPPET}, 10},
    {{24, 24, SPECIES_SHUPPET}, 5},
    {{28, 28, SPECIES_DUSKULL}, 5},
    {{26, 26, SPECIES_DUSKULL}, 4},
    {{30, 30, SPECIES_DUSKULL}, 4},
    {{28, 28, SPECIES_CHIMECHO}, 2},
    {{28, 35, SPECIES_SABLEYE}, 10},
};
static const struct WildPokemonInfo gMtPyre_Summit_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sWeighted_MT_PYRE_SUMMIT_land_mons),
    .weightedPokemon = sWeighted_MT_PYRE_SUMMIT_land_mons,
};

// MAP_GRANITE_CAVE_STEVENS_ROOM
static const struct WildPokemon gGraniteCave_StevensRoom_land_mons[] = {
    { 7, 7, SPECIES_ZUBAT },
    { 8, 8, SPECIES_MAKUHITA },
    { 7, 7, SPECIES_MAKUHITA },
    { 8, 8, SPECIES_ZUBAT },
    { 9, 9, SPECIES_MAKUHITA },
    { 8, 8, SPECIES_ABRA },
    { 10, 10, SPECIES_MAKUHITA },
    { 6, 6, SPECIES_MAKUHITA },
    { 7, 7, SPECIES_ARON },
    { 8, 8, SPECIES_ARON },
    { 7, 7, SPECIES_ARON },
    { 8, 8, SPECIES_ARON },
};
static const struct WildPokemonInfo gGraniteCave_StevensRoom_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gGraniteCave_StevensRoom_land_mons),
    .wildPokemon = gGraniteCave_StevensRoom_land_mons,
};

// MAP_ROUTE125
static const struct WeightedWildPokemon sWeighted_ROUTE125_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute125_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE125_water_mons),
    .weightedPokemon = sWeighted_ROUTE125_water_mons,
};
static const struct WildPokemon gRoute125_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute125_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute125_fishing_mons),
    .wildPokemon = gRoute125_fishing_mons,
};

// MAP_ROUTE126
static const struct WeightedWildPokemon sWeighted_ROUTE126_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_LAPRAS}, 5},
};
static const struct WildPokemonInfo gRoute126_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE126_water_mons),
    .weightedPokemon = sWeighted_ROUTE126_water_mons,
};
static const struct WildPokemon gRoute126_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute126_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute126_fishing_mons),
    .wildPokemon = gRoute126_fishing_mons,
};

// MAP_ROUTE127
static const struct WeightedWildPokemon sWeighted_ROUTE127_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute127_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE127_water_mons),
    .weightedPokemon = sWeighted_ROUTE127_water_mons,
};
static const struct WildPokemon gRoute127_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute127_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute127_fishing_mons),
    .wildPokemon = gRoute127_fishing_mons,
};

// MAP_ROUTE128
static const struct WeightedWildPokemon sWeighted_ROUTE128_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute128_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE128_water_mons),
    .weightedPokemon = sWeighted_ROUTE128_water_mons,
};
static const struct WildPokemon gRoute128_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_LUVDISC },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_LUVDISC },
    { 30, 35, SPECIES_WAILMER },
    { 30, 35, SPECIES_CORSOLA },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute128_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute128_fishing_mons),
    .wildPokemon = gRoute128_fishing_mons,
};

// MAP_ROUTE129
static const struct WeightedWildPokemon sWeighted_ROUTE129_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_LAPRAS}, 4},
    {{25, 30, SPECIES_WAILORD}, 1},
};
static const struct WildPokemonInfo gRoute129_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE129_water_mons),
    .weightedPokemon = sWeighted_ROUTE129_water_mons,
};
static const struct WildPokemon gRoute129_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute129_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute129_fishing_mons),
    .wildPokemon = gRoute129_fishing_mons,
};

// MAP_ROUTE130
static const struct WildPokemon gRoute130_land_mons[] = {
    { 30, 30, SPECIES_WYNAUT },
    { 35, 35, SPECIES_WYNAUT },
    { 25, 25, SPECIES_WYNAUT },
    { 40, 40, SPECIES_WYNAUT },
    { 20, 20, SPECIES_WYNAUT },
    { 45, 45, SPECIES_WYNAUT },
    { 15, 15, SPECIES_WYNAUT },
    { 50, 50, SPECIES_WYNAUT },
    { 10, 10, SPECIES_WYNAUT },
    { 5, 5, SPECIES_WYNAUT },
    { 10, 10, SPECIES_WYNAUT },
    { 5, 5, SPECIES_WYNAUT },
};
static const struct WildPokemonInfo gRoute130_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gRoute130_land_mons),
    .wildPokemon = gRoute130_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE130_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute130_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE130_water_mons),
    .weightedPokemon = sWeighted_ROUTE130_water_mons,
};
static const struct WildPokemon gRoute130_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute130_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute130_fishing_mons),
    .wildPokemon = gRoute130_fishing_mons,
};

// MAP_ROUTE131
static const struct WeightedWildPokemon sWeighted_ROUTE131_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_LAPRAS}, 5},
};
static const struct WildPokemonInfo gRoute131_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE131_water_mons),
    .weightedPokemon = sWeighted_ROUTE131_water_mons,
};
static const struct WildPokemon gRoute131_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute131_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute131_fishing_mons),
    .wildPokemon = gRoute131_fishing_mons,
};

// MAP_ROUTE132
static const struct WeightedWildPokemon sWeighted_ROUTE132_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute132_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE132_water_mons),
    .weightedPokemon = sWeighted_ROUTE132_water_mons,
};
static const struct WildPokemon gRoute132_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_HORSEA },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute132_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute132_fishing_mons),
    .wildPokemon = gRoute132_fishing_mons,
};

// MAP_ROUTE133
static const struct WeightedWildPokemon sWeighted_ROUTE133_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute133_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE133_water_mons),
    .weightedPokemon = sWeighted_ROUTE133_water_mons,
};
static const struct WildPokemon gRoute133_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_HORSEA },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute133_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute133_fishing_mons),
    .wildPokemon = gRoute133_fishing_mons,
};

// MAP_ROUTE135_BEAR_DEN (Duskcave)
static const struct WeightedWildPokemon sDuskcaveLandMons[] = {
    {{18, 22, SPECIES_ZUBAT}, 80},
    {{16, 21, SPECIES_TEDDIURSA}, 20},
};
static const struct WildPokemonInfo sDuskcaveLandInfo = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(sDuskcaveLandMons),
    .weightedPokemon = sDuskcaveLandMons,
};

// MAP_ROUTE135
static const struct WeightedWildPokemon sWeighted_ROUTE135_land_mons[] = {
    {{7, 11, SPECIES_WURMPLE}, 20},
    {{7, 11, SPECIES_POOCHYENA}, 30},
    {{8, 13, SPECIES_TEDDIURSA}, 15},
    {{8, 10, SPECIES_CASCOON}, 10},
    {{8, 10, SPECIES_SILCOON}, 10},
    {{10, 13, SPECIES_BEAUTIFLY}, 8},
    {{10, 13, SPECIES_DUSTOX}, 7},
};
static const struct WildPokemonInfo gRoute135_land_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(sWeighted_ROUTE135_land_mons),
    .weightedPokemon = sWeighted_ROUTE135_land_mons,
};
static const struct WeightedWildPokemon sWeighted_ROUTE135_water_mons[] = {
    {{9, 18, SPECIES_MAGIKARP}, 80},
    {{9, 18, SPECIES_CARVANHA}, 20},
};
static const struct WildPokemonInfo gRoute135_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE135_water_mons),
    .weightedPokemon = sWeighted_ROUTE135_water_mons,
};
static const struct WildPokemon gRoute135_fishing_mons[] = {
    { 7, 11, SPECIES_MAGIKARP },
    { 7, 11, SPECIES_MAGIKARP },
    { 11, 16, SPECIES_MAGIKARP },
    { 12, 18, SPECIES_CARVANHA },
    { 12, 18, SPECIES_CARVANHA },
    { 15, 20, SPECIES_MAGIKARP },
    { 15, 20, SPECIES_MAGIKARP },
    { 15, 20, SPECIES_MAGIKARP },
    { 15, 20, SPECIES_MAGIKARP },
    { 15, 20, SPECIES_MAGIKARP },
};
static const struct WildPokemonInfo gRoute135_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute135_fishing_mons),
    .wildPokemon = gRoute135_fishing_mons,
    .fishingOverrides = sRoute135Fishing,
    .fishingOverrideCount = ARRAY_COUNT(sRoute135Fishing),
    .fishingOverrideRods = (1 << OLD_ROD) | (1 << SUPER_ROD),
};

// MAP_ROUTE134
static const struct WeightedWildPokemon sWeighted_ROUTE134_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gRoute134_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_ROUTE134_water_mons),
    .weightedPokemon = sWeighted_ROUTE134_water_mons,
};
static const struct WildPokemon gRoute134_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_HORSEA },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gRoute134_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gRoute134_fishing_mons),
    .wildPokemon = gRoute134_fishing_mons,
};

// MAP_ABANDONED_SHIP_HIDDEN_FLOOR_CORRIDORS
static const struct WildPokemon gAbandonedShip_HiddenFloorCorridors_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_TENTACOOL },
    { 30, 35, SPECIES_TENTACRUEL },
};
static const struct WildPokemonInfo gAbandonedShip_HiddenFloorCorridors_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gAbandonedShip_HiddenFloorCorridors_water_mons),
    .wildPokemon = gAbandonedShip_HiddenFloorCorridors_water_mons,
};
static const struct WildPokemon gAbandonedShip_HiddenFloorCorridors_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_TENTACOOL },
    { 25, 30, SPECIES_TENTACOOL },
    { 30, 35, SPECIES_TENTACOOL },
    { 30, 35, SPECIES_TENTACRUEL },
    { 25, 30, SPECIES_TENTACRUEL },
    { 20, 25, SPECIES_TENTACRUEL },
};
static const struct WildPokemonInfo gAbandonedShip_HiddenFloorCorridors_fishing_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gAbandonedShip_HiddenFloorCorridors_fishing_mons),
    .wildPokemon = gAbandonedShip_HiddenFloorCorridors_fishing_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM1
static const struct WildPokemon gSeafloorCavern_Room1_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room1_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room1_land_mons),
    .wildPokemon = gSeafloorCavern_Room1_land_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM2
static const struct WildPokemon gSeafloorCavern_Room2_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room2_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room2_land_mons),
    .wildPokemon = gSeafloorCavern_Room2_land_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM3
static const struct WildPokemon gSeafloorCavern_Room3_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room3_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room3_land_mons),
    .wildPokemon = gSeafloorCavern_Room3_land_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM4
static const struct WildPokemon gSeafloorCavern_Room4_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room4_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room4_land_mons),
    .wildPokemon = gSeafloorCavern_Room4_land_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM5
static const struct WildPokemon gSeafloorCavern_Room5_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room5_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room5_land_mons),
    .wildPokemon = gSeafloorCavern_Room5_land_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM6
static const struct WildPokemon gSeafloorCavern_Room6_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room6_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room6_land_mons),
    .wildPokemon = gSeafloorCavern_Room6_land_mons,
};
static const struct WildPokemon gSeafloorCavern_Room6_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_GOLBAT },
    { 30, 35, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room6_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room6_water_mons),
    .wildPokemon = gSeafloorCavern_Room6_water_mons,
};
static const struct WildPokemon gSeafloorCavern_Room6_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gSeafloorCavern_Room6_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSeafloorCavern_Room6_fishing_mons),
    .wildPokemon = gSeafloorCavern_Room6_fishing_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM7
static const struct WildPokemon gSeafloorCavern_Room7_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room7_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room7_land_mons),
    .wildPokemon = gSeafloorCavern_Room7_land_mons,
};
static const struct WildPokemon gSeafloorCavern_Room7_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_GOLBAT },
    { 30, 35, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room7_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room7_water_mons),
    .wildPokemon = gSeafloorCavern_Room7_water_mons,
};
static const struct WildPokemon gSeafloorCavern_Room7_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gSeafloorCavern_Room7_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSeafloorCavern_Room7_fishing_mons),
    .wildPokemon = gSeafloorCavern_Room7_fishing_mons,
};

// MAP_SEAFLOOR_CAVERN_ROOM8
static const struct WildPokemon gSeafloorCavern_Room8_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Room8_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Room8_land_mons),
    .wildPokemon = gSeafloorCavern_Room8_land_mons,
};

// MAP_SEAFLOOR_CAVERN_ENTRANCE
static const struct WildPokemon gSeafloorCavern_Entrance_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_GOLBAT },
    { 30, 35, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gSeafloorCavern_Entrance_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gSeafloorCavern_Entrance_water_mons),
    .wildPokemon = gSeafloorCavern_Entrance_water_mons,
};
static const struct WildPokemon gSeafloorCavern_Entrance_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gSeafloorCavern_Entrance_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSeafloorCavern_Entrance_fishing_mons),
    .wildPokemon = gSeafloorCavern_Entrance_fishing_mons,
};

// MAP_CAVE_OF_ORIGIN_ENTRANCE
static const struct WildPokemon gCaveOfOrigin_Entrance_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 33, 33, SPECIES_ZUBAT },
    { 28, 28, SPECIES_ZUBAT },
    { 29, 29, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 35, 35, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gCaveOfOrigin_Entrance_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gCaveOfOrigin_Entrance_land_mons),
    .wildPokemon = gCaveOfOrigin_Entrance_land_mons,
};

// MAP_CAVE_OF_ORIGIN_1F
static const struct WildPokemon gCaveOfOrigin_1F_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SABLEYE },
    { 32, 32, SPECIES_SABLEYE },
    { 34, 34, SPECIES_SABLEYE },
    { 33, 33, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gCaveOfOrigin_1F_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gCaveOfOrigin_1F_land_mons),
    .wildPokemon = gCaveOfOrigin_1F_land_mons,
};

// MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP1
static const struct WildPokemon gCaveOfOrigin_UnusedRubySapphireMap1_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SABLEYE },
    { 32, 32, SPECIES_SABLEYE },
    { 34, 34, SPECIES_SABLEYE },
    { 33, 33, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gCaveOfOrigin_UnusedRubySapphireMap1_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gCaveOfOrigin_UnusedRubySapphireMap1_land_mons),
    .wildPokemon = gCaveOfOrigin_UnusedRubySapphireMap1_land_mons,
};

// MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP2
static const struct WildPokemon gCaveOfOrigin_UnusedRubySapphireMap2_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SABLEYE },
    { 32, 32, SPECIES_SABLEYE },
    { 34, 34, SPECIES_SABLEYE },
    { 33, 33, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gCaveOfOrigin_UnusedRubySapphireMap2_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gCaveOfOrigin_UnusedRubySapphireMap2_land_mons),
    .wildPokemon = gCaveOfOrigin_UnusedRubySapphireMap2_land_mons,
};

// MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP3
static const struct WildPokemon gCaveOfOrigin_UnusedRubySapphireMap3_land_mons[] = {
    { 30, 30, SPECIES_ZUBAT },
    { 31, 31, SPECIES_ZUBAT },
    { 32, 32, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SABLEYE },
    { 32, 32, SPECIES_SABLEYE },
    { 34, 34, SPECIES_SABLEYE },
    { 33, 33, SPECIES_ZUBAT },
    { 34, 34, SPECIES_ZUBAT },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 36, 36, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gCaveOfOrigin_UnusedRubySapphireMap3_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gCaveOfOrigin_UnusedRubySapphireMap3_land_mons),
    .wildPokemon = gCaveOfOrigin_UnusedRubySapphireMap3_land_mons,
};

// MAP_NEW_MAUVILLE_ENTRANCE
static const struct WildPokemon gNewMauville_Entrance_land_mons[] = {
    { 24, 24, SPECIES_VOLTORB },
    { 24, 24, SPECIES_MAGNEMITE },
    { 25, 25, SPECIES_VOLTORB },
    { 25, 25, SPECIES_MAGNEMITE },
    { 23, 23, SPECIES_VOLTORB },
    { 23, 23, SPECIES_MAGNEMITE },
    { 26, 26, SPECIES_VOLTORB },
    { 26, 26, SPECIES_MAGNEMITE },
    { 22, 22, SPECIES_VOLTORB },
    { 22, 22, SPECIES_MAGNEMITE },
    { 22, 22, SPECIES_VOLTORB },
    { 22, 22, SPECIES_MAGNEMITE },
};
static const struct WildPokemonInfo gNewMauville_Entrance_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gNewMauville_Entrance_land_mons),
    .wildPokemon = gNewMauville_Entrance_land_mons,
};

// MAP_SAFARI_ZONE_SOUTHWEST
static const struct WildPokemon gSafariZone_Southwest_land_mons[] = {
    { 25, 25, SPECIES_ODDISH },
    { 27, 27, SPECIES_ODDISH },
    { 25, 25, SPECIES_GIRAFARIG },
    { 27, 27, SPECIES_GIRAFARIG },
    { 25, 25, SPECIES_NATU },
    { 27, 27, SPECIES_DODUO },
    { 25, 25, SPECIES_GLOOM },
    { 27, 27, SPECIES_WOBBUFFET },
    { 25, 25, SPECIES_PIKACHU },
    { 27, 27, SPECIES_WOBBUFFET },
    { 27, 27, SPECIES_PIKACHU },
    { 29, 29, SPECIES_WOBBUFFET },
};
static const struct WildPokemonInfo gSafariZone_Southwest_land_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_Southwest_land_mons),
    .wildPokemon = gSafariZone_Southwest_land_mons,
};
static const struct WildPokemon gSafariZone_Southwest_water_mons[] = {
    { 20, 30, SPECIES_PSYDUCK },
    { 20, 30, SPECIES_PSYDUCK },
    { 30, 35, SPECIES_PSYDUCK },
    { 30, 35, SPECIES_PSYDUCK },
    { 30, 35, SPECIES_PSYDUCK },
};
static const struct WildPokemonInfo gSafariZone_Southwest_water_mons_info = {
    .encounterRate = 9,
    .count = ARRAY_COUNT(gSafariZone_Southwest_water_mons),
    .wildPokemon = gSafariZone_Southwest_water_mons,
};
static const struct WildPokemon gSafariZone_Southwest_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 25, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_GOLDEEN },
    { 25, 30, SPECIES_GOLDEEN },
    { 30, 35, SPECIES_GOLDEEN },
    { 30, 35, SPECIES_SEAKING },
    { 35, 40, SPECIES_SEAKING },
    { 25, 30, SPECIES_SEAKING },
};
static const struct WildPokemonInfo gSafariZone_Southwest_fishing_mons_info = {
    .encounterRate = 35,
    .count = ARRAY_COUNT(gSafariZone_Southwest_fishing_mons),
    .wildPokemon = gSafariZone_Southwest_fishing_mons,
};

// MAP_SAFARI_ZONE_NORTH
static const struct WildPokemon gSafariZone_North_land_mons[] = {
    { 27, 27, SPECIES_PHANPY },
    { 27, 27, SPECIES_ODDISH },
    { 29, 29, SPECIES_PHANPY },
    { 29, 29, SPECIES_ODDISH },
    { 27, 27, SPECIES_NATU },
    { 29, 29, SPECIES_GLOOM },
    { 31, 31, SPECIES_GLOOM },
    { 29, 29, SPECIES_NATU },
    { 29, 29, SPECIES_XATU },
    { 27, 27, SPECIES_HERACROSS },
    { 31, 31, SPECIES_XATU },
    { 29, 29, SPECIES_HERACROSS },
};
static const struct WildPokemonInfo gSafariZone_North_land_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_North_land_mons),
    .wildPokemon = gSafariZone_North_land_mons,
};
static const struct WildPokemon gSafariZone_North_rock_smash_mons[] = {
    { 10, 15, SPECIES_GRAVELER },
    { 5, 10, SPECIES_GRAVELER },
    { 15, 20, SPECIES_GRAVELER },
    { 20, 25, SPECIES_GRAVELER },
    { 25, 30, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gSafariZone_North_rock_smash_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_North_rock_smash_mons),
    .wildPokemon = gSafariZone_North_rock_smash_mons,
};

// MAP_SAFARI_ZONE_NORTHWEST
static const struct WildPokemon gSafariZone_Northwest_land_mons[] = {
    { 27, 27, SPECIES_RHYHORN },
    { 27, 27, SPECIES_ODDISH },
    { 29, 29, SPECIES_RHYHORN },
    { 29, 29, SPECIES_ODDISH },
    { 27, 27, SPECIES_DODUO },
    { 29, 29, SPECIES_GLOOM },
    { 31, 31, SPECIES_GLOOM },
    { 29, 29, SPECIES_DODUO },
    { 29, 29, SPECIES_DODRIO },
    { 27, 27, SPECIES_PINSIR },
    { 31, 31, SPECIES_DODRIO },
    { 29, 29, SPECIES_PINSIR },
};
static const struct WildPokemonInfo gSafariZone_Northwest_land_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_Northwest_land_mons),
    .wildPokemon = gSafariZone_Northwest_land_mons,
};
static const struct WildPokemon gSafariZone_Northwest_water_mons[] = {
    { 20, 30, SPECIES_PSYDUCK },
    { 20, 30, SPECIES_PSYDUCK },
    { 30, 35, SPECIES_PSYDUCK },
    { 30, 35, SPECIES_GOLDUCK },
    { 25, 40, SPECIES_GOLDUCK },
};
static const struct WildPokemonInfo gSafariZone_Northwest_water_mons_info = {
    .encounterRate = 9,
    .count = ARRAY_COUNT(gSafariZone_Northwest_water_mons),
    .wildPokemon = gSafariZone_Northwest_water_mons,
};
static const struct WildPokemon gSafariZone_Northwest_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 25, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_GOLDEEN },
    { 25, 30, SPECIES_GOLDEEN },
    { 30, 35, SPECIES_GOLDEEN },
    { 30, 35, SPECIES_SEAKING },
    { 35, 40, SPECIES_SEAKING },
    { 25, 30, SPECIES_SEAKING },
};
static const struct WildPokemonInfo gSafariZone_Northwest_fishing_mons_info = {
    .encounterRate = 35,
    .count = ARRAY_COUNT(gSafariZone_Northwest_fishing_mons),
    .wildPokemon = gSafariZone_Northwest_fishing_mons,
};

// MAP_VICTORY_ROAD_B1F
static const struct WildPokemon gVictoryRoad_B1F_land_mons[] = {
    { 40, 40, SPECIES_GOLBAT },
    { 40, 40, SPECIES_HARIYAMA },
    { 40, 40, SPECIES_LAIRON },
    { 40, 40, SPECIES_LAIRON },
    { 38, 38, SPECIES_GOLBAT },
    { 38, 38, SPECIES_HARIYAMA },
    { 42, 42, SPECIES_GOLBAT },
    { 42, 42, SPECIES_HARIYAMA },
    { 42, 42, SPECIES_LAIRON },
    { 38, 38, SPECIES_MAWILE },
    { 42, 42, SPECIES_LAIRON },
    { 38, 38, SPECIES_MAWILE },
};
static const struct WildPokemonInfo gVictoryRoad_B1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gVictoryRoad_B1F_land_mons),
    .wildPokemon = gVictoryRoad_B1F_land_mons,
};
static const struct WildPokemon gVictoryRoad_B1F_rock_smash_mons[] = {
    { 30, 40, SPECIES_PUPITAR },
    { 30, 40, SPECIES_PUPITAR },
    { 30, 40, SPECIES_PUPITAR },
    { 30, 40, SPECIES_PUPITAR },
    { 30, 40, SPECIES_PUPITAR },
};
static const struct WildPokemonInfo gVictoryRoad_B1F_rock_smash_mons_info = {
    .encounterRate = 20,
    .count = ARRAY_COUNT(gVictoryRoad_B1F_rock_smash_mons),
    .wildPokemon = gVictoryRoad_B1F_rock_smash_mons,
};

// MAP_VICTORY_ROAD_B2F
static const struct WildPokemon gVictoryRoad_B2F_land_mons[] = {
    { 40, 40, SPECIES_GOLBAT },
    { 40, 40, SPECIES_SABLEYE },
    { 40, 40, SPECIES_LAIRON },
    { 40, 40, SPECIES_LAIRON },
    { 42, 42, SPECIES_GOLBAT },
    { 42, 42, SPECIES_SABLEYE },
    { 44, 44, SPECIES_GOLBAT },
    { 44, 44, SPECIES_SABLEYE },
    { 42, 42, SPECIES_LAIRON },
    { 42, 42, SPECIES_MAWILE },
    { 44, 44, SPECIES_LAIRON },
    { 44, 44, SPECIES_MAWILE },
};
static const struct WildPokemonInfo gVictoryRoad_B2F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gVictoryRoad_B2F_land_mons),
    .wildPokemon = gVictoryRoad_B2F_land_mons,
};
static const struct WildPokemon gVictoryRoad_B2F_water_mons[] = {
    { 30, 35, SPECIES_GOLBAT },
    { 25, 30, SPECIES_GOLBAT },
    { 35, 40, SPECIES_GOLBAT },
    { 35, 40, SPECIES_GOLBAT },
    { 35, 40, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gVictoryRoad_B2F_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gVictoryRoad_B2F_water_mons),
    .wildPokemon = gVictoryRoad_B2F_water_mons,
};
static const struct WildPokemon gVictoryRoad_B2F_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 30, 35, SPECIES_WHISCASH },
    { 35, 40, SPECIES_WHISCASH },
    { 40, 45, SPECIES_WHISCASH },
};
static const struct WildPokemonInfo gVictoryRoad_B2F_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gVictoryRoad_B2F_fishing_mons),
    .wildPokemon = gVictoryRoad_B2F_fishing_mons,
};

// MAP_METEOR_FALLS_1F_1R
static const struct WildPokemon gMeteorFalls_1F_1R_land_mons[] = {
    { 16, 16, SPECIES_ZUBAT },
    { 17, 17, SPECIES_ZUBAT },
    { 18, 18, SPECIES_ZUBAT },
    { 15, 15, SPECIES_ZUBAT },
    { 14, 14, SPECIES_ZUBAT },
    { 16, 16, SPECIES_SOLROCK },
    { 18, 18, SPECIES_SOLROCK },
    { 14, 14, SPECIES_SOLROCK },
    { 19, 19, SPECIES_ZUBAT },
    { 20, 20, SPECIES_ZUBAT },
    { 19, 19, SPECIES_ZUBAT },
    { 20, 20, SPECIES_ZUBAT },
};
static const struct WildPokemonInfo gMeteorFalls_1F_1R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMeteorFalls_1F_1R_land_mons),
    .wildPokemon = gMeteorFalls_1F_1R_land_mons,
};
static const struct WildPokemon gMeteorFalls_1F_1R_water_mons[] = {
    { 5, 35, SPECIES_ZUBAT },
    { 30, 35, SPECIES_ZUBAT },
    { 25, 35, SPECIES_SOLROCK },
    { 15, 25, SPECIES_SOLROCK },
    { 5, 15, SPECIES_SOLROCK },
};
static const struct WildPokemonInfo gMeteorFalls_1F_1R_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gMeteorFalls_1F_1R_water_mons),
    .wildPokemon = gMeteorFalls_1F_1R_water_mons,
};
static const struct WildPokemon gMeteorFalls_1F_1R_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 20, 25, SPECIES_BARBOACH },
    { 35, 40, SPECIES_BARBOACH },
    { 40, 45, SPECIES_BARBOACH },
};
static const struct WildPokemonInfo gMeteorFalls_1F_1R_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gMeteorFalls_1F_1R_fishing_mons),
    .wildPokemon = gMeteorFalls_1F_1R_fishing_mons,
};

// MAP_METEOR_FALLS_1F_2R
static const struct WildPokemon gMeteorFalls_1F_2R_land_mons[] = {
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_SOLROCK },
    { 33, 33, SPECIES_SOLROCK },
    { 37, 37, SPECIES_SOLROCK },
    { 35, 35, SPECIES_GOLBAT },
    { 39, 39, SPECIES_SOLROCK },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gMeteorFalls_1F_2R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMeteorFalls_1F_2R_land_mons),
    .wildPokemon = gMeteorFalls_1F_2R_land_mons,
};
static const struct WildPokemon gMeteorFalls_1F_2R_water_mons[] = {
    { 30, 35, SPECIES_GOLBAT },
    { 30, 35, SPECIES_GOLBAT },
    { 25, 35, SPECIES_SOLROCK },
    { 15, 25, SPECIES_SOLROCK },
    { 5, 15, SPECIES_SOLROCK },
};
static const struct WildPokemonInfo gMeteorFalls_1F_2R_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gMeteorFalls_1F_2R_water_mons),
    .wildPokemon = gMeteorFalls_1F_2R_water_mons,
};
static const struct WildPokemon gMeteorFalls_1F_2R_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 30, 35, SPECIES_WHISCASH },
    { 35, 40, SPECIES_WHISCASH },
    { 40, 45, SPECIES_WHISCASH },
};
static const struct WildPokemonInfo gMeteorFalls_1F_2R_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gMeteorFalls_1F_2R_fishing_mons),
    .wildPokemon = gMeteorFalls_1F_2R_fishing_mons,
};

// MAP_METEOR_FALLS_B1F_1R
static const struct WildPokemon gMeteorFalls_B1F_1R_land_mons[] = {
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_SOLROCK },
    { 33, 33, SPECIES_SOLROCK },
    { 37, 37, SPECIES_SOLROCK },
    { 35, 35, SPECIES_GOLBAT },
    { 39, 39, SPECIES_SOLROCK },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gMeteorFalls_B1F_1R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMeteorFalls_B1F_1R_land_mons),
    .wildPokemon = gMeteorFalls_B1F_1R_land_mons,
};
static const struct WildPokemon gMeteorFalls_B1F_1R_water_mons[] = {
    { 30, 35, SPECIES_GOLBAT },
    { 30, 35, SPECIES_GOLBAT },
    { 25, 35, SPECIES_SOLROCK },
    { 15, 25, SPECIES_SOLROCK },
    { 5, 15, SPECIES_SOLROCK },
};
static const struct WildPokemonInfo gMeteorFalls_B1F_1R_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gMeteorFalls_B1F_1R_water_mons),
    .wildPokemon = gMeteorFalls_B1F_1R_water_mons,
};
static const struct WildPokemon gMeteorFalls_B1F_1R_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_BARBOACH },
    { 25, 30, SPECIES_BARBOACH },
    { 30, 35, SPECIES_BARBOACH },
    { 30, 35, SPECIES_WHISCASH },
    { 35, 40, SPECIES_WHISCASH },
    { 40, 45, SPECIES_WHISCASH },
};
static const struct WildPokemonInfo gMeteorFalls_B1F_1R_fishing_mons_info = {
    .encounterRate = 30,
    .count = ARRAY_COUNT(gMeteorFalls_B1F_1R_fishing_mons),
    .wildPokemon = gMeteorFalls_B1F_1R_fishing_mons,
};

// MAP_SHOAL_CAVE_LOW_TIDE_STAIRS_ROOM
static const struct WildPokemon gShoalCave_LowTideStairsRoom_land_mons[] = {
    { 26, 26, SPECIES_ZUBAT },
    { 26, 26, SPECIES_SPHEAL },
    { 28, 28, SPECIES_ZUBAT },
    { 28, 28, SPECIES_SPHEAL },
    { 30, 30, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SPHEAL },
    { 32, 32, SPECIES_ZUBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
};
static const struct WildPokemonInfo gShoalCave_LowTideStairsRoom_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideStairsRoom_land_mons),
    .wildPokemon = gShoalCave_LowTideStairsRoom_land_mons,
};

// MAP_SHOAL_CAVE_LOW_TIDE_LOWER_ROOM
static const struct WildPokemon gShoalCave_LowTideLowerRoom_land_mons[] = {
    { 26, 26, SPECIES_ZUBAT },
    { 26, 26, SPECIES_SPHEAL },
    { 28, 28, SPECIES_ZUBAT },
    { 28, 28, SPECIES_SPHEAL },
    { 30, 30, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SPHEAL },
    { 32, 32, SPECIES_ZUBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
};
static const struct WildPokemonInfo gShoalCave_LowTideLowerRoom_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideLowerRoom_land_mons),
    .wildPokemon = gShoalCave_LowTideLowerRoom_land_mons,
};

// MAP_SHOAL_CAVE_LOW_TIDE_INNER_ROOM
static const struct WildPokemon gShoalCave_LowTideInnerRoom_land_mons[] = {
    { 26, 26, SPECIES_ZUBAT },
    { 26, 26, SPECIES_SPHEAL },
    { 28, 28, SPECIES_ZUBAT },
    { 28, 28, SPECIES_SPHEAL },
    { 30, 30, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SPHEAL },
    { 32, 32, SPECIES_ZUBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
};
static const struct WildPokemonInfo gShoalCave_LowTideInnerRoom_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideInnerRoom_land_mons),
    .wildPokemon = gShoalCave_LowTideInnerRoom_land_mons,
};
static const struct WildPokemon gShoalCave_LowTideInnerRoom_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_ZUBAT },
    { 25, 30, SPECIES_SPHEAL },
    { 25, 30, SPECIES_SPHEAL },
    { 25, 35, SPECIES_SPHEAL },
};
static const struct WildPokemonInfo gShoalCave_LowTideInnerRoom_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gShoalCave_LowTideInnerRoom_water_mons),
    .wildPokemon = gShoalCave_LowTideInnerRoom_water_mons,
};
static const struct WildPokemon gShoalCave_LowTideInnerRoom_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gShoalCave_LowTideInnerRoom_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideInnerRoom_fishing_mons),
    .wildPokemon = gShoalCave_LowTideInnerRoom_fishing_mons,
};

// MAP_SHOAL_CAVE_LOW_TIDE_ENTRANCE_ROOM
static const struct WildPokemon gShoalCave_LowTideEntranceRoom_land_mons[] = {
    { 26, 26, SPECIES_ZUBAT },
    { 26, 26, SPECIES_SPHEAL },
    { 28, 28, SPECIES_ZUBAT },
    { 28, 28, SPECIES_SPHEAL },
    { 30, 30, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SPHEAL },
    { 32, 32, SPECIES_ZUBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
    { 32, 32, SPECIES_GOLBAT },
    { 32, 32, SPECIES_SPHEAL },
};
static const struct WildPokemonInfo gShoalCave_LowTideEntranceRoom_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideEntranceRoom_land_mons),
    .wildPokemon = gShoalCave_LowTideEntranceRoom_land_mons,
};
static const struct WildPokemon gShoalCave_LowTideEntranceRoom_water_mons[] = {
    { 5, 35, SPECIES_TENTACOOL },
    { 5, 35, SPECIES_ZUBAT },
    { 25, 30, SPECIES_SPHEAL },
    { 25, 30, SPECIES_SPHEAL },
    { 25, 35, SPECIES_SPHEAL },
};
static const struct WildPokemonInfo gShoalCave_LowTideEntranceRoom_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gShoalCave_LowTideEntranceRoom_water_mons),
    .wildPokemon = gShoalCave_LowTideEntranceRoom_water_mons,
};
static const struct WildPokemon gShoalCave_LowTideEntranceRoom_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gShoalCave_LowTideEntranceRoom_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideEntranceRoom_fishing_mons),
    .wildPokemon = gShoalCave_LowTideEntranceRoom_fishing_mons,
};

// MAP_LILYCOVE_CITY
static const struct WeightedWildPokemon sWeighted_LILYCOVE_CITY_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_LAPRAS}, 5},
};
static const struct WildPokemonInfo gLilycoveCity_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_LILYCOVE_CITY_water_mons),
    .weightedPokemon = sWeighted_LILYCOVE_CITY_water_mons,
};
static const struct WildPokemon gLilycoveCity_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_STARYU },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gLilycoveCity_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gLilycoveCity_fishing_mons),
    .wildPokemon = gLilycoveCity_fishing_mons,
};

// MAP_DEWFORD_TOWN
static const struct WeightedWildPokemon sWeighted_DEWFORD_TOWN_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gDewfordTown_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_DEWFORD_TOWN_water_mons),
    .weightedPokemon = sWeighted_DEWFORD_TOWN_water_mons,
};
static const struct WildPokemon gDewfordTown_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gDewfordTown_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gDewfordTown_fishing_mons),
    .wildPokemon = gDewfordTown_fishing_mons,
};

// MAP_SLATEPORT_CITY
static const struct WeightedWildPokemon sWeighted_SLATEPORT_CITY_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gSlateportCity_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_SLATEPORT_CITY_water_mons),
    .weightedPokemon = sWeighted_SLATEPORT_CITY_water_mons,
};
static const struct WildPokemon gSlateportCity_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_WAILMER },
    { 20, 25, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gSlateportCity_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSlateportCity_fishing_mons),
    .wildPokemon = gSlateportCity_fishing_mons,
};

// MAP_MOSSDEEP_CITY
static const struct WeightedWildPokemon sWeighted_MOSSDEEP_CITY_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_LAPRAS}, 5},
};
static const struct WildPokemonInfo gMossdeepCity_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_MOSSDEEP_CITY_water_mons),
    .weightedPokemon = sWeighted_MOSSDEEP_CITY_water_mons,
};
static const struct WildPokemon gMossdeepCity_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gMossdeepCity_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMossdeepCity_fishing_mons),
    .wildPokemon = gMossdeepCity_fishing_mons,
};

// MAP_PACIFIDLOG_TOWN
static const struct WeightedWildPokemon sWeighted_PACIFIDLOG_TOWN_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gPacifidlogTown_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_PACIFIDLOG_TOWN_water_mons),
    .weightedPokemon = sWeighted_PACIFIDLOG_TOWN_water_mons,
};
static const struct WildPokemon gPacifidlogTown_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_SHARPEDO },
    { 30, 35, SPECIES_WAILMER },
    { 25, 30, SPECIES_WAILMER },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gPacifidlogTown_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gPacifidlogTown_fishing_mons),
    .wildPokemon = gPacifidlogTown_fishing_mons,
};

// MAP_EVER_GRANDE_CITY
static const struct WeightedWildPokemon sWeighted_EVER_GRANDE_CITY_water_mons[] = {
    {{5, 35, SPECIES_TENTACOOL}, 60},
    {{10, 30, SPECIES_MANTINE}, 35},
    {{25, 30, SPECIES_PELIPPER}, 5},
};
static const struct WildPokemonInfo gEverGrandeCity_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_EVER_GRANDE_CITY_water_mons),
    .weightedPokemon = sWeighted_EVER_GRANDE_CITY_water_mons,
};
static const struct WildPokemon gEverGrandeCity_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_LUVDISC },
    { 10, 30, SPECIES_WAILMER },
    { 30, 35, SPECIES_LUVDISC },
    { 30, 35, SPECIES_WAILMER },
    { 30, 35, SPECIES_CORSOLA },
    { 35, 40, SPECIES_WAILMER },
    { 40, 45, SPECIES_WAILMER },
};
static const struct WildPokemonInfo gEverGrandeCity_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gEverGrandeCity_fishing_mons),
    .wildPokemon = gEverGrandeCity_fishing_mons,
};

// MAP_PETALBURG_CITY
static const struct WildPokemon gPetalburgCity_water_mons[] = {
    { 20, 30, SPECIES_MARILL },
    { 10, 20, SPECIES_MARILL },
    { 30, 35, SPECIES_MARILL },
    { 5, 10, SPECIES_MARILL },
    { 5, 10, SPECIES_MARILL },
};
static const struct WildPokemonInfo gPetalburgCity_water_mons_info = {
    .encounterRate = 1,
    .count = ARRAY_COUNT(gPetalburgCity_water_mons),
    .wildPokemon = gPetalburgCity_water_mons,
};
static const struct WildPokemon gPetalburgCity_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_GOLDEEN },
    { 10, 30, SPECIES_CORPHISH },
    { 25, 30, SPECIES_CORPHISH },
    { 30, 35, SPECIES_CORPHISH },
    { 20, 25, SPECIES_CORPHISH },
    { 35, 40, SPECIES_CORPHISH },
    { 40, 45, SPECIES_CORPHISH },
};
static const struct WildPokemonInfo gPetalburgCity_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gPetalburgCity_fishing_mons),
    .wildPokemon = gPetalburgCity_fishing_mons,
};

// MAP_UNDERWATER_ROUTE124
static const struct WeightedWildPokemon sWeighted_UNDERWATER_ROUTE124_water_mons[] = {
    {{20, 30, SPECIES_CLAMPERL}, 45},
    {{20, 30, SPECIES_CHINCHOU}, 30},
    {{30, 35, SPECIES_CLAMPERL}, 5},
    {{30, 35, SPECIES_RELICANTH}, 4},
    {{30, 35, SPECIES_RELICANTH}, 1},
    {{25, 30, SPECIES_KABUTO}, 10},
    {{25, 30, SPECIES_OMANYTE}, 5},
};
static const struct WildPokemonInfo gUnderwater_Route124_water_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(sWeighted_UNDERWATER_ROUTE124_water_mons),
    .weightedPokemon = sWeighted_UNDERWATER_ROUTE124_water_mons,
};

// MAP_SHOAL_CAVE_LOW_TIDE_ICE_ROOM
static const struct WildPokemon gShoalCave_LowTideIceRoom_land_mons[] = {
    { 26, 26, SPECIES_ZUBAT },
    { 26, 26, SPECIES_SPHEAL },
    { 28, 28, SPECIES_ZUBAT },
    { 28, 28, SPECIES_SPHEAL },
    { 30, 30, SPECIES_ZUBAT },
    { 30, 30, SPECIES_SPHEAL },
    { 26, 26, SPECIES_SNORUNT },
    { 32, 32, SPECIES_SPHEAL },
    { 30, 30, SPECIES_GOLBAT },
    { 28, 28, SPECIES_SNORUNT },
    { 32, 32, SPECIES_GOLBAT },
    { 30, 30, SPECIES_SNORUNT },
};
static const struct WildPokemonInfo gShoalCave_LowTideIceRoom_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gShoalCave_LowTideIceRoom_land_mons),
    .wildPokemon = gShoalCave_LowTideIceRoom_land_mons,
};

// MAP_SKY_PILLAR_1F
static const struct WildPokemon gSkyPillar_1F_land_mons[] = {
    { 33, 33, SPECIES_SABLEYE },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 34, 34, SPECIES_SABLEYE },
    { 36, 36, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_BANETTE },
    { 38, 38, SPECIES_BANETTE },
    { 36, 36, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_CLAYDOL },
    { 38, 38, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_CLAYDOL },
    { 38, 38, SPECIES_CLAYDOL },
};
static const struct WildPokemonInfo gSkyPillar_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSkyPillar_1F_land_mons),
    .wildPokemon = gSkyPillar_1F_land_mons,
};

// MAP_SOOTOPOLIS_CITY
static const struct WildPokemon gSootopolisCity_water_mons[] = {
    { 5, 35, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_MAGIKARP },
    { 15, 25, SPECIES_MAGIKARP },
    { 25, 30, SPECIES_MAGIKARP },
    { 25, 30, SPECIES_MAGIKARP },
};
static const struct WildPokemonInfo gSootopolisCity_water_mons_info = {
    .encounterRate = 1,
    .count = ARRAY_COUNT(gSootopolisCity_water_mons),
    .wildPokemon = gSootopolisCity_water_mons,
};
static const struct WildPokemon gSootopolisCity_fishing_mons[] = {
    { 5, 10, SPECIES_MAGIKARP },
    { 5, 10, SPECIES_TENTACOOL },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_MAGIKARP },
    { 10, 30, SPECIES_MAGIKARP },
    { 30, 35, SPECIES_MAGIKARP },
    { 30, 35, SPECIES_MAGIKARP },
    { 35, 40, SPECIES_GYARADOS },
    { 35, 45, SPECIES_GYARADOS },
    { 5, 45, SPECIES_GYARADOS },
};
static const struct WildPokemonInfo gSootopolisCity_fishing_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSootopolisCity_fishing_mons),
    .wildPokemon = gSootopolisCity_fishing_mons,
};

// MAP_SKY_PILLAR_3F
static const struct WildPokemon gSkyPillar_3F_land_mons[] = {
    { 33, 33, SPECIES_SABLEYE },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 34, 34, SPECIES_SABLEYE },
    { 36, 36, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_BANETTE },
    { 38, 38, SPECIES_BANETTE },
    { 36, 36, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_CLAYDOL },
    { 38, 38, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_CLAYDOL },
    { 38, 38, SPECIES_CLAYDOL },
};
static const struct WildPokemonInfo gSkyPillar_3F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSkyPillar_3F_land_mons),
    .wildPokemon = gSkyPillar_3F_land_mons,
};

// MAP_SKY_PILLAR_5F
static const struct WildPokemon gSkyPillar_5F_land_mons[] = {
    { 33, 33, SPECIES_SABLEYE },
    { 34, 34, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 34, 34, SPECIES_SABLEYE },
    { 36, 36, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_BANETTE },
    { 38, 38, SPECIES_BANETTE },
    { 36, 36, SPECIES_CLAYDOL },
    { 37, 37, SPECIES_CLAYDOL },
    { 38, 38, SPECIES_ALTARIA },
    { 39, 39, SPECIES_ALTARIA },
    { 39, 39, SPECIES_ALTARIA },
};
static const struct WildPokemonInfo gSkyPillar_5F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gSkyPillar_5F_land_mons),
    .wildPokemon = gSkyPillar_5F_land_mons,
};

// MAP_SAFARI_ZONE_SOUTHEAST
static const struct WildPokemon gSafariZone_Southeast_land_mons[] = {
    { 33, 33, SPECIES_SUNKERN },
    { 34, 34, SPECIES_MAREEP },
    { 35, 35, SPECIES_SUNKERN },
    { 36, 36, SPECIES_MAREEP },
    { 34, 34, SPECIES_AIPOM },
    { 33, 33, SPECIES_SPINARAK },
    { 35, 35, SPECIES_HOOTHOOT },
    { 34, 34, SPECIES_SNUBBULL },
    { 36, 36, SPECIES_STANTLER },
    { 37, 37, SPECIES_GLIGAR },
    { 39, 39, SPECIES_STANTLER },
    { 40, 40, SPECIES_GLIGAR },
};
static const struct WildPokemonInfo gSafariZone_Southeast_land_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_Southeast_land_mons),
    .wildPokemon = gSafariZone_Southeast_land_mons,
};
static const struct WildPokemon gSafariZone_Southeast_water_mons[] = {
    { 25, 30, SPECIES_WOOPER },
    { 25, 30, SPECIES_MARILL },
    { 25, 30, SPECIES_MARILL },
    { 30, 35, SPECIES_MARILL },
    { 35, 40, SPECIES_QUAGSIRE },
};
static const struct WildPokemonInfo gSafariZone_Southeast_water_mons_info = {
    .encounterRate = 9,
    .count = ARRAY_COUNT(gSafariZone_Southeast_water_mons),
    .wildPokemon = gSafariZone_Southeast_water_mons,
};
static const struct WildPokemon gSafariZone_Southeast_fishing_mons[] = {
    { 25, 30, SPECIES_MAGIKARP },
    { 25, 30, SPECIES_GOLDEEN },
    { 25, 30, SPECIES_MAGIKARP },
    { 25, 30, SPECIES_GOLDEEN },
    { 30, 35, SPECIES_REMORAID },
    { 25, 30, SPECIES_GOLDEEN },
    { 25, 30, SPECIES_REMORAID },
    { 30, 35, SPECIES_REMORAID },
    { 30, 35, SPECIES_REMORAID },
    { 35, 40, SPECIES_OCTILLERY },
};
static const struct WildPokemonInfo gSafariZone_Southeast_fishing_mons_info = {
    .encounterRate = 35,
    .count = ARRAY_COUNT(gSafariZone_Southeast_fishing_mons),
    .wildPokemon = gSafariZone_Southeast_fishing_mons,
};

// MAP_SAFARI_ZONE_NORTHEAST
static const struct WildPokemon gSafariZone_Northeast_land_mons[] = {
    { 33, 33, SPECIES_AIPOM },
    { 34, 34, SPECIES_TEDDIURSA },
    { 35, 35, SPECIES_AIPOM },
    { 36, 36, SPECIES_TEDDIURSA },
    { 34, 34, SPECIES_SUNKERN },
    { 33, 33, SPECIES_LEDYBA },
    { 35, 35, SPECIES_HOOTHOOT },
    { 34, 34, SPECIES_PINECO },
    { 36, 36, SPECIES_HOUNDOUR },
    { 37, 37, SPECIES_MILTANK },
    { 39, 39, SPECIES_HOUNDOUR },
    { 40, 40, SPECIES_MILTANK },
};
static const struct WildPokemonInfo gSafariZone_Northeast_land_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_Northeast_land_mons),
    .wildPokemon = gSafariZone_Northeast_land_mons,
};
static const struct WildPokemon gSafariZone_Northeast_rock_smash_mons[] = {
    { 25, 30, SPECIES_SHUCKLE },
    { 20, 25, SPECIES_SHUCKLE },
    { 30, 35, SPECIES_SHUCKLE },
    { 30, 35, SPECIES_SHUCKLE },
    { 35, 40, SPECIES_SHUCKLE },
};
static const struct WildPokemonInfo gSafariZone_Northeast_rock_smash_mons_info = {
    .encounterRate = 25,
    .count = ARRAY_COUNT(gSafariZone_Northeast_rock_smash_mons),
    .wildPokemon = gSafariZone_Northeast_rock_smash_mons,
};

// MAP_MAGMA_HIDEOUT_1F
static const struct WildPokemon gMagmaHideout_1F_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_1F_land_mons),
    .wildPokemon = gMagmaHideout_1F_land_mons,
};

// MAP_MAGMA_HIDEOUT_2F_1R
static const struct WildPokemon gMagmaHideout_2F_1R_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_2F_1R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_2F_1R_land_mons),
    .wildPokemon = gMagmaHideout_2F_1R_land_mons,
};

// MAP_MAGMA_HIDEOUT_2F_2R
static const struct WildPokemon gMagmaHideout_2F_2R_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_2F_2R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_2F_2R_land_mons),
    .wildPokemon = gMagmaHideout_2F_2R_land_mons,
};

// MAP_MAGMA_HIDEOUT_3F_1R
static const struct WildPokemon gMagmaHideout_3F_1R_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_3F_1R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_3F_1R_land_mons),
    .wildPokemon = gMagmaHideout_3F_1R_land_mons,
};

// MAP_MAGMA_HIDEOUT_3F_2R
static const struct WildPokemon gMagmaHideout_3F_2R_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_3F_2R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_3F_2R_land_mons),
    .wildPokemon = gMagmaHideout_3F_2R_land_mons,
};

// MAP_MAGMA_HIDEOUT_4F
static const struct WildPokemon gMagmaHideout_4F_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_4F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_4F_land_mons),
    .wildPokemon = gMagmaHideout_4F_land_mons,
};

// MAP_MAGMA_HIDEOUT_3F_3R
static const struct WildPokemon gMagmaHideout_3F_3R_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_3F_3R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_3F_3R_land_mons),
    .wildPokemon = gMagmaHideout_3F_3R_land_mons,
};

// MAP_MAGMA_HIDEOUT_2F_3R
static const struct WildPokemon gMagmaHideout_2F_3R_land_mons[] = {
    { 27, 27, SPECIES_GEODUDE },
    { 28, 28, SPECIES_TORKOAL },
    { 28, 28, SPECIES_GEODUDE },
    { 30, 30, SPECIES_TORKOAL },
    { 29, 29, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GEODUDE },
    { 30, 30, SPECIES_GRAVELER },
    { 30, 30, SPECIES_GRAVELER },
    { 31, 31, SPECIES_GRAVELER },
    { 32, 32, SPECIES_GRAVELER },
    { 33, 33, SPECIES_GRAVELER },
};
static const struct WildPokemonInfo gMagmaHideout_2F_3R_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMagmaHideout_2F_3R_land_mons),
    .wildPokemon = gMagmaHideout_2F_3R_land_mons,
};

// MAP_MIRAGE_TOWER_1F
static const struct WildPokemon gMirageTower_1F_land_mons[] = {
    { 21, 21, SPECIES_SANDSHREW },
    { 21, 21, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 22, 22, SPECIES_SANDSHREW },
    { 22, 22, SPECIES_TRAPINCH },
    { 23, 23, SPECIES_SANDSHREW },
    { 23, 23, SPECIES_TRAPINCH },
    { 24, 24, SPECIES_SANDSHREW },
    { 24, 24, SPECIES_TRAPINCH },
};
static const struct WildPokemonInfo gMirageTower_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMirageTower_1F_land_mons),
    .wildPokemon = gMirageTower_1F_land_mons,
};

// MAP_MIRAGE_TOWER_2F
static const struct WildPokemon gMirageTower_2F_land_mons[] = {
    { 21, 21, SPECIES_SANDSHREW },
    { 21, 21, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 22, 22, SPECIES_SANDSHREW },
    { 22, 22, SPECIES_TRAPINCH },
    { 23, 23, SPECIES_SANDSHREW },
    { 23, 23, SPECIES_TRAPINCH },
    { 24, 24, SPECIES_SANDSHREW },
    { 24, 24, SPECIES_TRAPINCH },
};
static const struct WildPokemonInfo gMirageTower_2F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMirageTower_2F_land_mons),
    .wildPokemon = gMirageTower_2F_land_mons,
};

// MAP_MIRAGE_TOWER_3F
static const struct WildPokemon gMirageTower_3F_land_mons[] = {
    { 21, 21, SPECIES_SANDSHREW },
    { 21, 21, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 22, 22, SPECIES_SANDSHREW },
    { 22, 22, SPECIES_TRAPINCH },
    { 23, 23, SPECIES_SANDSHREW },
    { 23, 23, SPECIES_TRAPINCH },
    { 24, 24, SPECIES_SANDSHREW },
    { 24, 24, SPECIES_TRAPINCH },
};
static const struct WildPokemonInfo gMirageTower_3F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMirageTower_3F_land_mons),
    .wildPokemon = gMirageTower_3F_land_mons,
};

// MAP_MIRAGE_TOWER_4F
static const struct WildPokemon gMirageTower_4F_land_mons[] = {
    { 21, 21, SPECIES_SANDSHREW },
    { 21, 21, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 20, 20, SPECIES_SANDSHREW },
    { 20, 20, SPECIES_TRAPINCH },
    { 22, 22, SPECIES_SANDSHREW },
    { 22, 22, SPECIES_TRAPINCH },
    { 23, 23, SPECIES_SANDSHREW },
    { 23, 23, SPECIES_TRAPINCH },
    { 24, 24, SPECIES_SANDSHREW },
    { 24, 24, SPECIES_TRAPINCH },
};
static const struct WildPokemonInfo gMirageTower_4F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMirageTower_4F_land_mons),
    .wildPokemon = gMirageTower_4F_land_mons,
};

// MAP_DESERT_UNDERPASS
static const struct WildPokemon gDesertUnderpass_land_mons[] = {
    { 38, 38, SPECIES_DITTO },
    { 35, 35, SPECIES_WHISMUR },
    { 40, 40, SPECIES_DITTO },
    { 40, 40, SPECIES_LOUDRED },
    { 41, 41, SPECIES_DITTO },
    { 36, 36, SPECIES_WHISMUR },
    { 38, 38, SPECIES_LOUDRED },
    { 42, 42, SPECIES_DITTO },
    { 38, 38, SPECIES_WHISMUR },
    { 43, 43, SPECIES_DITTO },
    { 44, 44, SPECIES_LOUDRED },
    { 45, 45, SPECIES_DITTO },
};
static const struct WildPokemonInfo gDesertUnderpass_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gDesertUnderpass_land_mons),
    .wildPokemon = gDesertUnderpass_land_mons,
};

// MAP_ARTISAN_CAVE_B1F
static const struct WildPokemon gArtisanCave_B1F_land_mons[] = {
    { 40, 40, SPECIES_SMEARGLE },
    { 41, 41, SPECIES_SMEARGLE },
    { 42, 42, SPECIES_SMEARGLE },
    { 43, 43, SPECIES_SMEARGLE },
    { 44, 44, SPECIES_SMEARGLE },
    { 45, 45, SPECIES_SMEARGLE },
    { 46, 46, SPECIES_SMEARGLE },
    { 47, 47, SPECIES_SMEARGLE },
    { 48, 48, SPECIES_SMEARGLE },
    { 49, 49, SPECIES_SMEARGLE },
    { 50, 50, SPECIES_SMEARGLE },
    { 50, 50, SPECIES_SMEARGLE },
};
static const struct WildPokemonInfo gArtisanCave_B1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gArtisanCave_B1F_land_mons),
    .wildPokemon = gArtisanCave_B1F_land_mons,
};

// MAP_ARTISAN_CAVE_1F
static const struct WildPokemon gArtisanCave_1F_land_mons[] = {
    { 40, 40, SPECIES_SMEARGLE },
    { 41, 41, SPECIES_SMEARGLE },
    { 42, 42, SPECIES_SMEARGLE },
    { 43, 43, SPECIES_SMEARGLE },
    { 44, 44, SPECIES_SMEARGLE },
    { 45, 45, SPECIES_SMEARGLE },
    { 46, 46, SPECIES_SMEARGLE },
    { 47, 47, SPECIES_SMEARGLE },
    { 48, 48, SPECIES_SMEARGLE },
    { 49, 49, SPECIES_SMEARGLE },
    { 50, 50, SPECIES_SMEARGLE },
    { 50, 50, SPECIES_SMEARGLE },
};
static const struct WildPokemonInfo gArtisanCave_1F_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gArtisanCave_1F_land_mons),
    .wildPokemon = gArtisanCave_1F_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave1_land_mons[] = {
    { 10, 10, SPECIES_ZUBAT },
    { 12, 12, SPECIES_ZUBAT },
    { 8, 8, SPECIES_ZUBAT },
    { 14, 14, SPECIES_ZUBAT },
    { 10, 10, SPECIES_ZUBAT },
    { 12, 12, SPECIES_ZUBAT },
    { 16, 16, SPECIES_ZUBAT },
    { 6, 6, SPECIES_ZUBAT },
    { 8, 8, SPECIES_ZUBAT },
    { 14, 14, SPECIES_ZUBAT },
    { 8, 8, SPECIES_ZUBAT },
    { 14, 14, SPECIES_ZUBAT },
};
static const struct WildPokemonInfo gAlteringCave1_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave1_land_mons),
    .wildPokemon = gAlteringCave1_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave2_land_mons[] = {
    { 7, 7, SPECIES_MAREEP },
    { 9, 9, SPECIES_MAREEP },
    { 5, 5, SPECIES_MAREEP },
    { 11, 11, SPECIES_MAREEP },
    { 7, 7, SPECIES_MAREEP },
    { 9, 9, SPECIES_MAREEP },
    { 13, 13, SPECIES_MAREEP },
    { 3, 3, SPECIES_MAREEP },
    { 5, 5, SPECIES_MAREEP },
    { 11, 11, SPECIES_MAREEP },
    { 5, 5, SPECIES_MAREEP },
    { 11, 11, SPECIES_MAREEP },
};
static const struct WildPokemonInfo gAlteringCave2_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave2_land_mons),
    .wildPokemon = gAlteringCave2_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave3_land_mons[] = {
    { 23, 23, SPECIES_PINECO },
    { 25, 25, SPECIES_PINECO },
    { 22, 22, SPECIES_PINECO },
    { 27, 27, SPECIES_PINECO },
    { 23, 23, SPECIES_PINECO },
    { 25, 25, SPECIES_PINECO },
    { 29, 29, SPECIES_PINECO },
    { 19, 19, SPECIES_PINECO },
    { 21, 21, SPECIES_PINECO },
    { 27, 27, SPECIES_PINECO },
    { 21, 21, SPECIES_PINECO },
    { 27, 27, SPECIES_PINECO },
};
static const struct WildPokemonInfo gAlteringCave3_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave3_land_mons),
    .wildPokemon = gAlteringCave3_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave4_land_mons[] = {
    { 16, 16, SPECIES_HOUNDOUR },
    { 18, 18, SPECIES_HOUNDOUR },
    { 14, 14, SPECIES_HOUNDOUR },
    { 20, 20, SPECIES_HOUNDOUR },
    { 16, 16, SPECIES_HOUNDOUR },
    { 18, 18, SPECIES_HOUNDOUR },
    { 22, 22, SPECIES_HOUNDOUR },
    { 12, 12, SPECIES_HOUNDOUR },
    { 14, 14, SPECIES_HOUNDOUR },
    { 20, 20, SPECIES_HOUNDOUR },
    { 14, 14, SPECIES_HOUNDOUR },
    { 20, 20, SPECIES_HOUNDOUR },
};
static const struct WildPokemonInfo gAlteringCave4_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave4_land_mons),
    .wildPokemon = gAlteringCave4_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave5_land_mons[] = {
    { 10, 10, SPECIES_TEDDIURSA },
    { 12, 12, SPECIES_TEDDIURSA },
    { 8, 8, SPECIES_TEDDIURSA },
    { 14, 14, SPECIES_TEDDIURSA },
    { 10, 10, SPECIES_TEDDIURSA },
    { 12, 12, SPECIES_TEDDIURSA },
    { 16, 16, SPECIES_TEDDIURSA },
    { 6, 6, SPECIES_TEDDIURSA },
    { 8, 8, SPECIES_TEDDIURSA },
    { 14, 14, SPECIES_TEDDIURSA },
    { 8, 8, SPECIES_TEDDIURSA },
    { 14, 14, SPECIES_TEDDIURSA },
};
static const struct WildPokemonInfo gAlteringCave5_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave5_land_mons),
    .wildPokemon = gAlteringCave5_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave6_land_mons[] = {
    { 22, 22, SPECIES_AIPOM },
    { 24, 24, SPECIES_AIPOM },
    { 20, 20, SPECIES_AIPOM },
    { 26, 26, SPECIES_AIPOM },
    { 22, 22, SPECIES_AIPOM },
    { 24, 24, SPECIES_AIPOM },
    { 28, 28, SPECIES_AIPOM },
    { 18, 18, SPECIES_AIPOM },
    { 20, 20, SPECIES_AIPOM },
    { 26, 26, SPECIES_AIPOM },
    { 20, 20, SPECIES_AIPOM },
    { 26, 26, SPECIES_AIPOM },
};
static const struct WildPokemonInfo gAlteringCave6_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave6_land_mons),
    .wildPokemon = gAlteringCave6_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave7_land_mons[] = {
    { 22, 22, SPECIES_SHUCKLE },
    { 24, 24, SPECIES_SHUCKLE },
    { 20, 20, SPECIES_SHUCKLE },
    { 26, 26, SPECIES_SHUCKLE },
    { 22, 22, SPECIES_SHUCKLE },
    { 24, 24, SPECIES_SHUCKLE },
    { 28, 28, SPECIES_SHUCKLE },
    { 18, 18, SPECIES_SHUCKLE },
    { 20, 20, SPECIES_SHUCKLE },
    { 26, 26, SPECIES_SHUCKLE },
    { 20, 20, SPECIES_SHUCKLE },
    { 26, 26, SPECIES_SHUCKLE },
};
static const struct WildPokemonInfo gAlteringCave7_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave7_land_mons),
    .wildPokemon = gAlteringCave7_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave8_land_mons[] = {
    { 22, 22, SPECIES_STANTLER },
    { 24, 24, SPECIES_STANTLER },
    { 20, 20, SPECIES_STANTLER },
    { 26, 26, SPECIES_STANTLER },
    { 22, 22, SPECIES_STANTLER },
    { 24, 24, SPECIES_STANTLER },
    { 28, 28, SPECIES_STANTLER },
    { 18, 18, SPECIES_STANTLER },
    { 20, 20, SPECIES_STANTLER },
    { 26, 26, SPECIES_STANTLER },
    { 20, 20, SPECIES_STANTLER },
    { 26, 26, SPECIES_STANTLER },
};
static const struct WildPokemonInfo gAlteringCave8_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave8_land_mons),
    .wildPokemon = gAlteringCave8_land_mons,
};

// MAP_ALTERING_CAVE
static const struct WildPokemon gAlteringCave9_land_mons[] = {
    { 22, 22, SPECIES_SMEARGLE },
    { 24, 24, SPECIES_SMEARGLE },
    { 20, 20, SPECIES_SMEARGLE },
    { 26, 26, SPECIES_SMEARGLE },
    { 22, 22, SPECIES_SMEARGLE },
    { 24, 24, SPECIES_SMEARGLE },
    { 28, 28, SPECIES_SMEARGLE },
    { 18, 18, SPECIES_SMEARGLE },
    { 20, 20, SPECIES_SMEARGLE },
    { 26, 26, SPECIES_SMEARGLE },
    { 20, 20, SPECIES_SMEARGLE },
    { 26, 26, SPECIES_SMEARGLE },
};
static const struct WildPokemonInfo gAlteringCave9_land_mons_info = {
    .encounterRate = 7,
    .count = ARRAY_COUNT(gAlteringCave9_land_mons),
    .wildPokemon = gAlteringCave9_land_mons,
};

// MAP_METEOR_FALLS_STEVENS_CAVE
static const struct WildPokemon gMeteorFalls_StevensCave_land_mons[] = {
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_GOLBAT },
    { 33, 33, SPECIES_GOLBAT },
    { 35, 35, SPECIES_SOLROCK },
    { 33, 33, SPECIES_SOLROCK },
    { 37, 37, SPECIES_SOLROCK },
    { 35, 35, SPECIES_GOLBAT },
    { 39, 39, SPECIES_SOLROCK },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
    { 38, 38, SPECIES_GOLBAT },
    { 40, 40, SPECIES_GOLBAT },
};
static const struct WildPokemonInfo gMeteorFalls_StevensCave_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gMeteorFalls_StevensCave_land_mons),
    .wildPokemon = gMeteorFalls_StevensCave_land_mons,
};

const struct WildPokemonHeader gWildMonHeaders[] = {
    { .mapGroup = MAP_GROUP(MAP_ROUTE101), .mapNum = MAP_NUM(MAP_ROUTE101), .landMonsInfo = &gRoute101_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE102), .mapNum = MAP_NUM(MAP_ROUTE102), .landMonsInfo = &gRoute102_land_mons_info, .waterMonsInfo = &gRoute102_water_mons_info, .fishingMonsInfo = &gRoute102_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE103), .mapNum = MAP_NUM(MAP_ROUTE103), .landMonsInfo = &gRoute103_land_mons_info, .waterMonsInfo = &gRoute103_water_mons_info, .fishingMonsInfo = &gRoute103_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE104), .mapNum = MAP_NUM(MAP_ROUTE104), .landMonsInfo = &gRoute104_land_mons_info, .waterMonsInfo = &gRoute104_water_mons_info, .fishingMonsInfo = &gRoute104_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE105), .mapNum = MAP_NUM(MAP_ROUTE105), .waterMonsInfo = &gRoute105_water_mons_info, .fishingMonsInfo = &gRoute105_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE110), .mapNum = MAP_NUM(MAP_ROUTE110), .landMonsInfo = &gRoute110_land_mons_info, .waterMonsInfo = &gRoute110_water_mons_info, .fishingMonsInfo = &gRoute110_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE111), .mapNum = MAP_NUM(MAP_ROUTE111), .landMonsInfo = &gRoute111_land_mons_info, .waterMonsInfo = &gRoute111_water_mons_info, .rockSmashMonsInfo = &gRoute111_rock_smash_mons_info, .fishingMonsInfo = &gRoute111_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE112), .mapNum = MAP_NUM(MAP_ROUTE112), .landMonsInfo = &gRoute112_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE113), .mapNum = MAP_NUM(MAP_ROUTE113), .landMonsInfo = &gRoute113_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE114), .mapNum = MAP_NUM(MAP_ROUTE114), .landMonsInfo = &gRoute114_land_mons_info, .waterMonsInfo = &gRoute114_water_mons_info, .rockSmashMonsInfo = &gRoute114_rock_smash_mons_info, .fishingMonsInfo = &gRoute114_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE116), .mapNum = MAP_NUM(MAP_ROUTE116), .landMonsInfo = &gRoute116_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE117), .mapNum = MAP_NUM(MAP_ROUTE117), .landMonsInfo = &gRoute117_land_mons_info, .waterMonsInfo = &gRoute117_water_mons_info, .fishingMonsInfo = &gRoute117_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE118), .mapNum = MAP_NUM(MAP_ROUTE118), .landMonsInfo = &gRoute118_land_mons_info, .waterMonsInfo = &gRoute118_water_mons_info, .fishingMonsInfo = &gRoute118_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE124), .mapNum = MAP_NUM(MAP_ROUTE124), .waterMonsInfo = &gRoute124_water_mons_info, .fishingMonsInfo = &gRoute124_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_PETALBURG_WOODS), .mapNum = MAP_NUM(MAP_PETALBURG_WOODS), .landMonsInfo = &gPetalburgWoods_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_RUSTURF_TUNNEL), .mapNum = MAP_NUM(MAP_RUSTURF_TUNNEL), .landMonsInfo = &gRusturfTunnel_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_GRANITE_CAVE_1F), .mapNum = MAP_NUM(MAP_GRANITE_CAVE_1F), .landMonsInfo = &gGraniteCave_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_GRANITE_CAVE_B1F), .mapNum = MAP_NUM(MAP_GRANITE_CAVE_B1F), .landMonsInfo = &gGraniteCave_B1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_1F), .mapNum = MAP_NUM(MAP_MT_PYRE_1F), .landMonsInfo = &gMtPyre_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_VICTORY_ROAD_1F), .mapNum = MAP_NUM(MAP_VICTORY_ROAD_1F), .landMonsInfo = &gVictoryRoad_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SAFARI_ZONE_SOUTH), .mapNum = MAP_NUM(MAP_SAFARI_ZONE_SOUTH), .landMonsInfo = &gSafariZone_South_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_UNDERWATER_ROUTE126), .mapNum = MAP_NUM(MAP_UNDERWATER_ROUTE126), .waterMonsInfo = &gUnderwater_Route126_water_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ABANDONED_SHIP_ROOMS_B1F), .mapNum = MAP_NUM(MAP_ABANDONED_SHIP_ROOMS_B1F), .waterMonsInfo = &gAbandonedShip_Rooms_B1F_water_mons_info, .fishingMonsInfo = &gAbandonedShip_Rooms_B1F_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_GRANITE_CAVE_B2F), .mapNum = MAP_NUM(MAP_GRANITE_CAVE_B2F), .landMonsInfo = &gGraniteCave_B2F_land_mons_info, .rockSmashMonsInfo = &gGraniteCave_B2F_rock_smash_mons_info },
    { .mapGroup = MAP_GROUP(MAP_FIERY_PATH), .mapNum = MAP_NUM(MAP_FIERY_PATH), .landMonsInfo = &gFieryPath_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_METEOR_FALLS_B1F_2R), .mapNum = MAP_NUM(MAP_METEOR_FALLS_B1F_2R), .landMonsInfo = &gMeteorFalls_B1F_2R_land_mons_info, .waterMonsInfo = &gMeteorFalls_B1F_2R_water_mons_info, .fishingMonsInfo = &gMeteorFalls_B1F_2R_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_JAGGED_PASS), .mapNum = MAP_NUM(MAP_JAGGED_PASS), .landMonsInfo = &gJaggedPass_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE106), .mapNum = MAP_NUM(MAP_ROUTE106), .waterMonsInfo = &gRoute106_water_mons_info, .fishingMonsInfo = &gRoute106_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE107), .mapNum = MAP_NUM(MAP_ROUTE107), .waterMonsInfo = &gRoute107_water_mons_info, .fishingMonsInfo = &gRoute107_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE108), .mapNum = MAP_NUM(MAP_ROUTE108), .waterMonsInfo = &gRoute108_water_mons_info, .fishingMonsInfo = &gRoute108_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE109), .mapNum = MAP_NUM(MAP_ROUTE109), .waterMonsInfo = &gRoute109_water_mons_info, .fishingMonsInfo = &gRoute109_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE115), .mapNum = MAP_NUM(MAP_ROUTE115), .landMonsInfo = &gRoute115_land_mons_info, .waterMonsInfo = &gRoute115_water_mons_info, .fishingMonsInfo = &gRoute115_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_NEW_MAUVILLE_INSIDE), .mapNum = MAP_NUM(MAP_NEW_MAUVILLE_INSIDE), .landMonsInfo = &gNewMauville_Inside_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE119), .mapNum = MAP_NUM(MAP_ROUTE119), .landMonsInfo = &gRoute119_land_mons_info, .waterMonsInfo = &gRoute119_water_mons_info, .fishingMonsInfo = &gRoute119_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE120), .mapNum = MAP_NUM(MAP_ROUTE120), .landMonsInfo = &gRoute120_land_mons_info, .waterMonsInfo = &gRoute120_water_mons_info, .fishingMonsInfo = &gRoute120_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE121), .mapNum = MAP_NUM(MAP_ROUTE121), .landMonsInfo = &gRoute121_land_mons_info, .waterMonsInfo = &gRoute121_water_mons_info, .fishingMonsInfo = &gRoute121_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE122), .mapNum = MAP_NUM(MAP_ROUTE122), .waterMonsInfo = &gRoute122_water_mons_info, .fishingMonsInfo = &gRoute122_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE123), .mapNum = MAP_NUM(MAP_ROUTE123), .landMonsInfo = &gRoute123_land_mons_info, .waterMonsInfo = &gRoute123_water_mons_info, .fishingMonsInfo = &gRoute123_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_2F), .mapNum = MAP_NUM(MAP_MT_PYRE_2F), .landMonsInfo = &gMtPyre_2F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_3F), .mapNum = MAP_NUM(MAP_MT_PYRE_3F), .landMonsInfo = &gMtPyre_3F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_4F), .mapNum = MAP_NUM(MAP_MT_PYRE_4F), .landMonsInfo = &gMtPyre_4F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_5F), .mapNum = MAP_NUM(MAP_MT_PYRE_5F), .landMonsInfo = &gMtPyre_5F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_6F), .mapNum = MAP_NUM(MAP_MT_PYRE_6F), .landMonsInfo = &gMtPyre_6F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_EXTERIOR), .mapNum = MAP_NUM(MAP_MT_PYRE_EXTERIOR), .landMonsInfo = &gMtPyre_Exterior_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MT_PYRE_SUMMIT), .mapNum = MAP_NUM(MAP_MT_PYRE_SUMMIT), .landMonsInfo = &gMtPyre_Summit_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_GRANITE_CAVE_STEVENS_ROOM), .mapNum = MAP_NUM(MAP_GRANITE_CAVE_STEVENS_ROOM), .landMonsInfo = &gGraniteCave_StevensRoom_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE125), .mapNum = MAP_NUM(MAP_ROUTE125), .waterMonsInfo = &gRoute125_water_mons_info, .fishingMonsInfo = &gRoute125_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE126), .mapNum = MAP_NUM(MAP_ROUTE126), .waterMonsInfo = &gRoute126_water_mons_info, .fishingMonsInfo = &gRoute126_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE127), .mapNum = MAP_NUM(MAP_ROUTE127), .waterMonsInfo = &gRoute127_water_mons_info, .fishingMonsInfo = &gRoute127_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE128), .mapNum = MAP_NUM(MAP_ROUTE128), .waterMonsInfo = &gRoute128_water_mons_info, .fishingMonsInfo = &gRoute128_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE129), .mapNum = MAP_NUM(MAP_ROUTE129), .waterMonsInfo = &gRoute129_water_mons_info, .fishingMonsInfo = &gRoute129_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE130), .mapNum = MAP_NUM(MAP_ROUTE130), .landMonsInfo = &gRoute130_land_mons_info, .waterMonsInfo = &gRoute130_water_mons_info, .fishingMonsInfo = &gRoute130_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE131), .mapNum = MAP_NUM(MAP_ROUTE131), .waterMonsInfo = &gRoute131_water_mons_info, .fishingMonsInfo = &gRoute131_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE132), .mapNum = MAP_NUM(MAP_ROUTE132), .waterMonsInfo = &gRoute132_water_mons_info, .fishingMonsInfo = &gRoute132_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE133), .mapNum = MAP_NUM(MAP_ROUTE133), .waterMonsInfo = &gRoute133_water_mons_info, .fishingMonsInfo = &gRoute133_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE134), .mapNum = MAP_NUM(MAP_ROUTE134), .waterMonsInfo = &gRoute134_water_mons_info, .fishingMonsInfo = &gRoute134_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ROUTE135_BEAR_DEN), .mapNum = MAP_NUM(MAP_ROUTE135_BEAR_DEN), .landMonsInfo = &sDuskcaveLandInfo },
    { .mapGroup = MAP_GROUP(MAP_ROUTE135), .mapNum = MAP_NUM(MAP_ROUTE135), .landMonsInfo = &gRoute135_land_mons_info, .waterMonsInfo = &gRoute135_water_mons_info, .fishingMonsInfo = &gRoute135_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ABANDONED_SHIP_HIDDEN_FLOOR_CORRIDORS), .mapNum = MAP_NUM(MAP_ABANDONED_SHIP_HIDDEN_FLOOR_CORRIDORS), .waterMonsInfo = &gAbandonedShip_HiddenFloorCorridors_water_mons_info, .fishingMonsInfo = &gAbandonedShip_HiddenFloorCorridors_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM1), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM1), .landMonsInfo = &gSeafloorCavern_Room1_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM2), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM2), .landMonsInfo = &gSeafloorCavern_Room2_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM3), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM3), .landMonsInfo = &gSeafloorCavern_Room3_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM4), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM4), .landMonsInfo = &gSeafloorCavern_Room4_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM5), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM5), .landMonsInfo = &gSeafloorCavern_Room5_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM6), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM6), .landMonsInfo = &gSeafloorCavern_Room6_land_mons_info, .waterMonsInfo = &gSeafloorCavern_Room6_water_mons_info, .fishingMonsInfo = &gSeafloorCavern_Room6_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM7), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM7), .landMonsInfo = &gSeafloorCavern_Room7_land_mons_info, .waterMonsInfo = &gSeafloorCavern_Room7_water_mons_info, .fishingMonsInfo = &gSeafloorCavern_Room7_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ROOM8), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ROOM8), .landMonsInfo = &gSeafloorCavern_Room8_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SEAFLOOR_CAVERN_ENTRANCE), .mapNum = MAP_NUM(MAP_SEAFLOOR_CAVERN_ENTRANCE), .waterMonsInfo = &gSeafloorCavern_Entrance_water_mons_info, .fishingMonsInfo = &gSeafloorCavern_Entrance_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_CAVE_OF_ORIGIN_ENTRANCE), .mapNum = MAP_NUM(MAP_CAVE_OF_ORIGIN_ENTRANCE), .landMonsInfo = &gCaveOfOrigin_Entrance_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_CAVE_OF_ORIGIN_1F), .mapNum = MAP_NUM(MAP_CAVE_OF_ORIGIN_1F), .landMonsInfo = &gCaveOfOrigin_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP1), .mapNum = MAP_NUM(MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP1), .landMonsInfo = &gCaveOfOrigin_UnusedRubySapphireMap1_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP2), .mapNum = MAP_NUM(MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP2), .landMonsInfo = &gCaveOfOrigin_UnusedRubySapphireMap2_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP3), .mapNum = MAP_NUM(MAP_CAVE_OF_ORIGIN_UNUSED_RUBY_SAPPHIRE_MAP3), .landMonsInfo = &gCaveOfOrigin_UnusedRubySapphireMap3_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_NEW_MAUVILLE_ENTRANCE), .mapNum = MAP_NUM(MAP_NEW_MAUVILLE_ENTRANCE), .landMonsInfo = &gNewMauville_Entrance_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SAFARI_ZONE_SOUTHWEST), .mapNum = MAP_NUM(MAP_SAFARI_ZONE_SOUTHWEST), .landMonsInfo = &gSafariZone_Southwest_land_mons_info, .waterMonsInfo = &gSafariZone_Southwest_water_mons_info, .fishingMonsInfo = &gSafariZone_Southwest_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SAFARI_ZONE_NORTH), .mapNum = MAP_NUM(MAP_SAFARI_ZONE_NORTH), .landMonsInfo = &gSafariZone_North_land_mons_info, .rockSmashMonsInfo = &gSafariZone_North_rock_smash_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SAFARI_ZONE_NORTHWEST), .mapNum = MAP_NUM(MAP_SAFARI_ZONE_NORTHWEST), .landMonsInfo = &gSafariZone_Northwest_land_mons_info, .waterMonsInfo = &gSafariZone_Northwest_water_mons_info, .fishingMonsInfo = &gSafariZone_Northwest_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_VICTORY_ROAD_B1F), .mapNum = MAP_NUM(MAP_VICTORY_ROAD_B1F), .landMonsInfo = &gVictoryRoad_B1F_land_mons_info, .rockSmashMonsInfo = &gVictoryRoad_B1F_rock_smash_mons_info },
    { .mapGroup = MAP_GROUP(MAP_VICTORY_ROAD_B2F), .mapNum = MAP_NUM(MAP_VICTORY_ROAD_B2F), .landMonsInfo = &gVictoryRoad_B2F_land_mons_info, .waterMonsInfo = &gVictoryRoad_B2F_water_mons_info, .fishingMonsInfo = &gVictoryRoad_B2F_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_METEOR_FALLS_1F_1R), .mapNum = MAP_NUM(MAP_METEOR_FALLS_1F_1R), .landMonsInfo = &gMeteorFalls_1F_1R_land_mons_info, .waterMonsInfo = &gMeteorFalls_1F_1R_water_mons_info, .fishingMonsInfo = &gMeteorFalls_1F_1R_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_METEOR_FALLS_1F_2R), .mapNum = MAP_NUM(MAP_METEOR_FALLS_1F_2R), .landMonsInfo = &gMeteorFalls_1F_2R_land_mons_info, .waterMonsInfo = &gMeteorFalls_1F_2R_water_mons_info, .fishingMonsInfo = &gMeteorFalls_1F_2R_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_METEOR_FALLS_B1F_1R), .mapNum = MAP_NUM(MAP_METEOR_FALLS_B1F_1R), .landMonsInfo = &gMeteorFalls_B1F_1R_land_mons_info, .waterMonsInfo = &gMeteorFalls_B1F_1R_water_mons_info, .fishingMonsInfo = &gMeteorFalls_B1F_1R_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SHOAL_CAVE_LOW_TIDE_STAIRS_ROOM), .mapNum = MAP_NUM(MAP_SHOAL_CAVE_LOW_TIDE_STAIRS_ROOM), .landMonsInfo = &gShoalCave_LowTideStairsRoom_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SHOAL_CAVE_LOW_TIDE_LOWER_ROOM), .mapNum = MAP_NUM(MAP_SHOAL_CAVE_LOW_TIDE_LOWER_ROOM), .landMonsInfo = &gShoalCave_LowTideLowerRoom_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SHOAL_CAVE_LOW_TIDE_INNER_ROOM), .mapNum = MAP_NUM(MAP_SHOAL_CAVE_LOW_TIDE_INNER_ROOM), .landMonsInfo = &gShoalCave_LowTideInnerRoom_land_mons_info, .waterMonsInfo = &gShoalCave_LowTideInnerRoom_water_mons_info, .fishingMonsInfo = &gShoalCave_LowTideInnerRoom_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SHOAL_CAVE_LOW_TIDE_ENTRANCE_ROOM), .mapNum = MAP_NUM(MAP_SHOAL_CAVE_LOW_TIDE_ENTRANCE_ROOM), .landMonsInfo = &gShoalCave_LowTideEntranceRoom_land_mons_info, .waterMonsInfo = &gShoalCave_LowTideEntranceRoom_water_mons_info, .fishingMonsInfo = &gShoalCave_LowTideEntranceRoom_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_LILYCOVE_CITY), .mapNum = MAP_NUM(MAP_LILYCOVE_CITY), .waterMonsInfo = &gLilycoveCity_water_mons_info, .fishingMonsInfo = &gLilycoveCity_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_DEWFORD_TOWN), .mapNum = MAP_NUM(MAP_DEWFORD_TOWN), .waterMonsInfo = &gDewfordTown_water_mons_info, .fishingMonsInfo = &gDewfordTown_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SLATEPORT_CITY), .mapNum = MAP_NUM(MAP_SLATEPORT_CITY), .waterMonsInfo = &gSlateportCity_water_mons_info, .fishingMonsInfo = &gSlateportCity_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MOSSDEEP_CITY), .mapNum = MAP_NUM(MAP_MOSSDEEP_CITY), .waterMonsInfo = &gMossdeepCity_water_mons_info, .fishingMonsInfo = &gMossdeepCity_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_PACIFIDLOG_TOWN), .mapNum = MAP_NUM(MAP_PACIFIDLOG_TOWN), .waterMonsInfo = &gPacifidlogTown_water_mons_info, .fishingMonsInfo = &gPacifidlogTown_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_EVER_GRANDE_CITY), .mapNum = MAP_NUM(MAP_EVER_GRANDE_CITY), .waterMonsInfo = &gEverGrandeCity_water_mons_info, .fishingMonsInfo = &gEverGrandeCity_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_PETALBURG_CITY), .mapNum = MAP_NUM(MAP_PETALBURG_CITY), .waterMonsInfo = &gPetalburgCity_water_mons_info, .fishingMonsInfo = &gPetalburgCity_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_UNDERWATER_ROUTE124), .mapNum = MAP_NUM(MAP_UNDERWATER_ROUTE124), .waterMonsInfo = &gUnderwater_Route124_water_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SHOAL_CAVE_LOW_TIDE_ICE_ROOM), .mapNum = MAP_NUM(MAP_SHOAL_CAVE_LOW_TIDE_ICE_ROOM), .landMonsInfo = &gShoalCave_LowTideIceRoom_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SKY_PILLAR_1F), .mapNum = MAP_NUM(MAP_SKY_PILLAR_1F), .landMonsInfo = &gSkyPillar_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SOOTOPOLIS_CITY), .mapNum = MAP_NUM(MAP_SOOTOPOLIS_CITY), .waterMonsInfo = &gSootopolisCity_water_mons_info, .fishingMonsInfo = &gSootopolisCity_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SKY_PILLAR_3F), .mapNum = MAP_NUM(MAP_SKY_PILLAR_3F), .landMonsInfo = &gSkyPillar_3F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SKY_PILLAR_5F), .mapNum = MAP_NUM(MAP_SKY_PILLAR_5F), .landMonsInfo = &gSkyPillar_5F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SAFARI_ZONE_SOUTHEAST), .mapNum = MAP_NUM(MAP_SAFARI_ZONE_SOUTHEAST), .landMonsInfo = &gSafariZone_Southeast_land_mons_info, .waterMonsInfo = &gSafariZone_Southeast_water_mons_info, .fishingMonsInfo = &gSafariZone_Southeast_fishing_mons_info },
    { .mapGroup = MAP_GROUP(MAP_SAFARI_ZONE_NORTHEAST), .mapNum = MAP_NUM(MAP_SAFARI_ZONE_NORTHEAST), .landMonsInfo = &gSafariZone_Northeast_land_mons_info, .rockSmashMonsInfo = &gSafariZone_Northeast_rock_smash_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_1F), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_1F), .landMonsInfo = &gMagmaHideout_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_2F_1R), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_2F_1R), .landMonsInfo = &gMagmaHideout_2F_1R_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_2F_2R), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_2F_2R), .landMonsInfo = &gMagmaHideout_2F_2R_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_3F_1R), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_3F_1R), .landMonsInfo = &gMagmaHideout_3F_1R_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_3F_2R), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_3F_2R), .landMonsInfo = &gMagmaHideout_3F_2R_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_4F), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_4F), .landMonsInfo = &gMagmaHideout_4F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_3F_3R), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_3F_3R), .landMonsInfo = &gMagmaHideout_3F_3R_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MAGMA_HIDEOUT_2F_3R), .mapNum = MAP_NUM(MAP_MAGMA_HIDEOUT_2F_3R), .landMonsInfo = &gMagmaHideout_2F_3R_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MIRAGE_TOWER_1F), .mapNum = MAP_NUM(MAP_MIRAGE_TOWER_1F), .landMonsInfo = &gMirageTower_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MIRAGE_TOWER_2F), .mapNum = MAP_NUM(MAP_MIRAGE_TOWER_2F), .landMonsInfo = &gMirageTower_2F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MIRAGE_TOWER_3F), .mapNum = MAP_NUM(MAP_MIRAGE_TOWER_3F), .landMonsInfo = &gMirageTower_3F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_MIRAGE_TOWER_4F), .mapNum = MAP_NUM(MAP_MIRAGE_TOWER_4F), .landMonsInfo = &gMirageTower_4F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_DESERT_UNDERPASS), .mapNum = MAP_NUM(MAP_DESERT_UNDERPASS), .landMonsInfo = &gDesertUnderpass_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ARTISAN_CAVE_B1F), .mapNum = MAP_NUM(MAP_ARTISAN_CAVE_B1F), .landMonsInfo = &gArtisanCave_B1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ARTISAN_CAVE_1F), .mapNum = MAP_NUM(MAP_ARTISAN_CAVE_1F), .landMonsInfo = &gArtisanCave_1F_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave1_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave2_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave3_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave4_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave5_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave6_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave7_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave8_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_ALTERING_CAVE), .mapNum = MAP_NUM(MAP_ALTERING_CAVE), .landMonsInfo = &gAlteringCave9_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_METEOR_FALLS_STEVENS_CAVE), .mapNum = MAP_NUM(MAP_METEOR_FALLS_STEVENS_CAVE), .landMonsInfo = &gMeteorFalls_StevensCave_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_UNDEFINED), .mapNum = MAP_NUM(MAP_UNDEFINED) },
};

// gBattlePyramid_1
static const struct WildPokemon gBattlePyramid_1_land_mons[] = {
    { 5, 5, SPECIES_BULBASAUR },
    { 5, 5, SPECIES_BULBASAUR },
    { 5, 5, SPECIES_BULBASAUR },
    { 5, 5, SPECIES_BULBASAUR },
    { 5, 5, SPECIES_IVYSAUR },
    { 5, 5, SPECIES_IVYSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_CHARMANDER },
};
static const struct WildPokemonInfo gBattlePyramid_1_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gBattlePyramid_1_land_mons),
    .wildPokemon = gBattlePyramid_1_land_mons,
};

// gBattlePyramid_2
static const struct WildPokemon gBattlePyramid_2_land_mons[] = {
    { 5, 5, SPECIES_IVYSAUR },
    { 5, 5, SPECIES_IVYSAUR },
    { 5, 5, SPECIES_IVYSAUR },
    { 5, 5, SPECIES_IVYSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMANDER },
};
static const struct WildPokemonInfo gBattlePyramid_2_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gBattlePyramid_2_land_mons),
    .wildPokemon = gBattlePyramid_2_land_mons,
};

// gBattlePyramid_3
static const struct WildPokemon gBattlePyramid_3_land_mons[] = {
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_VENUSAUR },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARIZARD },
};
static const struct WildPokemonInfo gBattlePyramid_3_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gBattlePyramid_3_land_mons),
    .wildPokemon = gBattlePyramid_3_land_mons,
};

// gBattlePyramid_4
static const struct WildPokemon gBattlePyramid_4_land_mons[] = {
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMANDER },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_SQUIRTLE },
};
static const struct WildPokemonInfo gBattlePyramid_4_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gBattlePyramid_4_land_mons),
    .wildPokemon = gBattlePyramid_4_land_mons,
};

// gBattlePyramid_5
static const struct WildPokemon gBattlePyramid_5_land_mons[] = {
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_WARTORTLE },
};
static const struct WildPokemonInfo gBattlePyramid_5_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gBattlePyramid_5_land_mons),
    .wildPokemon = gBattlePyramid_5_land_mons,
};

// gBattlePyramid_6
static const struct WildPokemon gBattlePyramid_6_land_mons[] = {
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_WARTORTLE },
};
static const struct WildPokemonInfo gBattlePyramid_6_land_mons_info = {
    .encounterRate = 4,
    .count = ARRAY_COUNT(gBattlePyramid_6_land_mons),
    .wildPokemon = gBattlePyramid_6_land_mons,
};

// gBattlePyramid_7
static const struct WildPokemon gBattlePyramid_7_land_mons[] = {
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_WARTORTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_SQUIRTLE },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARIZARD },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
    { 5, 5, SPECIES_CHARMELEON },
};
static const struct WildPokemonInfo gBattlePyramid_7_land_mons_info = {
    .encounterRate = 8,
    .count = ARRAY_COUNT(gBattlePyramid_7_land_mons),
    .wildPokemon = gBattlePyramid_7_land_mons,
};

const struct WildPokemonHeader gBattlePyramidWildMonHeaders[] = {
    { .mapNum = 1, .landMonsInfo = &gBattlePyramid_1_land_mons_info },
    { .mapNum = 2, .landMonsInfo = &gBattlePyramid_2_land_mons_info },
    { .mapNum = 3, .landMonsInfo = &gBattlePyramid_3_land_mons_info },
    { .mapNum = 4, .landMonsInfo = &gBattlePyramid_4_land_mons_info },
    { .mapNum = 5, .landMonsInfo = &gBattlePyramid_5_land_mons_info },
    { .mapNum = 6, .landMonsInfo = &gBattlePyramid_6_land_mons_info },
    { .mapNum = 7, .landMonsInfo = &gBattlePyramid_7_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_UNDEFINED), .mapNum = MAP_NUM(MAP_UNDEFINED) },
};

// gBattlePike_1
static const struct WildPokemon gBattlePike_1_land_mons[] = {
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_DUSCLOPS },
    { 5, 5, SPECIES_DUSCLOPS },
    { 5, 5, SPECIES_DUSCLOPS },
    { 5, 5, SPECIES_DUSCLOPS },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_DUSCLOPS },
    { 5, 5, SPECIES_DUSCLOPS },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
};
static const struct WildPokemonInfo gBattlePike_1_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gBattlePike_1_land_mons),
    .wildPokemon = gBattlePike_1_land_mons,
};

// gBattlePike_2
static const struct WildPokemon gBattlePike_2_land_mons[] = {
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_ELECTRODE },
    { 5, 5, SPECIES_ELECTRODE },
    { 5, 5, SPECIES_ELECTRODE },
    { 5, 5, SPECIES_ELECTRODE },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_ELECTRODE },
    { 5, 5, SPECIES_ELECTRODE },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
};
static const struct WildPokemonInfo gBattlePike_2_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gBattlePike_2_land_mons),
    .wildPokemon = gBattlePike_2_land_mons,
};

// gBattlePike_3
static const struct WildPokemon gBattlePike_3_land_mons[] = {
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_BRELOOM },
    { 5, 5, SPECIES_BRELOOM },
    { 5, 5, SPECIES_BRELOOM },
    { 5, 5, SPECIES_BRELOOM },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_BRELOOM },
    { 5, 5, SPECIES_BRELOOM },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
};
static const struct WildPokemonInfo gBattlePike_3_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gBattlePike_3_land_mons),
    .wildPokemon = gBattlePike_3_land_mons,
};

// gBattlePike_4
static const struct WildPokemon gBattlePike_4_land_mons[] = {
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_WOBBUFFET },
    { 5, 5, SPECIES_WOBBUFFET },
    { 5, 5, SPECIES_WOBBUFFET },
    { 5, 5, SPECIES_WOBBUFFET },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
    { 5, 5, SPECIES_WOBBUFFET },
    { 5, 5, SPECIES_WOBBUFFET },
    { 5, 5, SPECIES_SEVIPER },
    { 5, 5, SPECIES_MILOTIC },
};
static const struct WildPokemonInfo gBattlePike_4_land_mons_info = {
    .encounterRate = 10,
    .count = ARRAY_COUNT(gBattlePike_4_land_mons),
    .wildPokemon = gBattlePike_4_land_mons,
};

const struct WildPokemonHeader gBattlePikeWildMonHeaders[] = {
    { .mapNum = 1, .landMonsInfo = &gBattlePike_1_land_mons_info },
    { .mapNum = 2, .landMonsInfo = &gBattlePike_2_land_mons_info },
    { .mapNum = 3, .landMonsInfo = &gBattlePike_3_land_mons_info },
    { .mapNum = 4, .landMonsInfo = &gBattlePike_4_land_mons_info },
    { .mapGroup = MAP_GROUP(MAP_UNDEFINED), .mapNum = MAP_NUM(MAP_UNDEFINED) },
};
