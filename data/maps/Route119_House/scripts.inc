Route119_House_MapScripts::
	.byte 0

Route119_House_EventScript_Woman::
	msgbox Route119_House_Text_RumorAboutCaveOfOrigin, MSGBOX_NPC
	end

Route119_House_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Route119_House_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route119_House_Text_RumorAboutCaveOfOrigin:
	.string "Ik hoorde over een grot die\n"
	.string "CAVE OF ORIGIN heet.\p"
	.string "Volgens de verhalen komen geesten\n"
	.string "van Pokémon daar weer tot leven.\l"
	.string "Zou dat echt kunnen?$"

Route119_House_Text_Wingull:
	.string "WINGULL: Pihyoh!$"

