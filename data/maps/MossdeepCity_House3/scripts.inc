MossdeepCity_House3_MapScripts::
	.byte 0

MossdeepCity_House3_EventScript_SuperRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SUPER_ROD, MossdeepCity_House3_EventScript_ReceivedSuperRod
	msgbox MossdeepCity_House3_Text_YouWantSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_House3_EventScript_DeclineSuperRod
	msgbox MossdeepCity_House3_Text_SuperRodIsSuper, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	setflag FLAG_RECEIVED_SUPER_ROD
	msgbox MossdeepCity_House3_Text_TryDroppingRodInWater, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_ReceivedSuperRod::
	msgbox MossdeepCity_House3_Text_GoAfterSeafloorPokemon, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_DeclineSuperRod::
	msgbox MossdeepCity_House3_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_Text_YouWantSuperRod:
	.string "Hé, trainer! Weet je wat er zo\n"
	.string "super is aan de SUPER ROD?\p"
	.string "Met deze hengel vang je zelfs\n"
	.string "Pokémon die op de zeebodem leven!\p"
	.string "Wat denk je? Wil je hem hebben?$"

MossdeepCity_House3_Text_SuperRodIsSuper:
	.string "Dat dacht ik al! De SUPER ROD is\n"
	.string "dan ook echt super!$"

MossdeepCity_House3_Text_TryDroppingRodInWater:
	.string "Zie je ergens water? Gooi je\n"
	.string "hengel uit en kijk wat er bijt!$"

MossdeepCity_House3_Text_DontYouLikeToFish:
	.string "Hè? Hou je niet van vissen?$"

MossdeepCity_House3_Text_GoAfterSeafloorPokemon:
	.string "Vang met je SUPER ROD eens een\n"
	.string "Pokémon van de zeebodem!$"

