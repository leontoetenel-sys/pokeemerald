MossdeepCity_Mart_MapScripts::
	.byte 0

MossdeepCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MossdeepCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MossdeepCity_Mart_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFEND
	pokemartlistend

MossdeepCity_Mart_EventScript_Woman::
	msgbox MossdeepCity_Mart_Text_ReviveIsFantastic, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Boy::
	msgbox MossdeepCity_Mart_Text_MaxRepelLastsLongest, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Sailor::
	msgbox MossdeepCity_Mart_Text_NetAndDiveBallsRare, MSGBOX_NPC
	end

MossdeepCity_Mart_Text_ReviveIsFantastic:
	.string "REVIVE is geweldig!\p"
	.string "Geef het aan een uitgeschakelde\n"
	.string "Pokémon en die staat zo weer op.\p"
	.string "Maar let op! REVIVE vult de PP\n"
	.string "van aanvallen niet aan.$"

MossdeepCity_Mart_Text_MaxRepelLastsLongest:
	.string "MAX REPEL houdt zwakke Pokémon op\n"
	.string "afstand.\p"
	.string "Van alle soorten REPEL werkt deze\n"
	.string "het langst.$"

MossdeepCity_Mart_Text_NetAndDiveBallsRare:
	.string "De NET BALL en de DIVE BALL zijn\n"
	.string "zeldzaam. Ze worden alleen hier\l"
	.string "in MOSSDEEP gemaakt.\p"
	.string "Een NET BALL werkt goed bij de\n"
	.string "types BUG en WATER.\p"
	.string "Een DIVE BALL werkt het best bij\n"
	.string "Pokémon op de zeebodem.$"

