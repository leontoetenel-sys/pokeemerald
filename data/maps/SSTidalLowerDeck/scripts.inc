SSTidalLowerDeck_MapScripts::
	.byte 0

SSTidalLowerDeck_EventScript_Phillip::
	trainerbattle_single TRAINER_PHILLIP, SSTidalLowerDeck_Text_PhillipIntro, SSTidalLowerDeck_Text_PhillipDefeat
	msgbox SSTidalLowerDeck_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_EventScript_Leonard::
	trainerbattle_single TRAINER_LEONARD, SSTidalLowerDeck_Text_LeonardIntro, SSTidalLowerDeck_Text_LeonardDefeat
	msgbox SSTidalLowerDeck_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_Text_PhillipIntro:
	.string "Arrrgh! Ik ben het poetsen van\n"
	.string "dit enorme dek meer dan zat!\p"
	.string "Laten we even vechten!$"

SSTidalLowerDeck_Text_PhillipDefeat:
	.string "Broertje, ik heb verloren!$"

SSTidalLowerDeck_Text_PhillipPostBattle:
	.string "Wij zijn de Poetsbroers!\p"
	.string "De oudste doet het sop erbij\n"
	.string "en de jongste schrobt!$"

SSTidalLowerDeck_Text_LeonardIntro:
	.string "Dit is het onderste dek.\n"
	.string "Er is ruimte genoeg voor\l"
	.string "een Pokémon-gevecht.$"

SSTidalLowerDeck_Text_LeonardDefeat:
	.string "Grote broer, ik heb verloren!$"

SSTidalLowerDeck_Text_LeonardPostBattle:
	.string "Wij zijn de Poetsbroers!\p"
	.string "De oudste doet het sop erbij\n"
	.string "en de jongste schrobt!$"

