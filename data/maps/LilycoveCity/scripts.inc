LilycoveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LilycoveCity_OnLoad
	.byte 0

LilycoveCity_OnTransition:
	setflag FLAG_VISITED_LILYCOVE_CITY
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

LilycoveCity_OnLoad:
	call_if_unset FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_SetWailmerMetatiles
	end

LilycoveCity_EventScript_SetWailmerMetatiles::
	setmetatile 76, 12, METATILE_Lilycove_Wailmer0, TRUE
	setmetatile 77, 12, METATILE_Lilycove_Wailmer1, TRUE
	setmetatile 76, 13, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 13, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 76, 14, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 77, 14, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 76, 15, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 15, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 77, 16, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 78, 16, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 77, 17, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 78, 17, METATILE_Lilycove_Wailmer3, TRUE
	return

LilycoveCity_EventScript_BerryGentleman::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_LILYCOVE_RECEIVED_BERRY, LilycoveCity_EventScript_ReceivedBerry
	msgbox LilycoveCity_Text_BerrySuitsYou, MSGBOX_DEFAULT
	random 10
	addvar VAR_RESULT, FIRST_BERRY_INDEX
	giveitem VAR_RESULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_LILYCOVE_RECEIVED_BERRY
	msgbox LilycoveCity_Text_BecauseYoureTrainer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ReceivedBerry::
	msgbox LilycoveCity_Text_PokeblocksSuitPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man3::
	msgbox LilycoveCity_Text_ContestHallInTown, MSGBOX_NPC
	end

LilycoveCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_GirlAquaGone
	msgbox LilycoveCity_Text_StrangeCaveInCove, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_GirlAquaGone::
	msgbox LilycoveCity_Text_GoingToMoveDeleterForHMs, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_RichBoy::
	msgbox LilycoveCity_Text_ImFromKanto, MSGBOX_NPC
	end

LilycoveCity_EventScript_Sailor2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Sailor2AquaGone
	msgbox LilycoveCity_Text_TeamAquaBeenTrainingWailmer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor2AquaGone::
	msgbox LilycoveCity_Text_SomeonePuntedTeamAquaOut, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Woman2AquaGone
	msgbox LilycoveCity_Text_SomeoneStoleMyPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2AquaGone::
	msgbox LilycoveCity_Text_MissingPokemonCameBack, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man2::
	msgbox LilycoveCity_Text_ImArtDealer, MSGBOX_NPC
	end

LilycoveCity_EventScript_ExpertM1::
	msgbox LilycoveCity_Text_SeaRemainsForeverYoung, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertF::
	msgbox LilycoveCity_Text_SixtyYearsAgoHusbandProposed, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertM2::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_ExpertM2AquaGone
	msgbox LilycoveCity_Text_TeamAquaRenovatedCavern, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ExpertM2AquaGone::
	msgbox LilycoveCity_Text_TeamAquaLotGoneForGood, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor1::
	msgbox LilycoveCity_Text_HeardTowerCalledSkyPillar, MSGBOX_NPC
	end

LilycoveCity_EventScript_FatMan::
	msgbox LilycoveCity_Text_SawTallTowerOnRoute131, MSGBOX_NPC
	end

LilycoveCity_EventScript_Man1::
	lockall
	msgbox LilycoveCity_Text_JustArrivedAndSawRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_MAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_Woman1::
	lockall
	msgbox LilycoveCity_Text_HoneymoonVowToSeeRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_WOMAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_CitySign::
	msgbox LilycoveCity_Text_CitySign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ContestHallSign::
	msgbox LilycoveCity_Text_ContestHallSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MotelSign::
	msgbox LilycoveCity_Text_MotelSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MuseumSign::
	lockall
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 0, LilycoveCity_EventScript_MuseumSignNoPaintings
	msgbox LilycoveCity_Text_MuseumSignPlayersExhibit, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_MuseumSignNoPaintings::
	msgbox LilycoveCity_Text_MuseumSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_HarborSignFerryReady
	msgbox LilycoveCity_Text_HarborSignUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSignFerryReady::
	msgbox LilycoveCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_TrainerFanClubSign::
	msgbox LilycoveCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_DepartmentStoreSign::
	msgbox LilycoveCity_Text_DepartmentStoreSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MoveDeletersHouseSign::
	msgbox LilycoveCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_WailmerTrainerGrunt::
	lockall
	goto_if_set FLAG_MET_WAILMER_TRAINER, LilycoveCity_EventScript_MetWailmerTrainer
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	msgbox LilycoveCity_Text_GetLostMessingUpTraining, MSGBOX_DEFAULT
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	setflag FLAG_MET_WAILMER_TRAINER
	releaseall
	end

LilycoveCity_EventScript_MetWailmerTrainer::
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_AquaGrunt1::
	msgbox LilycoveCity_Text_MovedLootIntoHideoutToday, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt2::
	msgbox LilycoveCity_Text_ChanceToDoBigThings, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt3::
	msgbox LilycoveCity_Text_DontGoNearCaveInCove, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt4::
	msgbox LilycoveCity_Text_IfWorldBecomesOurs, MSGBOX_NPC
	end

LilycoveCity_EventScript_Rival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LilycoveCity_EventScript_May
	goto_if_eq VAR_RESULT, FEMALE, LilycoveCity_EventScript_Brendan
	end

LilycoveCity_EventScript_May::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineMayBattle
	msgbox LilycoveCity_Text_MayWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleMayTreecko
	case 1, LilycoveCity_EventScript_BattleMayTorchic
	case 2, LilycoveCity_EventScript_BattleMayMudkip
	end

LilycoveCity_EventScript_MayAskToBattleAgain::
	msgbox LilycoveCity_Text_MayBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_MayAskToBattle::
	msgbox LilycoveCity_Text_MayShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineMayBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_MayNotRaisingPokemon, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_Brendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineBrendanBattle
	msgbox LilycoveCity_Text_BrendanWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleBrendanTreecko
	case 1, LilycoveCity_EventScript_BattleBrendanTorchic
	case 2, LilycoveCity_EventScript_BattleBrendanMudkip
	end

LilycoveCity_EventScript_BrendanAskToBattleAgain::
	msgbox LilycoveCity_Text_BrendanBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_BrendanAskToBattle::
	msgbox LilycoveCity_Text_BrendanShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineBrendanBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_BrendanNoConfidence, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TREECKO, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TORCHIC, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_MUDKIP, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TREECKO, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TORCHIC, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_MUDKIP, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_DefeatedMay::
	msgbox LilycoveCity_Text_MayGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_MayCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_MayPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_CheckFinalBadge::
	goto_if_set FLAG_BADGE08_GET, LilycoveCity_EventScript_HasFinalBadge
	return

LilycoveCity_EventScript_HasFinalBadge::
	setvar VAR_RESULT, TRUE
	return

LilycoveCity_EventScript_MayCollectBadges::
	msgbox LilycoveCity_Text_MayYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_MayBattleFrontier
	msgbox LilycoveCity_Text_MayYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayBattleFrontier::
	msgbox LilycoveCity_Text_MayYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DefeatedBrendan::
	msgbox LilycoveCity_Text_BrendanGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_BrendanCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_BrendanPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_BrendanCollectBadges::
	msgbox LilycoveCity_Text_BrendanYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_BrendanBattleFrontier
	msgbox LilycoveCity_Text_BrendanYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanBattleFrontier::
	msgbox LilycoveCity_Text_BrendanYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_RivalFlyAway::
	closemessage
	applywaitmovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	setflag FLAG_MET_RIVAL_LILYCOVE
	release
	end

LilycoveCity_EventScript_SchoolKidM::
	lock
	faceplayer
	msgbox LilycoveCity_Text_DoYouKnowAboutBerryBlender, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, LilycoveCity_EventScript_KnowAboutBerryBlender
	call_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DontKnowAboutBerryBlender
	release
	end

LilycoveCity_EventScript_KnowAboutBerryBlender::
	msgbox LilycoveCity_Text_FasterSpinBetterPokeblocks, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DontKnowAboutBerryBlender::
	msgbox LilycoveCity_Text_ExplainBerryBlender, MSGBOX_DEFAULT
	return

LilycoveCity_Text_MayShoppingLetsBattle:
	.string "MAY: Hé, {PLAYER}!\n"
	.string "Ben jij ook aan het winkelen?\p"
	.string "Ik heb een hoop poppen en posters\n"
	.string "gekocht.\p"
	.string "Ik heb natuurlijk ook veel Pokémon\n"
	.string "gevangen. Ik train ze goed.\p"
	.string "Maar train jij jouw Pokémon wel\n"
	.string "goed, {PLAYER}?\p"
	.string "Vecht met me, dan kun je laten zien\n"
	.string "hoe sterk jouw Pokémon zijn!$"

LilycoveCity_Text_MayNotRaisingPokemon:
	.string "MAY: Hè, waarom niet? Heb je je\n"
	.string "Pokémon niet getraind, {PLAYER}?\p"
	.string "Dat valt me tegen van een trainer…$"

LilycoveCity_Text_MayBattleMe:
	.string "MAY: Kom op, vecht met me!\n"
	.string "Ik wil je Pokémon zien!$"

LilycoveCity_Text_MayWontBeBeaten:
	.string "MAY: Mijn Pokémon verliezen echt\n"
	.string "niet van die van jou, {PLAYER}!$"

LilycoveCity_Text_MayDefeat:
	.string "… … … … … … … …\p"
	.string "Ik weet ons gevecht op ROUTE 103\n"
	.string "nog, {PLAYER}.\p"
	.string "Dat gevecht heeft je geholpen\n"
	.string "om zo sterk te worden, hè?$"

LilycoveCity_Text_MayGoingBackToLittleroot:
	.string "MAY: Ik denk dat ik binnenkort\n"
	.string "terugga naar LITTLEROOT.\p"
	.string "Ik heb aardig wat Pokémon gevangen\n"
	.string "en mijn Pokédex schiet op.\p"
	.string "Ik ga naar huis om hem aan mijn\n"
	.string "vader te laten zien.$"

LilycoveCity_Text_MayYouGoingToCollectBadges:
	.string "Wat ga jij doen, {PLAYER}?\p"
	.string "Alle badges verzamelen en\n"
	.string "de Pokémon League uitdagen?\p"
	.string "Terwijl jij badges verzamelt,\n"
	.string "werk ik verder aan mijn Pokédex.\l"
	.string "Die is eerder vol dan die van jou!\p"
	.string "Tot ziens!$"

LilycoveCity_Text_MayYouGoingToPokemonLeague:
	.string "Wat ga jij doen, {PLAYER}?\p"
	.string "Ga je de Pokémon League uitdagen?\p"
	.string "Of ga je je Pokédex volmaken?\p"
	.string "Je hebt me misschien verslagen,\n"
	.string "maar mijn Pokédex is eerder vol!\p"
	.string "Tot ziens!$"

LilycoveCity_Text_MayYouGoingToBattleFrontier:
	.string "Wat ga jij doen, {PLAYER}?\p"
	.string "Ga je de Battle Frontier uitdagen?\p"
	.string "Of ga je je Pokédex volmaken?\p"
	.string "Je hebt me misschien verslagen,\n"
	.string "maar mijn Pokédex is eerder vol!\p"
	.string "Tot ziens!$"

LilycoveCity_Text_BrendanShoppingLetsBattle:
	.string "BRENDAN: Hé, {PLAYER}.\p"
	.string "Ik doe een boodschap voor mijn pa.\n"
	.string "Nee, ik koop geen poppen.\p"
	.string "Het is alweer een tijdje geleden.\p"
	.string "Zullen we vechten om te zien wie\n"
	.string "zijn Pokémon beter heeft getraind?$"

LilycoveCity_Text_BrendanNoConfidence:
	.string "BRENDAN: Wat is er aan de hand?\n"
	.string "Denk je dat je gaat verliezen?$"

LilycoveCity_Text_BrendanBattleMe:
	.string "BRENDAN: Zullen we vechten om te\n"
	.string "zien wie er beter heeft getraind?$"

LilycoveCity_Text_BrendanWontBeBeaten:
	.string "BRENDAN: Ach, je weet toch dat ik\n"
	.string "echt niet van jou verlies,\l"
	.string "{PLAYER}?$"

LilycoveCity_Text_BrendanDefeat:
	.string "Hm…\n"
	.string "Je hebt flink getraind.\p"
	.string "Dat doet pijn. Ik was immers\n"
	.string "eerder trainer dan jij…$"

LilycoveCity_Text_BrendanGoingBackToLittleroot:
	.string "BRENDAN: Ik…\n"
	.string "Ik ga terug naar LITTLEROOT.\p"
	.string "Je weet dat ik mijn pa help met\n"
	.string "zijn Pokédex. Die schiet aardig op.\l"
	.string "Ik moet hem maar eens laten zien.$"

LilycoveCity_Text_BrendanYouGoingToCollectBadges:
	.string "Wat ga jij doen, {PLAYER}?\p"
	.string "Alle badges verzamelen en\n"
	.string "de Pokémon League uitdagen?\p"
	.string "Misschien doe ik dat ook wel…\p"
	.string "Nou, zet hem op!$"

LilycoveCity_Text_BrendanYouGoingToPokemonLeague:
	.string "Wat ga jij doen, {PLAYER}?\p"
	.string "Je bent zo sterk. Ga je de\n"
	.string "Pokémon League uitdagen?\p"
	.string "Heh, als ik nog wat meer train,\n"
	.string "word ik vast sterker dan jij.\p"
	.string "Nou, zet hem op!$"

LilycoveCity_Text_BrendanYouGoingToBattleFrontier:
	.string "Wat ga jij doen, {PLAYER}?\p"
	.string "Ga je de Battle Frontier uitdagen?\p"
	.string "Of ga je je Pokédex volmaken?\p"
	.string "Zo sterk als jij bent, zou ik\n"
	.string "de Battle Frontier eens proberen.\p"
	.string "Heh, als ik nog wat meer train,\n"
	.string "word ik vast sterker dan jij.\p"
	.string "Misschien moet ik zelf ook naar\n"
	.string "de Battle Frontier.\p"
	.string "Nou, zet hem op!$"

LilycoveCity_Text_MovedLootIntoHideoutToday:
	.string "Hehehe…\p"
	.string "Vandaag hebben we weer buit naar\n"
	.string "onze geheime schuilplaats gebracht…\p"
	.string "W-wie ben jij?!\n"
	.string "Ik praatte alleen tegen mezelf!$"

LilycoveCity_Text_ChanceToDoBigThings:
	.string "Ik ben maar een rekruut. Ik weet\n"
	.string "niet wat de baas van plan is…\p"
	.string "Maar bij Team Aqua krijg ik vast\n"
	.string "de kans om iets groots te doen!\p"
	.string "W-wie ben jij?!\n"
	.string "Ik praatte alleen tegen mezelf!$"

LilycoveCity_Text_DontGoNearCaveInCove:
	.string "Hé, jij daar!\p"
	.string "Blijf weg bij de grot in de baai!\p"
	.string "Waarom? Dat hoef jij niet te weten!\n"
	.string "Ik ben volwassen. Luister naar me!$"

LilycoveCity_Text_IfWorldBecomesOurs:
	.string "Als de hele wereld van Team Aqua\n"
	.string "is, wordt het ook voor Pokémon\l"
	.string "een fijnere plek.$"

LilycoveCity_Text_WailmerLeapOutOfWater:
	.string "Daar, WAILMER!\n"
	.string "Spring nu het water uit!$"

LilycoveCity_Text_GetLostMessingUpTraining:
	.string "Hè? Wat wil je?\p"
	.string "Je verstoort onze training.\n"
	.string "Kun je niet gewoon weggaan?$"

LilycoveCity_Text_ContestHallInTown:
	.string "Midden in deze stad is een\n"
	.string "Pokémon-concourszaal.\p"
	.string "Straks komen goed getrainde\n"
	.string "Pokémon uit het hele land hierheen.\p"
	.string "Ik kan bijna niet wachten!$"

LilycoveCity_Text_StrangeCaveInCove:
	.string "Heb je die vreemde grot gezien\n"
	.string "in de baai aan de rand van de stad?$"

LilycoveCity_Text_GoingToMoveDeleterForHMs:
	.string "Ik ga mijn Pokémon nieuwe aanvallen\n"
	.string "leren voor een concours.\p"
	.string "Ik ga dus naar de Aanvalwisser\n"
	.string "om HM-aanvallen te laten wissen.$"

LilycoveCity_Text_ImFromKanto:
	.string "Ik kom uit KANTO.\p"
	.string "HOENN is prachtig, met al dat\n"
	.string "water en groen.\p"
	.string "Hè? Wacht eens even…\p"
	.string "Zouden hier zeldzame Pokémon leven\n"
	.string "die je nergens anders vindt?$"

LilycoveCity_Text_TeamAquaBeenTrainingWailmer:
	.string "Team Aqua traint zijn WAILMER\n"
	.string "in de baai.\p"
	.string "Wij kunnen met onze boten de zee\n"
	.string "niet op zolang ze in de weg liggen!$"

LilycoveCity_Text_SomeonePuntedTeamAquaOut:
	.string "Ahoy, wist je dit al?\p"
	.string "Iemand heeft Team Aqua voor ons\n"
	.string "de deur gewezen!\p"
	.string "De WAILMER zijn weg uit de baai.\n"
	.string "We kunnen eindelijk weer uitvaren.$"

LilycoveCity_Text_SomeoneStoleMyPokemon:
	.string "Ik deed een dutje in het motel\n"
	.string "bij het geluid van de golven…\p"
	.string "Toen stal iemand mijn Pokémon!\p"
	.string "Wie zou dat hebben gedaan?\n"
	.string "Team Aqua? Was het Team Aqua?$"

LilycoveCity_Text_MissingPokemonCameBack:
	.string "Mijn vermiste Pokémon…\n"
	.string "Hij is terug en ik merkte niks!$"

LilycoveCity_Text_ImArtDealer:
	.string "Ik ben kunsthandelaar.\p"
	.string "Ik koop en verkoop kunst,\n"
	.string "vooral schilderijen.\p"
	.string "Ik hoor dat ze hier in het museum\n"
	.string "prachtige werken tentoonstellen…$"

LilycoveCity_Text_SeaRemainsForeverYoung:
	.string "Wij krijgen rimpels en worden oud,\n"
	.string "maar de zee blijft voor altijd\l"
	.string "jong en levendig…\p"
	.string "Hohohoho…$"

LilycoveCity_Text_SixtyYearsAgoHusbandProposed:
	.string "Zestig jaar geleden vroeg mijn man\n"
	.string "me hier ten huwelijk.\p"
	.string "De zee is nog even mooi als toen.\p"
	.string "Hihihihi…$"

LilycoveCity_Text_TeamAquaRenovatedCavern:
	.string "Ken je die vreemde grot in de baai?\p"
	.string "Die was ooit door de natuur gevormd.\n"
	.string "Toen kwam Team Aqua en hebben ze\l"
	.string "de boel verbouwd.\p"
	.string "Ze noemen zichzelf natuurliefhebbers!\p"
	.string "Maar wat ze zeggen en wat ze doen\n"
	.string "klopt van geen kant!$"

LilycoveCity_Text_TeamAquaLotGoneForGood:
	.string "Die grot in de baai…\p"
	.string "Ik merkte het eerst niet,\n"
	.string "maar hij is nu helemaal leeg.\p"
	.string "Team Aqua is vast voorgoed weg.$"

LilycoveCity_Text_CitySign:
	.string "LILYCOVE CITY\p"
	.string "Waar het land ophoudt\n"
	.string "en de zee begint.$"

LilycoveCity_Text_ContestHallSign:
	.string "POKéMON-CONCOURSZAAL\n"
	.string "De ontmoetingsplek voor trainers!$"

LilycoveCity_Text_MotelSign:
	.string "COVE LILY MOTEL\p"
	.string "Onthoud onze naam:\n"
	.string "COVE LILY in LILYCOVE.$"

LilycoveCity_Text_MuseumSign:
	.string "LILYCOVE MUSEUM\p"
	.string "Bekijk onze collectie\n"
	.string "Pokémon-meesterwerken!$"

LilycoveCity_Text_MuseumSignPlayersExhibit:
	.string "LILYCOVE MUSEUM\p"
	.string "Te zien: de Pokémon-collectie\n"
	.string "van {PLAYER}!$"

LilycoveCity_Text_HarborSignUnderConstruction:
	.string "HAVEN VAN LILYCOVE CITY\p"
	.string "De S.S. TIDAL wordt gebouwd\n"
	.string "in SLATEPORT CITY.\p"
	.string "De veerdienst gaat binnenkort\n"
	.string "van start.$"

LilycoveCity_Text_HarborSign:
	.string "HAVEN VAN LILYCOVE CITY\p"
	.string "Maak een mooie tocht\n"
	.string "met de S.S. TIDAL.$"

LilycoveCity_Text_TrainerFanClubSign:
	.string "POKéMON-TRAINERSFANCLUB\p"
	.string "Het hele bord staat volgekrabbeld\n"
	.string "met namen van trainers…$"

LilycoveCity_Text_DepartmentStoreSign:
	.string "WARENHUIS VAN LILYCOVE\p"
	.string "Vol mooie spullen en gezelligheid!\p"
	.string "Hier vind je precies\n"
	.string "wat je nodig hebt!$"

LilycoveCity_Text_MoveDeletersHouseSign:
	.string "HUIS VAN DE AANVALWISSER\p"
	.string "Laat ongewenste Pokémon-aanvallen\n"
	.string "wissen.$"

LilycoveCity_Text_DoYouKnowAboutBerryBlender:
	.string "Ken jij de BERRY BLENDER?$"

LilycoveCity_Text_FasterSpinBetterPokeblocks:
	.string "Je moet samenwerken om hem\n"
	.string "sneller te laten draaien.\p"
	.string "Hoe sneller hij draait, hoe beter\n"
	.string "je Pokéblocks worden, heb ik gehoord.$"

LilycoveCity_Text_ExplainBerryBlender:
	.string "Daarmee maak je snoepjes\n"
	.string "die Pokéblocks heten.\p"
	.string "Met een goede Pokéblock verbeter je\n"
	.string "de conditie van je Pokémon flink.$"

LilycoveCity_Text_HeardTowerCalledSkyPillar:
	.string "Ik hoor dat er ver op zee\n"
	.string "ergens een toren staat.\p"
	.string "Die heet blijkbaar Hemelpilaar.$"

LilycoveCity_Text_SawTallTowerOnRoute131:
	.string "Ik zag een hoge toren\n"
	.string "ergens bij ROUTE 131.\p"
	.string "Zou dat soms…?$"

LilycoveCity_Text_JustArrivedAndSawRarePokemon:
	.string "We zijn net aangekomen\n"
	.string "voor onze huwelijksreis.\p"
	.string "Hoog in de lucht zagen we\n"
	.string "een draak-Pokémon vliegen.\p"
	.string "Leven er zulke gave Pokémon\n"
	.string "in HOENN?$"

LilycoveCity_Text_HoneymoonVowToSeeRarePokemon:
	.string "We hebben elkaar beloofd om op\n"
	.string "onze huwelijksreis zo veel mogelijk\l"
	.string "zeldzame Pokémon te zien.\p"
	.string "En meteen bij aankomst zagen we\n"
	.string "er al eentje!\p"
	.string "We zijn zo blij!$"

