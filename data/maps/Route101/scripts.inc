Route101_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route101_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route101_OnFrame
	.byte 0

Route101_OnTransition:
	call ProfBirch_EventScript_UpdateLocation
	call_if_defeated TRAINER_ROUTE101_RANGER, Route101_EventScript_OpenPassage
	end

Route101_OnFrame:
	map_script_2 VAR_ROUTE101_STATE, 0, Route101_EventScript_HideMapNamePopup
	.2byte 0

Route101_EventScript_HideMapNamePopup::
	setflag FLAG_HIDE_MAP_NAME_POPUP
	setvar VAR_ROUTE101_STATE, 1
	end

Route101_EventScript_StartBirchRescue::
	lockall
	playbgm MUS_HELP, TRUE
	msgbox Route101_Text_HelpMe, MSGBOX_DEFAULT
	closemessage
	setobjectxy LOCALID_ROUTE101_BIRCH, 0, 15
	setobjectxy LOCALID_ROUTE101_ZIGZAGOON, 0, 16
	applymovement LOCALID_PLAYER, Route101_Movement_EnterScene
	applymovement LOCALID_ROUTE101_BIRCH, Route101_Movement_BirchRunAway1
	applymovement LOCALID_ROUTE101_ZIGZAGOON, Route101_Movement_ZigzagoonChase1
	waitmovement 0
	applymovement LOCALID_ROUTE101_ZIGZAGOON, Route101_Movement_ZigzagoonChaseInCircles
	applymovement LOCALID_ROUTE101_BIRCH, Route101_Movement_BirchRunInCircles
	waitmovement 0
	applywaitmovement LOCALID_ROUTE101_BIRCH, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_ROUTE101_ZIGZAGOON, Route101_Movement_ZigzagoonFaceBirch
	applymovement LOCALID_ROUTE101_BIRCH, Route101_Movement_BirchFaceZigzagoon
	waitmovement 0
	msgbox Route101_Text_PleaseHelp, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ROUTE101_STATE, 2
	releaseall
	end

Route101_EventScript_PreventExitSouth::
	lockall
	msgbox Route101_Text_DontLeaveMe, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, Route101_Movement_PreventExitSouth
	releaseall
	end

Route101_EventScript_PreventExitWest::
	lockall
	msgbox Route101_Text_DontLeaveMe, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, Route101_Movement_PreventExitWest
	releaseall
	end

Route101_EventScript_PreventExitNorth::
	lockall
	msgbox Route101_Text_DontLeaveMe, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, Route101_Movement_PreventExitNorth
	releaseall
	end

Route101_Movement_PreventExitSouth:
	walk_up
	step_end

Route101_Movement_PreventExitWest:
	walk_right
	step_end

Route101_Movement_PreventExitNorth:
	walk_down
	step_end

Route101_Movement_ZigzagoonChaseInCircles:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	step_end

Route101_Movement_ZigzagoonChase1:
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	step_end

@ Leftover data? This command is unused.
	step_end

Route101_Movement_ZigzagoonFaceBirch:
	walk_in_place_fast_left
	walk_in_place_fast_left
	walk_in_place_fast_left
	walk_in_place_fast_left
	step_end

Route101_Movement_EnterScene:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_in_place_faster_left
	step_end

Route101_Movement_BirchRunInCircles:
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route101_Movement_BirchRunAway1:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	step_end

@ Leftover data? This command is unused.
	step_end

Route101_Movement_BirchFaceZigzagoon:
	walk_in_place_fast_right
	walk_in_place_fast_right
	walk_in_place_fast_right
	walk_in_place_fast_right
	step_end

Route101_Movement_Unused1:
	walk_up
	walk_up
	step_end

Route101_Movement_Unused2:
	walk_up
	walk_left
	walk_up
	step_end

Route101_EventScript_Youngster::
	msgbox Route101_Text_TakeTiredPokemonToPokeCenter, MSGBOX_NPC
	end

Route101_EventScript_Boy::
	msgbox Route101_Text_WildPokemonInTallGrass, MSGBOX_NPC
	end

Route101_EventScript_RouteSign::
	msgbox Route101_Text_RouteSign, MSGBOX_SIGN
	end

Route101_EventScript_BirchsBag::
	lock
	faceplayer
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_RESCUED_BIRCH
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_ROUTE101_ZIGZAGOON
	setobjectxy LOCALID_PLAYER, 6, 13
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	special ChooseStarter
	applywaitmovement LOCALID_ROUTE101_BIRCH, Route101_Movement_BirchApproachPlayer
	msgbox Route101_Text_YouSavedMe, MSGBOX_DEFAULT
	special HealPlayerParty
	setflag FLAG_HIDE_ROUTE_101_BIRCH_ZIGZAGOON_BATTLE
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_BIRCH
	setflag FLAG_HIDE_ROUTE_101_BIRCH_STARTERS_BAG
	setvar VAR_BIRCH_LAB_STATE, 2
	setvar VAR_ROUTE101_STATE, 3
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Route101_EventScript_HideMayInBedroom
	call_if_eq VAR_RESULT, FEMALE, Route101_EventScript_HideBrendanInBedroom
	warp MAP_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB, 6, 5
	waitstate
	release
	end

Route101_EventScript_HideMayInBedroom::
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	return

Route101_EventScript_HideBrendanInBedroom::
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	return

Route101_Movement_BirchApproachPlayer:
	walk_right
	step_end

Route101_Text_HelpMe:
	.string "H-help me!$"

Route101_Text_PleaseHelp:
	.string "Hallo! Jij daar!\n"
	.string "Help me, alsjeblieft!\p"
	.string "In mijn TAS zit een POKé BALL!$"

Route101_Text_DontLeaveMe:
	.string "W-waar ga je heen?!\n"
	.string "Laat me niet alleen!$"

Route101_Text_YouSavedMe:
	.string "PROF. BIRCH: Pfoe...\p"
	.string "Ik onderzocht wilde Pokémon\n"
	.string "in het hoge gras.\p"
	.string "Opeens werd ik aangevallen!\n"
	.string "Je hebt me gered. Bedankt!\p"
	.string "Hé, jij bent {PLAYER}!\p"
	.string "Dit is geen plek om te praten.\n"
	.string "Kom straks naar mijn lab, goed?$"

Route101_Text_TakeTiredPokemonToPokeCenter:
	.string "Als je Pokémon moe zijn, breng\n"
	.string "ze dan naar een Pokémon Center.\p"
	.string "In OLDALE TOWN is er eentje\n"
	.string "vlakbij.$"

Route101_Text_WildPokemonInTallGrass:
	.string "Wilde Pokémon springen tevoorschijn\n"
	.string "in het hoge gras.\p"
	.string "Wil je Pokémon vangen?\n"
	.string "Ga dan in het gras op zoek!$"

Route101_Text_RouteSign:
	.string "ROUTE 101\n"
	.string "{UP_ARROW} OLDALE TOWN$"


Route101_EventScript_ItemPPUp::
	finditem ITEM_PP_UP
	end

Route101_EventScript_Finn::
	trainerbattle_single TRAINER_ROUTE101_FINN, Route101_Text_FinnIntro, Route101_Text_FinnLost
	msgbox Route101_Text_FinnAfter, MSGBOX_AUTOCLOSE
	end

@ Disable all three step triggers once the ranger has been beaten.
Route101_EventScript_OpenPassage:
	setvar VAR_TEMP_F, 1
	return

Route101_EventScript_CheckPassage::
	lockall
	setvar VAR_LAST_TALKED, LOCALID_ROUTE101_RANGER
	specialvar VAR_0x8005, GetPlayerFacingDirection
	getplayerxy VAR_0x8007, VAR_0x8008
	applywaitmovement LOCALID_ROUTE101_RANGER, Common_Movement_ExclamationMark
	delay 48
	@ Walk around the trees to (39,3), then follow the player's row.
	applywaitmovement LOCALID_ROUTE101_RANGER, Route101_Movement_ToLane
	call_if_ge VAR_0x8008, 4, Route101_EventScript_RangerStepDown
	call_if_ge VAR_0x8008, 5, Route101_EventScript_RangerStepDown
	call_if_ge VAR_0x8008, 6, Route101_EventScript_RangerStepDown
	call_if_ge VAR_0x8008, 7, Route101_EventScript_RangerStepDown
	applywaitmovement LOCALID_ROUTE101_RANGER, Route101_Movement_FaceRight
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	goto Route101_EventScript_CheckBadges

Route101_EventScript_Ranger::
	lock
	faceplayer
	goto_if_defeated TRAINER_ROUTE101_RANGER, Route101_EventScript_RangerAfter
	specialvar VAR_0x8005, GetPlayerFacingDirection
	setvar VAR_0x8008, 0
Route101_EventScript_CheckBadges:
	msgbox Route101_Text_RangerIntro, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 0
	call_if_set FLAG_BADGE01_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE02_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE03_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE04_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE05_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE06_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE07_GET, Route101_EventScript_CountBadge
	call_if_set FLAG_BADGE08_GET, Route101_EventScript_CountBadge
	goto_if_lt VAR_0x8004, 2, Route101_EventScript_TurnBack
	msgbox Route101_Text_RangerChallenge, MSGBOX_DEFAULT
	closemessage
	call Route101_EventScript_RangerReturn
	trainerbattle_no_intro TRAINER_ROUTE101_RANGER, Route101_Text_RangerLost
	call Route101_EventScript_OpenPassage
Route101_EventScript_RangerAfter:
	msgbox Route101_Text_RangerAfter, MSGBOX_DEFAULT
	releaseall
	end

Route101_EventScript_CountBadge:
	addvar VAR_0x8004, 1
	return

Route101_EventScript_TurnBack:
	msgbox Route101_Text_TurnBack, MSGBOX_DEFAULT
	closemessage
	call Route101_EventScript_RangerReturn
	@ A conversation at his post did not cross a lane. Never push into a tree.
	goto_if_eq VAR_0x8008, 0, Route101_EventScript_EndCheck
	goto_if_eq VAR_0x8005, DIR_WEST, Route101_EventScript_StepEast
	applywaitmovement LOCALID_PLAYER, Route101_Movement_StepWest
	goto Route101_EventScript_EndCheck

Route101_EventScript_StepEast:
	applywaitmovement LOCALID_PLAYER, Route101_Movement_PreventExitWest
Route101_EventScript_EndCheck:
	releaseall
	end

Route101_EventScript_RangerStepDown:
	applywaitmovement LOCALID_ROUTE101_RANGER, Route101_Movement_PreventExitNorth
	return

Route101_EventScript_RangerReturn:
	goto_if_eq VAR_0x8008, 0, Route101_EventScript_RangerAtPost
	call_if_ge VAR_0x8008, 7, Route101_EventScript_RangerStepUp
	call_if_ge VAR_0x8008, 6, Route101_EventScript_RangerStepUp
	call_if_ge VAR_0x8008, 5, Route101_EventScript_RangerStepUp
	call_if_ge VAR_0x8008, 4, Route101_EventScript_RangerStepUp
	applywaitmovement LOCALID_ROUTE101_RANGER, Route101_Movement_BackToPost
Route101_EventScript_RangerAtPost:
	return

Route101_EventScript_RangerStepUp:
	applywaitmovement LOCALID_ROUTE101_RANGER, Route101_Movement_PreventExitSouth
	return

Route101_Movement_ToLane:
	walk_right
	walk_down
	walk_right
	step_end

Route101_Movement_FaceRight:
	face_right
	step_end

Route101_Movement_BackToPost:
	walk_left
	walk_up
	walk_left
	face_down
	step_end

Route101_Movement_StepWest:
	walk_left
	step_end

Route101_Text_FinnIntro:
	.string "Ik ben net de wijde wereld in!\p"
	.string "Mijn huis kan ik nog zien als ik\n"
	.string "op mijn tenen sta.\p"
	.string "Zullen we vechten? Het is mijn\n"
	.string "eerste keer!$"

Route101_Text_FinnLost:
	.string "Oei! Dat ging wel erg snel!$"

Route101_Text_FinnAfter:
	.string "Mijn moeder zei dat ik voor het\n"
	.string "eten thuis moest zijn.\p"
	.string "Dan kan ik best nog even met\n"
	.string "PIDGEY en RATTATA trainen!$"

Route101_Text_RangerIntro:
	.string "Jij ziet eruit alsof je net op\n"
	.string "avontuur bent.\p"
	.string "Ik zorg dat jonge trainers niet\n"
	.string "te snel de wijde wereld ingaan.\p"
	.string "Heb jij al twee badges?$"

Route101_Text_TurnBack:
	.string "Dan moet je eerst nog even\n"
	.string "trainen voordat je door mag.$"

Route101_Text_RangerChallenge:
	.string "Mooi, je hebt genoeg badges!\n"
	.string "Laat maar zien wat je kunt!$"

Route101_Text_RangerLost:
	.string "Je hebt me verslagen!$"

Route101_Text_RangerAfter:
	.string "Ik denk dat je klaar bent om\n"
	.string "de wijde wereld in te trekken.$"
