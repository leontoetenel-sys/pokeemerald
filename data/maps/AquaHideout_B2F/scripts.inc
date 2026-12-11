AquaHideout_B2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AquaHideout_B2F_OnTransition
	.byte 0

AquaHideout_B2F_OnTransition:
	call_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, AquaHideout_B2F_EventScript_PreventMattNoticing
	end

AquaHideout_B2F_EventScript_PreventMattNoticing::
	setvar VAR_TEMP_1, 1
	return

AquaHideout_B2F_EventScript_MattNoticePlayer::
	lockall
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	playse SE_PIN
	applywaitmovement VAR_0x8008, Common_Movement_ExclamationMark
	applywaitmovement VAR_0x8008, Common_Movement_FacePlayer
	setvar VAR_TEMP_1, 1
	releaseall
	end

AquaHideout_B2F_EventScript_Matt::
	trainerbattle_single TRAINER_MATT, AquaHideout_B2F_Text_MattIntro, AquaHideout_B2F_Text_MattDefeat, AquaHideout_B2F_EventScript_SubmarineEscape
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_SubmarineEscape::
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	setvar VAR_0x8009, LOCALID_AQUA_HIDEOUT_SUBMARINE
	applywaitmovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	delay 20
	applywaitmovement VAR_0x8008, Common_Movement_FacePlayer
	msgbox AquaHideout_B2F_Text_OurBossGotThroughHisPreparations, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	applymovement VAR_0x8009, AquaHideout_B2F_Movement_SumbarineDepartLeft
	waitmovement 0
	removeobject VAR_0x8009
	delay 20
	applywaitmovement VAR_0x8008, Common_Movement_FacePlayer
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	setflag FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE
	setflag FLAG_HIDE_LILYCOVE_CITY_AQUA_GRUNTS
	release
	end

AquaHideout_B2F_Movement_SumbarineDepartLeft:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ Unused
AquaHideout_B2F_Movement_SumbarineDepartRight:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

AquaHideout_B2F_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_4, AquaHideout_B2F_Text_Grunt4Intro, AquaHideout_B2F_Text_Grunt4Defeat, AquaHideout_B2F_EventScript_Grunt4Defeated
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt4Defeated::
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_6, AquaHideout_B2F_Text_Grunt6Intro, AquaHideout_B2F_Text_Grunt6Defeat
	msgbox AquaHideout_B2F_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_8, AquaHideout_B2F_Text_Grunt8Intro, AquaHideout_B2F_Text_Grunt8Defeat
	msgbox AquaHideout_B2F_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_Text_MattIntro:
	.string "Hehehe…\p"
	.string "Ben je er nu al?\n"
	.string "We hebben je onderschat!\p"
	.string "Maar hier houdt het op!\p"
	.string "Ik ben beter dan de rekruten\n"
	.string "die je tot nu toe zag.\p"
	.string "Ik probeer geen tijd te winnen.\n"
	.string "Ik maak gehakt van je!$"

AquaHideout_B2F_Text_MattDefeat:
	.string "Hehehe…\n"
	.string "Dus ik heb ook verloren…$"

AquaHideout_B2F_Text_OurBossGotThroughHisPreparations:
	.string "Hehehe!\p"
	.string "Terwijl ik je bezighield heeft\n"
	.string "de baas alles klaargemaakt!$"

AquaHideout_B2F_Text_MattPostBattle:
	.string "Hehehe!\p"
	.string "Onze baas is al onderweg naar\n"
	.string "een grot op de zeebodem!\p"
	.string "Wil je achter hem aan? Zoek dan\n"
	.string "in de wijde zee voorbij LILYCOVE.\p"
	.string "Maar of je hem vindt?\n"
	.string "Hehehe!$"

AquaHideout_B2F_Text_Grunt4Intro:
	.string "Wahaha, ik ben het wachten zat!\n"
	.string "Ik wil ook tegen je vechten!$"

AquaHideout_B2F_Text_Grunt4Defeat:
	.string "Moe van het wachten…\n"
	.string "Verslagen en versuft…$"

AquaHideout_B2F_Text_Grunt4PostBattle:
	.string "Baas…\n"
	.string "Is dit goed genoeg?$"

AquaHideout_B2F_Text_Grunt6Intro:
	.string "Teleporteertegels, de trots\n"
	.string "van onze schuilplaats!\p"
	.string "Je weet vast niet meer waar je bent.\p"
	.string "Eerst maken we de vijand moe\n"
	.string "en in de war. Dan slaan we toe!$"

AquaHideout_B2F_Text_Grunt6Defeat:
	.string "Wat is er met jou aan de hand?\n"
	.string "Je bent helemaal niet moe!$"

AquaHideout_B2F_Text_Grunt6PostBattle:
	.string "O ja… Waar heb ik die MASTER BALL\n"
	.string "ook alweer gelaten?\p"
	.string "Als ik die kwijtraak,\n"
	.string "krijg ik op mijn kop van de baas…$"

AquaHideout_B2F_Text_Grunt8Intro:
	.string "Toen ik bij Team Aqua kwam,\n"
	.string "moest ik eerst uitzoeken waar\l"
	.string "alle teleporteertegels uitkwamen.$"

AquaHideout_B2F_Text_Grunt8Defeat:
	.string "Ik dacht te veel aan die\n"
	.string "teleporteertegels…$"

AquaHideout_B2F_Text_Grunt8PostBattle:
	.string "Ik moet leren hoe ik\n"
	.string "beter kan vechten…$"
