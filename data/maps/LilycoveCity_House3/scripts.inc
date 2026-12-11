LilycoveCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_House3_OnTransition
	.byte 0

LilycoveCity_House3_OnTransition:
	random 4
	copyvar VAR_TEMP_1, VAR_RESULT
	end

LilycoveCity_House3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	msgbox LilycoveCity_House3_Text_ExplainPokeblocks, MSGBOX_DEFAULT
	closemessage
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_House3_EventScript_DeclinePokeblockLearn::
	msgbox LilycoveCity_House3_Text_OhAreYouSure, MSGBOX_DEFAULT
	closemessage
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_House3_EventScript_Man::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_HappyToHaveQuadruplets, MSGBOX_DEFAULT
	closemessage
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_House3_EventScript_GameBoyKid1::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid2::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid3::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid4::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_WereDoingMultiBattle::
	msgbox LilycoveCity_House3_Text_GoingToWinMultiBattles, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereMixingRecords::
	msgbox LilycoveCity_House3_Text_LikeMixingAtRecordCorner, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereBlendingBerries::
	msgbox LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereDoingContest::
	msgbox LilycoveCity_House3_Text_GoingToEnterContest, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks:
	.string "Ach, reis jij helemaal alleen?\n"
	.string "Zo jong al! Goed van je!\p"
	.string "Mijn kinderen kunnen vast\n"
	.string "wat van jou leren!\p"
	.string "Ik? Ik ben een Pokéblock-expert.\p"
	.string "Als ik mijn best doe, maak ik\n"
	.string "de beste Pokéblocks.\p"
	.string "Wil je het van mij leren?$"

LilycoveCity_House3_Text_OhAreYouSure:
	.string "O? Weet je het zeker?\p"
	.string "Je hoeft niet altijd alles\n"
	.string "in je eentje te doen, lieverd.$"

LilycoveCity_House3_Text_ExplainPokeblocks:
	.string "Goed zo! Jij bent slim!\n"
	.string "Het duurt even, dus luister goed.\p"
	.string "Ben je er klaar voor?\p"
	.string "Bij elke Pokéblock zie je een\n"
	.string "waarde voor het mondgevoel.\p"
	.string "Hoe lager die waarde, hoe beter.\n"
	.string "Onthoud dat goed!\p"
	.string "Een goede Pokéblock heeft\n"
	.string "een laag mondgevoel en hoog niveau.\p"
	.string "Een Pokémon kan er meer van eten\n"
	.string "dan van gewone Pokéblocks.\p"
	.string "En dit is belangrijk.\p"
	.string "Gebruik verschillende bessen voor\n"
	.string "Pokéblocks met een gladde textuur.\p"
	.string "Wees niet zuinig: je keuze van\n"
	.string "bessen beïnvloedt hoe glad ze worden.\p"
	.string "Nog iets.\p"
	.string "Hoe meer mensen tegelijk mengen,\n"
	.string "hoe gladder de Pokéblocks.\p"
	.string "Vraag dus anderen om samen\n"
	.string "Pokéblocks te maken.\p"
	.string "Nu weet je hoe je\n"
	.string "goede Pokéblocks maakt.\p"
	.string "Als iedereen Pokémon had om van\n"
	.string "te houden, gladde Pokéblocks en\l"
	.string "een lief gezin, was de wereld\l"
	.string "een fijnere plek.\p"
	.string "Hou vol, lieverd!$"

LilycoveCity_House3_Text_HappyToHaveQuadruplets:
	.string "Toen mijn vrouw een vierling kreeg,\n"
	.string "schrok ik wel even.\p"
	.string "Nu word ik blij als ik ze samen\n"
	.string "zie spelen.$"

LilycoveCity_House3_Text_GoingToWinMultiBattles:
	.string "We doen mee aan multigevechten,\n"
	.string "maar ik weet al wie er wint: ik!$"

LilycoveCity_House3_Text_LikeMixingAtRecordCorner:
	.string "We wisselen graag dingen uit\n"
	.string "bij de Record Corner.\p"
	.string "Maar wat wissel je eigenlijk uit?$"

LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender:
	.string "We gaan supergoede Pokéblocks maken\n"
	.string "met de BERRY BLENDER!$"

LilycoveCity_House3_Text_GoingToEnterContest:
	.string "Ik wil laten zien hoe stoer\n"
	.string "mijn Pokémon is. Daarom doen we\l"
	.string "samen mee aan een concours.$"

