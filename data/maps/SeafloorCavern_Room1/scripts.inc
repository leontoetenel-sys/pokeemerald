SeafloorCavern_Room1_MapScripts::
	.byte 0

SeafloorCavern_Room1_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_1, SeafloorCavern_Room1_Text_Grunt1Intro, SeafloorCavern_Room1_Text_Grunt1Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2, SeafloorCavern_Room1_Text_Grunt2Intro, SeafloorCavern_Room1_Text_Grunt2Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_Text_Grunt1Intro:
	.string "We kunnen hier geen kind gebruiken!\n"
	.string "Ga toch naar huis!$"

SeafloorCavern_Room1_Text_Grunt1Defeat:
	.string "Ik wil naar huis…$"

SeafloorCavern_Room1_Text_Grunt1PostBattle:
	.string "Ik wil promotie, zodat ik de\n"
	.string "rekruten kan commanderen…$"

SeafloorCavern_Room1_Text_Grunt2Intro:
	.string "Die onderzeeër is zo krap vanbinnen.\n"
	.string "Ik heb overal pijn!$"

SeafloorCavern_Room1_Text_Grunt2Defeat:
	.string "Verliezen doet pijn!$"

SeafloorCavern_Room1_Text_Grunt2PostBattle:
	.string "Die onderzeeër die we hebben\n"
	.string "gekaapt, vaart voor geen meter.\l"
	.string "Je zit er zo op elkaar gepropt!$"

