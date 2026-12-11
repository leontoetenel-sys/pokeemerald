FortreeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FortreeCity_OnResume
	.byte 0

FortreeCity_OnTransition:
	setflag FLAG_VISITED_FORTREE_CITY
	end

FortreeCity_OnResume:
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

FortreeCity_EventScript_Man::
	msgbox FortreeCity_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

FortreeCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KECLEON_FLED_FORTREE, FortreeCity_EventScript_WomanGymAccessible
	msgbox FortreeCity_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_WomanGymAccessible::
	msgbox FortreeCity_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_Girl::
	msgbox FortreeCity_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

FortreeCity_EventScript_OldMan::
	msgbox FortreeCity_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

FortreeCity_EventScript_Boy::
	msgbox FortreeCity_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

FortreeCity_EventScript_GameboyKid::
	msgbox FortreeCity_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

FortreeCity_EventScript_CitySign::
	msgbox FortreeCity_Text_CitySign, MSGBOX_SIGN
	end

FortreeCity_EventScript_GymSign::
	msgbox FortreeCity_Text_GymSign, MSGBOX_SIGN
	end

FortreeCity_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_EventScript_AskUseDevonScope
	msgbox FortreeCity_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_AskUseDevonScope::
	msgbox FortreeCity_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FortreeCity_EventScript_UseDevonScope
	release
	end

FortreeCity_EventScript_UseDevonScope::
	msgbox FortreeCity_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applywaitmovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applywaitmovement VAR_LAST_TALKED, FortreeCity_Movement_KecleonFlee
	removeobject VAR_LAST_TALKED
	setflag FLAG_KECLEON_FLED_FORTREE
	release
	end

FortreeCity_Movement_KecleonFlee:
	walk_right
	step_end

FortreeCity_Text_SawGiganticPokemonInSky:
	.string "Niemand gelooft me, maar ik zag een\n"
	.string "reusachtige Pokémon in de lucht.\p"
	.string "Hij kronkelde toen hij naar\n"
	.string "ROUTE 131 vloog.\p"
	.string "Trouwens… Snif…\n"
	.string "Eh… je ruikt een beetje verbrand.\p"
	.string "Ben je soms bij een vulkaan geweest?$"

FortreeCity_Text_SomethingBlockingGym:
	.string "Ik wil naar de Pokémon-gym,\n"
	.string "maar iets verspert de weg.\p"
	.string "En dat na al dat trainen\n"
	.string "op ROUTE 120…$"

FortreeCity_Text_ThisTimeIllBeatWinona:
	.string "Ik heb mijn beste Pokémon bij me.\n"
	.string "Deze keer versla ik WINONA!$"

FortreeCity_Text_TreesGrowByDrinkingRainwater:
	.string "De grond neemt regenwater op.\n"
	.string "De bomen groeien van dat water…\p"
	.string "Zonder water en grond zou\n"
	.string "FORTREE CITY niet bestaan.$"

FortreeCity_Text_EveryoneHealthyAndLively:
	.string "Onze huizen staan in de bomen.\p"
	.string "Misschien is iedereen juist door\n"
	.string "die manier van leven zo gezond\l"
	.string "en vol energie.\p"
	.string "Zelf voel ik me wel dertig jaar\n"
	.string "jonger!$"

FortreeCity_Text_BugPokemonComeThroughWindow:
	.string "In een boom wonen is best fijn.\p"
	.string "Maar soms komen insect-Pokémon\n"
	.string "door het raam naar binnen.\l"
	.string "Daar kun je flink van schrikken.$"

FortreeCity_Text_PokemonThatEvolveWhenTraded:
	.string "Sommige Pokémon evolueren als je\n"
	.string "ze ruilt! Dat heb ik gehoord.$"

FortreeCity_Text_SomethingUnseeable:
	.string "Er staat iets onzichtbaars in de weg.$"

FortreeCity_Text_UnseeableUseDevonScope:
	.string "Er staat iets onzichtbaars in de weg.\p"
	.string "Wil je de DEVON SCOPE gebruiken?$"

FortreeCity_Text_UsedDevonScopePokemonFled:
	.string "{PLAYER} gebruikte de DEVON SCOPE.\p"
	.string "Een onzichtbare Pokémon\n"
	.string "werd ineens zichtbaar!\p"
	.string "De geschrokken Pokémon vluchtte!$"

FortreeCity_Text_CitySign:
	.string "FORTREE CITY\n"
	.string "De stad die tussen de boomtoppen\l"
	.string "met de natuur meeleeft.$"

FortreeCity_Text_GymSign:
	.string "POKéMON-GYM VAN FORTREE CITY\n"
	.string "GYMLEIDER: WINONA\p"
	.string "Met haar vogel-Pokémon\n"
	.string "vliegt ze de wijde wereld in!$"

