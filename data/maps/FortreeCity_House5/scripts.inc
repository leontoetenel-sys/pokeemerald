FortreeCity_House5_MapScripts::
	.byte 0

FortreeCity_House5_EventScript_PokefanF::
	msgbox FortreeCity_House5_Text_TreeHousesAreGreat, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Man::
	msgbox FortreeCity_House5_Text_AdaptedToNature, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House5_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House5_Text_TreeHousesAreGreat:
	.string "Die boomhutten van FORTREE\n"
	.string "zijn geweldig!\p"
	.string "Volgens mij kun je nergens zo fijn\n"
	.string "met Pokémon samenleven als hier.$"

FortreeCity_House5_Text_AdaptedToNature:
	.string "Pokémon en mensen passen zich aan\n"
	.string "de natuur aan om te overleven.\p"
	.string "De natuur hoeft zich niet aan te\n"
	.string "passen aan hoe wij willen leven.$"

FortreeCity_House5_Text_Zigzagoon:
	.string "ZIGZAGOON: Bufuu!$"

