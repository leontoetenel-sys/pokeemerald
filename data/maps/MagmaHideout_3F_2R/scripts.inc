MagmaHideout_3F_2R_MapScripts::
	.byte 0

MagmaHideout_3F_2R_EventScript_Grunt10::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_10, MagmaHideout_3F_2R_Text_Grunt10Intro, MagmaHideout_3F_2R_Text_Grunt10Defeat
	msgbox MagmaHideout_3F_2R_Text_Grunt10PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_2R_Text_Grunt10Intro:
	.string "Ik snap best wat onze baas zegt.\n"
	.string "Maar weet je…\p"
	.string "Een oeroude Pokémon opgraven en\n"
	.string "zomaar iemands METEORITE stelen…\p"
	.string "Volgens mij gaan we te ver. Wat\n"
	.string "vind jij?$"

MagmaHideout_3F_2R_Text_Grunt10Defeat:
	.string "Ja, ik denk ook dat we iets\n"
	.string "verkeerd doen.$"

MagmaHideout_3F_2R_Text_Grunt10PostBattle:
	.string "Nu ik van je verloren heb, kan ik\n"
	.string "weer helder nadenken.\p"
	.string "Als ik de baas weer zie, ga ik\n"
	.string "hem vragen waarom we dit allemaal\l"
	.string "doen.$"

