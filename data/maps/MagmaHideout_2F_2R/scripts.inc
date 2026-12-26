MagmaHideout_2F_2R_MapScripts::
	.byte 0

MagmaHideout_2F_2R_EventScript_Grunt15::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_15, MagmaHideout_2F_2R_Text_Grunt15Intro, MagmaHideout_2F_2R_Text_Grunt15Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt15PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_6, MagmaHideout_2F_2R_Text_Grunt6Intro, MagmaHideout_2F_2R_Text_Grunt6Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt7::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_7, MagmaHideout_2F_2R_Text_Grunt7Intro, MagmaHideout_2F_2R_Text_Grunt7Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt7PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_8, MagmaHideout_2F_2R_Text_Grunt8Intro, MagmaHideout_2F_2R_Text_Grunt8Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_Text_Grunt15Intro:
	.string "Ik heb niks tegen jou, hoor. Ik\n"
	.string "doe alleen wat me is opgedragen!$"

MagmaHideout_2F_2R_Text_Grunt15Defeat:
	.string "Ik heb dan wel verloren, maar…$"

MagmaHideout_2F_2R_Text_Grunt15PostBattle:
	.string "Je gelooft nooit wat we hebben\n"
	.string "opgegraven! En we hebben de BLUE\l"
	.string "ORB!\p"
	.string "Nu hoeft onze baas alleen nog\n"
	.string "maar… Hihi… Hahaha!$"

MagmaHideout_2F_2R_Text_Grunt6Intro:
	.string "Ik kan niet tegen de hitte. Had\n"
	.string "ik me toch maar bij TEAM AQUA\l"
	.string "aangesloten…$"

MagmaHideout_2F_2R_Text_Grunt6Defeat:
	.string "Tja, misschien pas ik echt niet\n"
	.string "bij TEAM MAGMA…$"

MagmaHideout_2F_2R_Text_Grunt6PostBattle:
	.string "Mis jij de zee niet op zo'n plek\n"
	.string "als deze?$"

MagmaHideout_2F_2R_Text_Grunt7Intro:
	.string "Soms hoor je hier een diep\n"
	.string "gerommel.\p"
	.string "Zou dat de vulkaan zijn? Of is\n"
	.string "het GROU…\p"
	.string "Oeps! Nee, nee, laat maar!$"

MagmaHideout_2F_2R_Text_Grunt7Defeat:
	.string "Wat een vuur zit er in jou! Je\n"
	.string "lijkt wel een vulkaan!$"

MagmaHideout_2F_2R_Text_Grunt7PostBattle:
	.string "Deze keer had je geluk. Maar dat\n"
	.string "maakt niks meer uit.\p"
	.string "TEAM MAGMA heeft zijn doel bijna\n"
	.string "bereikt!$"

MagmaHideout_2F_2R_Text_Grunt8Intro:
	.string "Een van onze mannen was in\n"
	.string "paniek. Hij was zijn MAGMA EMBLEM\l"
	.string "kwijt…\p"
	.string "Wacht eens even! Heb jij het soms\n"
	.string "gevonden?$"

MagmaHideout_2F_2R_Text_Grunt8Defeat:
	.string "Ik kan het haast niet geloven…$"

MagmaHideout_2F_2R_Text_Grunt8PostBattle:
	.string "Ik heb zo'n gevoel dat ons plan\n"
	.string "helemaal gaat mislukken…$"

