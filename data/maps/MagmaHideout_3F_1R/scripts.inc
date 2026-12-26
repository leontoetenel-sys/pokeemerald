MagmaHideout_3F_1R_MapScripts::
	.byte 0

MagmaHideout_3F_1R_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_9, MagmaHideout_3F_1R_Text_Grunt9Intro, MagmaHideout_3F_1R_Text_Grunt9Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt9PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_16, MagmaHideout_3F_1R_Text_Grunt16Intro, MagmaHideout_3F_1R_Text_Grunt16Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt16PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_Text_Grunt9Intro:
	.string "Waar heb ik het aan verdiend dat\n"
	.string "ik juist hier op wacht moet\l"
	.string "staan?\p"
	.string "Mijn linkeroor staat in brand!$"

MagmaHideout_3F_1R_Text_Grunt9Defeat:
	.string "Ik val bijna om van de hitte…$"

MagmaHideout_3F_1R_Text_Grunt9PostBattle:
	.string "Vind je het gek dat we hier met\n"
	.string "een capuchon op lopen, in een\l"
	.string "vulkaan vol magma?$"

MagmaHideout_3F_1R_Text_Grunt16Intro:
	.string "We zijn bij TEAM MAGMA gegaan om\n"
	.string "de grote droom van onze baas waar\l"
	.string "te maken.\p"
	.string "Of je nou bij TEAM AQUA hoort of\n"
	.string "gewoon een kind bent dat hier\l"
	.string "toevallig langskomt…\p"
	.string "Wie ons dwarszit, komt daar niet\n"
	.string "zomaar mee weg!$"

MagmaHideout_3F_1R_Text_Grunt16Defeat:
	.string "O nee! Jij bent echt niet te\n"
	.string "vertrouwen!$"

MagmaHideout_3F_1R_Text_Grunt16PostBattle:
	.string "Luister naar me. TEAM MAGMA heeft\n"
	.string "gelijk!\p"
	.string "Luister niet naar TEAM AQUA.\n"
	.string "Geloof hun leugens niet!$"

