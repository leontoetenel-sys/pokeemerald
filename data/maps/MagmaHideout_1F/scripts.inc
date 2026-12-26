MagmaHideout_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MagmaHideout_1F_OnTransition
	.byte 0

MagmaHideout_1F_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 0
	end

MagmaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_1, MagmaHideout_1F_Text_Grunt1Intro, MagmaHideout_1F_Text_Grunt1Defeat
	msgbox MagmaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_2, MagmaHideout_1F_Text_Grunt2Intro, MagmaHideout_1F_Text_Grunt2Defeat
	msgbox MagmaHideout_1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_Text_Grunt1Intro:
	.string "Bij TEAM MAGMA krijgt de eerste\n"
	.string "in de rij de belangrijkste plek\l"
	.string "om te bewaken.\p"
	.string "En kijk waar ik sta… Helemaal in\n"
	.string "dit hoekje! Ik ben ook altijd te\l"
	.string "laat!$"

MagmaHideout_1F_Text_Grunt1Defeat:
	.string "Zelfs voor de training kom ik\n"
	.string "altijd te laat!\p"
	.string "Ik geef het niet graag toe, maar\n"
	.string "ik ben een slapjanus…$"

MagmaHideout_1F_Text_Grunt1PostBattle:
	.string "Goed, ik zal voortaan wat beter\n"
	.string "mijn best doen…$"

MagmaHideout_1F_Text_Grunt2Intro:
	.string "Onze baas zei dat we een gang in\n"
	.string "MT. CHIMNEY moesten graven. Dus\l"
	.string "wij graven en graven…\p"
	.string "En toen vonden we iets waar we\n"
	.string "onze ogen niet bij konden\l"
	.string "geloven!\p"
	.string "Wat we vonden?\p"
	.string "Hahaha! Versla me maar, dan\n"
	.string "vertel ik het je!$"

MagmaHideout_1F_Text_Grunt2Defeat:
	.string "Argh! Verslagen!$"

MagmaHideout_1F_Text_Grunt2PostBattle:
	.string "Ik vertel het toch lekker niet.\n"
	.string "Je ziet het vanzelf als je er\l"
	.string "bent!\p"
	.string "De beste verrassing bewaar je\n"
	.string "toch voor het laatst?$"

