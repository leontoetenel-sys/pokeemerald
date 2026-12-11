BattleFrontier_ReceptionGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition
	.byte 0

BattleFrontier_ReceptionGate_OnTransition:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applywaitmovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applywaitmovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene
	end

BattleFrontier_ReceptionGate_EventScript_ScottScene::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_Level50::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols
	case 1, BattleFrontier_ReceptionGate_EventScript_RecordBattle
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePoints
	case 3, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	end

BattleFrontier_ReceptionGate_EventScript_Symbols::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RecordBattle::
	msgbox BattleFrontier_ReceptionGate_Text_RecordedBattleInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay:
	.string "Ben je hier voor het eerst?\n"
	.string "Kom dan even deze kant op!$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier:
	.string "Welkom in de BATTLE FRONTIER,\n"
	.string "waar alles om Pokémon-gevechten\l"
	.string "draait!$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass:
	.string "Bij je eerste bezoek krijg je\n"
	.string "een Frontierpas.\p"
	.string "Die kun je bij alle faciliteiten\n"
	.string "in de BATTLE FRONTIER gebruiken.\p"
	.string "Alsjeblieft!$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass:
	.string "{PLAYER} krijgt de Frontierpas.$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass:
	.string "{PLAYER} stopt de trainerkaart\n"
	.string "in de Frontierpas.$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier:
	.string "Veel plezier in de BATTLE FRONTIER!$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame:
	.string "???: Hé, is dat niet {PLAYER}?\n"
	.string "Je bent gekomen!$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay:
	.string "GIDS: O, meneer SCOTT!\n"
	.string "Goedendag!$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere:
	.string "SCOTT: Wat fijn dat je er bent!\p"
	.string "Neem de tijd om alles te verkennen.\p"
	.string "Ik hoop natuurlijk dat je hier\n"
	.string "ook ontdekt hoe mooi een goed\l"
	.string "gevecht kan zijn.\p"
	.string "Ik woon zelf ook hier. Kom gerust\n"
	.string "langs als je tijd hebt.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities:
	.string "Ik vertel je over de faciliteiten\n"
	.string "in de BATTLE FRONTIER.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2:
	.string "Waar wil je meer over weten?$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo:
	.string "Die reusachtige toren is het\n"
	.string "symbool van de BATTLE FRONTIER.\p"
	.string "Er zijn vier soorten zalen:\n"
	.string "enkel-, dubbel- en multigevechten,\l"
	.string "en multigevechten via een link.$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo:
	.string "De BATTLE DOME is dat grote\n"
	.string "gebouw in de vorm van een ei.\p"
	.string "Daar worden toernooien gehouden\n"
	.string "voor enkel- en dubbelgevechten.$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo:
	.string "De BATTLE PALACE is het rode gebouw\n"
	.string "rechts op het terrein.\p"
	.string "Er zijn twee zalen voor\n"
	.string "enkel- en dubbelgevechten.$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo:
	.string "De BATTLE ARENA lijkt op een dojo\n"
	.string "en ligt rechts van het midden.\p"
	.string "Daar doe je mee aan het KO-toernooi.$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo:
	.string "De BATTLE FACTORY is het grote\n"
	.string "gebouw het dichtst bij ons.\p"
	.string "Daar vecht je met huur-Pokémon\n"
	.string "die je onderweg kunt ruilen.\p"
	.string "Dat kan in enkel- en dubbelgevechten.$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo:
	.string "De BATTLE PIKE is het gebouw\n"
	.string "in de vorm van een Pokémon,\l"
	.string "links van het midden.\p"
	.string "Daar kies je onderweg steeds\n"
	.string "één van drie doorgangen.$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo:
	.string "De BATTLE PYRAMID is die enorme\n"
	.string "piramide.\p"
	.string "Daar probeer je al vechtend\n"
	.string "de top te bereiken.$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo:
	.string "De recordzaal ligt bij\n"
	.string "de BATTLE TOWER.\p"
	.string "Daar zie je de beste prestaties\n"
	.string "van trainers die hier aan\l"
	.string "de uitdagingen meededen.$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo:
	.string "De inwisselbalie ligt bij\n"
	.string "de BATTLE TOWER.\p"
	.string "Daar ruil je je verdiende\n"
	.string "gevechtspunten in voor prijzen.$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules:
	.string "Ik leg je de basisregels uit\n"
	.string "die gelden bij alle faciliteiten\l"
	.string "in de BATTLE FRONTIER.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat:
	.string "Waar wil je meer over weten?$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo:
	.string "Elke faciliteit heeft twee klassen:\n"
	.string "Niveau 50 en Open Niveau.$"

BattleFrontier_ReceptionGate_Text_Level50Info:
	.string "In Niveau 50 mogen Pokémon\n"
	.string "tot en met niveau 50 meedoen.\p"
	.string "Let op: je tegenstanders hebben\n"
	.string "geen Pokémon onder niveau 50.\p"
	.string "Dit is de instapklasse.\n"
	.string "Probeer die gerust eerst.$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo:
	.string "Bij Open Niveau is er geen\n"
	.string "maximum voor je Pokémon.\p"
	.string "De niveaus van je tegenstanders\n"
	.string "worden afgestemd op die van\l"
	.string "jouw Pokémon.\p"
	.string "Je tegenstanders hebben nooit\n"
	.string "Pokémon onder niveau 60.$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo:
	.string "Bijna alle Pokémon mogen meedoen.\p"
	.string "Eieren en sommige soorten\n"
	.string "Pokémon zijn uitgesloten.\p"
	.string "Hoeveel Pokémon je nodig hebt,\n"
	.string "hangt af van de faciliteit.\p"
	.string "Nergens mag je meer dan één\n"
	.string "Pokémon van dezelfde soort inzetten.$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo:
	.string "Pokémon die meedoen mogen\n"
	.string "niet hetzelfde voorwerp dragen.\p"
	.string "Geef elke Pokémon dus\n"
	.string "een ander voorwerp.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass:
	.string "Ik vertel je over de Frontierpas.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1:
	.string "Waar wil je meer over weten?$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo:
	.string "De BATTLE FRONTIER heeft\n"
	.string "zeven faciliteiten.\p"
	.string "Daar kun je symbolen verdienen\n"
	.string "door te laten zien hoe goed je bent.\p"
	.string "Soms moet je daarvoor meerdere\n"
	.string "trainers achter elkaar verslaan\l"
	.string "en een evenement vaker winnen.\p"
	.string "Symbolen winnen is een hele klus.\n"
	.string "Veel succes!$"

BattleFrontier_ReceptionGate_Text_RecordedBattleInfo:
	.string "Op je Frontierpas kun je\n"
	.string "één gevecht opslaan.\p"
	.string "Dat kan een gevecht tegen vrienden\n"
	.string "zijn, of een gevecht in de\l"
	.string "BATTLE FRONTIER.\p"
	.string "Gevechten in de BATTLE PIKE en\n"
	.string "BATTLE PYRAMID zijn uitgezonderd.\p"
	.string "Na een gevecht kun je kiezen\n"
	.string "of je het wilt bewaren.$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo:
	.string "Met goede prestaties in de\n"
	.string "BATTLE FRONTIER verdien je\l"
	.string "gevechtspunten.\p"
	.string "Ruil ze in bij de inwisselbalie\n"
	.string "voor prijzen.$"

