MagmaHideout_4F_MapScripts::
	.byte 0

MagmaHideout_4F_EventScript_Maxie::
	lockall
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
	msgbox MagmaHideout_4F_Text_MaxieAwakenGroudon, MSGBOX_DEFAULT
	closemessage
	delay 20
	setvar VAR_RESULT, 1
	playse SE_M_DETECT
	dofieldeffectsparkle 18, 42, 0
	waitfieldeffect FLDEFF_SPARKLE
	setvar VAR_RESULT, 1
	playfanfare MUS_AWAKEN_LEGEND
	playse SE_ORB
	special DoOrbEffect
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	delay 150
	removeobject LOCALID_MAGMA_HIDEOUT_4F_GROUDON_SLEEPING
	addobject LOCALID_MAGMA_HIDEOUT_4F_GROUDON
	waitstate
	delay 60
	applywaitmovement LOCALID_MAGMA_HIDEOUT_4F_GROUDON, MagmaHideout_4F_Movement_GroudonApproach
	special FadeOutOrbEffect
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applywaitmovement LOCALID_MAGMA_HIDEOUT_4F_GROUDON, MagmaHideout_4F_Movement_GroudonExit
	removeobject LOCALID_MAGMA_HIDEOUT_4F_GROUDON
	delay 4
	setvar VAR_0x8004, 2  @ vertical pan
	setvar VAR_0x8005, 2  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	delay 30
	applywaitmovement LOCALID_MAGMA_HIDEOUT_4F_MAXIE, MagmaHideout_4F_Movement_MaxieLookAround
	msgbox MagmaHideout_4F_Text_MaxieGroudonWhatsWrong, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	delay 30
	applywaitmovement LOCALID_MAGMA_HIDEOUT_4F_MAXIE, Common_Movement_FacePlayer
	msgbox MagmaHideout_4F_Text_MaxieOhItWasYou, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_MAXIE_MAGMA_HIDEOUT, MagmaHideout_4F_Text_MaxieDefeat
	msgbox MagmaHideout_4F_Text_MaxieImGoingAfterGroudon, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_SLATEPORT_CITY_CAPTAIN_STERN
	clearflag FLAG_HIDE_SLATEPORT_CITY_GABBY_AND_TY
	setvar VAR_SLATEPORT_CITY_STATE, 1
	setflag FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT
	setvar VAR_SLATEPORT_HARBOR_STATE, 1
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_MAGMA_HIDEOUT_4F_MAXIE
	removeobject LOCALID_MAGMA_HIDEOUT_4F_GRUNT_1
	removeobject LOCALID_MAGMA_HIDEOUT_4F_GRUNT_2
	removeobject LOCALID_MAGMA_HIDEOUT_4F_GRUNT_3
	removeobject LOCALID_MAGMA_HIDEOUT_4F_TABITHA
	setflag FLAG_HIDE_MAGMA_HIDEOUT_GRUNTS
	fadescreen FADE_FROM_BLACK
	releaseall
	end

MagmaHideout_4F_Movement_GroudonApproach:
	delay_16
	delay_16
	walk_slow_down
	delay_16
	delay_16
	delay_16
	walk_slow_down
	delay_16
	delay_16
	delay_16
	step_end

MagmaHideout_4F_Movement_GroudonExit:
	slide_up
	slide_up
	step_end

MagmaHideout_4F_Movement_MaxieLookAround:
	face_left
	delay_16
	face_right
	delay_16
	face_left
	delay_16
	face_right
	delay_16
	face_up
	delay_16
	delay_16
	step_end

MagmaHideout_4F_EventScript_Grunt11::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_11, MagmaHideout_4F_Text_Grunt11Intro, MagmaHideout_4F_Text_Grunt11Defeat
	msgbox MagmaHideout_4F_Text_Grunt11PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_4F_EventScript_Grunt12::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_12, MagmaHideout_4F_Text_Grunt12Intro, MagmaHideout_4F_Text_Grunt12Defeat
	msgbox MagmaHideout_4F_Text_Grunt12PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_4F_EventScript_Grunt13::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_13, MagmaHideout_4F_Text_Grunt13Intro, MagmaHideout_4F_Text_Grunt13Defeat
	msgbox MagmaHideout_4F_Text_Grunt13PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_4F_EventScript_Tabitha::
	trainerbattle_single TRAINER_TABITHA_MAGMA_HIDEOUT, MagmaHideout_4F_Text_TabithaIntro, MagmaHideout_4F_Text_TabithaDefeat
	msgbox MagmaHideout_4F_Text_TabithaPostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_4F_Text_Grunt11Intro:
	.string "Ik wil GROUDON ook zien! Maar ik\n"
	.string "mag niet eens het puntje van zijn\l"
	.string "staart zien…\p"
	.string "Daar baal ik zo van!\p"
	.string "O nee! Nu heb ik me versproken\n"
	.string "over GROUDON!$"

MagmaHideout_4F_Text_Grunt11Defeat:
	.string "Als je je hoofd niet koel houdt,\n"
	.string "kun je ook niet winnen…$"

MagmaHideout_4F_Text_Grunt11PostBattle:
	.string "Zou GROUDON eigenlijk wel een\n"
	.string "staart hebben?$"

MagmaHideout_4F_Text_Grunt12Intro:
	.string "Hahaha! Nog even! Heel even maar!\n"
	.string "Dan bereiken we ons grote doel!$"

MagmaHideout_4F_Text_Grunt12Defeat:
	.string "Grrr… Ben ik zo ver gekomen en\n"
	.string "dan krijg je dit!$"

MagmaHideout_4F_Text_Grunt12PostBattle:
	.string "Meneer MAXIE! Er komt een\n"
	.string "indringer uw kant op!$"

MagmaHideout_4F_Text_Grunt13Intro:
	.string "Je bent er nog niet! Mij kom je\n"
	.string "niet zomaar voorbij!$"

MagmaHideout_4F_Text_Grunt13Defeat:
	.string "Ging ik zo makkelijk onderuit?$"

MagmaHideout_4F_Text_Grunt13PostBattle:
	.string "K-kom op, nog één gevecht…$"

MagmaHideout_4F_Text_TabithaIntro:
	.string "Hèhèhè! Je bent al zo ver\n"
	.string "gekomen. Nu mag je het wel weten!\p"
	.string "Even verderop ligt GROUDON te\n"
	.string "slapen!\p"
	.string "MAXIE is net naar GROUDON gegaan!\p"
	.string "Nog heel even en dan wordt\n"
	.string "GROUDON wakker! Hihi! Hahaha!$"

MagmaHideout_4F_Text_TabithaDefeat:
	.string "Alweer verslagen… Hèhè…$"

MagmaHideout_4F_Text_TabithaPostBattle:
	.string "En terwijl jij hier je tijd met\n"
	.string "mij verprutste, heeft MAXIE vast\l"
	.string "al GROUDON gewekt…$"

MagmaHideout_4F_Text_MaxieAwakenGroudon:
	.string "MAXIE: GROUDON…\p"
	.string "Je lag diep te slapen in het\n"
	.string "magma. Niets kon je wekken…\p"
	.string "Deze BLUE ORB… Die zocht je toch?\p"
	.string "Ik heb de BLUE ORB voor je\n"
	.string "meegebracht. Ontwaak in het licht\l"
	.string "van de bol!\p"
	.string "En laat me zien… Laat me zien hoe\n"
	.string "machtig je werkelijk bent!$"

MagmaHideout_4F_Text_MaxieGroudonWhatsWrong:
	.string "MAXIE: GROUDON! Wat is er mis?\p"
	.string "Was de BLUE ORB dan niet de\n"
	.string "sleutel?\p"
	.string "GROUDON! Waar ben je gebleven…?$"

MagmaHideout_4F_Text_MaxieOhItWasYou:
	.string "MAXIE: O, dus jij was het!\p"
	.string "Ik heb je al vaker zien\n"
	.string "rondsnuffelen op plekken waar je\l"
	.string "niks te zoeken had…\p"
	.string "Nu snap ik het! Dit is vast een\n"
	.string "gemene streek van jou!$"

MagmaHideout_4F_Text_MaxieDefeat:
	.string "Hoe komt het dat jij zo goed met\n"
	.string "Pokémon om kunt gaan?$"

MagmaHideout_4F_Text_MaxieImGoingAfterGroudon:
	.string "MAXIE: Er moet een reden zijn\n"
	.string "waarom GROUDON is gevlucht…\p"
	.string "Dat wil je toch zeggen?\p"
	.string "… … …\p"
	.string "Pfff… Denk je dat ik dat niet\n"
	.string "wist?\p"
	.string "Nu GROUDON weg is, heb ik die\n"
	.string "vervloekte vulkaan niet meer\l"
	.string "nodig.\p"
	.string "Ik ga achter GROUDON aan. Hier\n"
	.string "scheiden onze wegen!$"
