SootopolisCity_House4_MapScripts::
	.byte 0

SootopolisCity_House4_EventScript_Man::
	msgbox SootopolisCity_House4_Text_AncientTreasuresWaitingInSea, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Woman::
	msgbox SootopolisCity_House4_Text_StrollUnderwaterWithPokemon, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SootopolisCity_House4_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House4_Text_AncientTreasuresWaitingInSea:
	.string "Luister, ik weet iets leuks.\p"
	.string "Ergens hier in zee schijnt een\n"
	.string "oude ruïne te liggen.\p"
	.string "Misschien liggen daar wel\n"
	.string "schatten te wachten tot iemand ze\l"
	.string "vindt.$"

SootopolisCity_House4_Text_StrollUnderwaterWithPokemon:
	.string "Eeuwenoude schatten…\p"
	.string "Ik hoop dat ze bestaan. En anders\n"
	.string "lijkt het me al prachtig om met\l"
	.string "mijn Pokémon over de zeebodem te\l"
	.string "wandelen.$"

SootopolisCity_House4_Text_Azumarill:
	.string "AZUMARILL: Marurii.$"

