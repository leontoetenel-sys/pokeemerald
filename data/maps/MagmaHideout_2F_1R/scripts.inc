MagmaHideout_2F_1R_MapScripts::
	.byte 0

MagmaHideout_2F_1R_EventScript_Grunt14::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_14, MagmaHideout_2F_1R_Text_Grunt14Intro, MagmaHideout_2F_1R_Text_Grunt14Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt14PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_3, MagmaHideout_2F_1R_Text_Grunt3Intro, MagmaHideout_2F_1R_Text_Grunt3Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_4, MagmaHideout_2F_1R_Text_Grunt4Intro, MagmaHideout_2F_1R_Text_Grunt4Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_5, MagmaHideout_2F_1R_Text_Grunt5Intro, MagmaHideout_2F_1R_Text_Grunt5Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_Text_Grunt14Intro:
	.string "Hé, hé, hé!\p"
	.string "Hier mogen alleen leden van TEAM\n"
	.string "MAGMA komen!\p"
	.string "Maar jij hebt helemaal geen\n"
	.string "uniform van TEAM MAGMA aan…\p"
	.string "Ik vertrouw het niet! Vechten!$"

MagmaHideout_2F_1R_Text_Grunt14Defeat:
	.string "Ai, ai, ai… Daar gaat mijn eer\n"
	.string "als lid van TEAM MAGMA…$"

MagmaHideout_2F_1R_Text_Grunt14PostBattle:
	.string "Heb je het vaak koud? Kom dan bij\n"
	.string "TEAM MAGMA.$"

MagmaHideout_2F_1R_Text_Grunt3Intro:
	.string "Halt! Geen stap verder!\p"
	.string "Je denkt toch niet dat ik mijn\n"
	.string "mond houd en je zomaar laat\l"
	.string "doorlopen?$"

MagmaHideout_2F_1R_Text_Grunt3Defeat:
	.string "Oei! Ik geef het op!$"

MagmaHideout_2F_1R_Text_Grunt3PostBattle:
	.string "Misschien had ik je toch maar\n"
	.string "gewoon moeten laten doorlopen…$"

MagmaHideout_2F_1R_Text_Grunt4Intro:
	.string "Aha! Een indringer!$"

MagmaHideout_2F_1R_Text_Grunt4Defeat:
	.string "Graaah!$"

MagmaHideout_2F_1R_Text_Grunt4PostBattle:
	.string "Ik heb toch al verloren?\p"
	.string "Moet ik nu echt nog steeds\n"
	.string "rondjes blijven rennen?$"

MagmaHideout_2F_1R_Text_Grunt5Intro:
	.string "O, o! Een indringer!$"

MagmaHideout_2F_1R_Text_Grunt5Defeat:
	.string "Mopper, mopper…$"

MagmaHideout_2F_1R_Text_Grunt5PostBattle:
	.string "Eigenlijk ben ik niet zo goed in\n"
	.string "vechten…$"

