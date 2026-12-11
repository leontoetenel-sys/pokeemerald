SeafloorCavern_Room4_MapScripts::
	.byte 0

SeafloorCavern_Room4_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_3, SeafloorCavern_Room4_Text_Grunt3Intro, SeafloorCavern_Room4_Text_Grunt3Defeat
	msgbox SeafloorCavern_Room4_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room4_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_4, SeafloorCavern_Room4_Text_Grunt4Intro, SeafloorCavern_Room4_Text_Grunt4Defeat
	msgbox SeafloorCavern_Room4_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room4_Text_Grunt3Intro:
	.string "Wie ben jij?\n"
	.string "Hoe ben je hier binnengekomen?$"

SeafloorCavern_Room4_Text_Grunt3Defeat:
	.string "Verloren…$"

SeafloorCavern_Room4_Text_Grunt3PostBattle:
	.string "Ik kan de uitgang niet vinden!\p"
	.string "Denk maar niet dat ik bang ben!$"

SeafloorCavern_Room4_Text_Grunt4Intro:
	.string "Wie ben jij?\n"
	.string "Waar denk jij heen te gaan?$"

SeafloorCavern_Room4_Text_Grunt4Defeat:
	.string "Ik heb niet gewonnen!$"

SeafloorCavern_Room4_Text_Grunt4PostBattle:
	.string "Mijn maat heeft de kaart in de\n"
	.string "onderzeeër laten liggen!\p"
	.string "Wat heb ik nou aan zo iemand?$"

