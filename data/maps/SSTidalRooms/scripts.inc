SSTidalRooms_MapScripts::
	.byte 0

SSTidalRooms_EventScript_SnatchGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_SNATCH, SSTidalRooms_EventScript_ExplainSnatch
	msgbox SSTidalRooms_Text_NotSuspiciousTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SNATCH
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_ExplainSnatch::
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_Bed::
	lockall
	msgbox SSTidalRooms_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call SSTidalRooms_EventScript_ProgessCruiseAfterBed
	releaseall
	end

SSTidalRooms_EventScript_Colton::
	trainerbattle_single TRAINER_COLTON, SSTidalRooms_Text_ColtonIntro, SSTidalRooms_Text_ColtonDefeat
	msgbox SSTidalRooms_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Micah::
	trainerbattle_single TRAINER_MICAH, SSTidalRooms_Text_MicahIntro, SSTidalRooms_Text_MicahDefeat
	msgbox SSTidalRooms_Text_MicahPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Thomas::
	trainerbattle_single TRAINER_THOMAS, SSTidalRooms_Text_ThomasIntro, SSTidalRooms_Text_ThomasDefeat
	msgbox SSTidalRooms_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Jed::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_JedIntro, SSTidalRooms_Text_JedDefeat, SSTidalRooms_Text_JedNotEnoughMons
	msgbox SSTidalRooms_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Lea::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_LeaIntro, SSTidalRooms_Text_LeaDefeat, SSTidalRooms_Text_LeaNotEnoughMons
	msgbox SSTidalRooms_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Garret::
	trainerbattle_single TRAINER_GARRET, SSTidalRooms_Text_GarretIntro, SSTidalRooms_Text_GarretDefeat
	msgbox SSTidalRooms_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Naomi::
	trainerbattle_single TRAINER_NAOMI, SSTidalRooms_Text_NaomiIntro, SSTidalRooms_Text_NaomiDefeat
	msgbox SSTidalRooms_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_Text_TakeRestOnBed:
	.string "Er staat een bed…\n"
	.string "Even uitrusten.$"

SSTidalRooms_Text_ColtonIntro:
	.string "Ik vaar vaak naar LILYCOVE CITY.\p"
	.string "Ik ga graag naar concoursen,\n"
	.string "zie je.$"

SSTidalRooms_Text_ColtonDefeat:
	.string "Dat was een leuk gevecht!$"

SSTidalRooms_Text_ColtonPostBattle:
	.string "Ik ben nu al benieuwd welke\n"
	.string "Pokémon ik bij het volgende\l"
	.string "concours zal zien!$"

SSTidalRooms_Text_MicahIntro:
	.string "Zijn jouw vrienden sterk?$"

SSTidalRooms_Text_MicahDefeat:
	.string "Jouw vrienden zijn inderdaad sterk.$"

SSTidalRooms_Text_MicahPostBattle:
	.string "Vrienden hoeven geen mensen te zijn.\n"
	.string "Mijn Pokémon zijn me heel dierbaar!$"

SSTidalRooms_Text_ThomasIntro:
	.string "Zeg, kind…\n"
	.string "Heb je wel op de deur geklopt?$"

SSTidalRooms_Text_ThomasDefeat:
	.string "Een nederlaag accepteer je rustig,\n"
	.string "zonder haast of paniek.$"

SSTidalRooms_Text_ThomasPostBattle:
	.string "Een heer raakt in geen enkele\n"
	.string "situatie van zijn stuk.$"

SSTidalRooms_Text_JedIntro:
	.string "JED: Ik schaam me er een beetje\n"
	.string "voor, maar…\p"
	.string "We laten je zien hoe sterk\n"
	.string "onze liefde ons maakt!$"

SSTidalRooms_Text_JedDefeat:
	.string "JED: Zucht…$"

SSTidalRooms_Text_JedPostBattle:
	.string "JED: Voor het eerst konden we ook\n"
	.string "met onze liefde niet winnen!\p"
	.string "Jij bent vast een geweldige trainer!$"

SSTidalRooms_Text_JedNotEnoughMons:
	.string "JED: Heb je maar één Pokémon?\n"
	.string "Is dat niet eenzaam?$"

SSTidalRooms_Text_LeaIntro:
	.string "LEA: Ik voel me een beetje\n"
	.string "onnozel, maar…\p"
	.string "We laten je zien hoe sterk\n"
	.string "onze liefde ons maakt!$"

SSTidalRooms_Text_LeaDefeat:
	.string "LEA: O, balen!$"

SSTidalRooms_Text_LeaPostBattle:
	.string "LEA: Ik kan het niet geloven!\n"
	.string "Zelfs met onze liefde lukte het niet!\p"
	.string "Jij bent vast een geweldige trainer!$"

SSTidalRooms_Text_LeaNotEnoughMons:
	.string "LEA: Ik wilde zo graag vechten…\n"
	.string "Maar je hebt niet eens twee Pokémon.$"

SSTidalRooms_Text_GarretIntro:
	.string "Ah, je komt precies op tijd.\p"
	.string "Ik verveel me namelijk.\n"
	.string "Vermaak me maar.$"

SSTidalRooms_Text_GarretDefeat:
	.string "…Dat is wel genoeg.$"

SSTidalRooms_Text_GarretPostBattle:
	.string "Misschien vraag ik vader wel\n"
	.string "om een jacht.\p"
	.string "Een jacht voor mij en mijn Pokémon!$"

SSTidalRooms_Text_NaomiIntro:
	.string "O, wat ben jij een lieve trainer.\n"
	.string "Wil je thee?\p"
	.string "Of vecht je liever?$"

SSTidalRooms_Text_NaomiDefeat:
	.string "Ik begrijp het.\n"
	.string "Jij zit liever niet stil.$"

SSTidalRooms_Text_NaomiPostBattle:
	.string "Een wereldreis op een luxe\n"
	.string "cruiseschip heeft zijn charme…\p"
	.string "Maar HOENN verkennen per veerboot\n"
	.string "heeft ook wel iets.$"

SSTidalRooms_Text_NotSuspiciousTakeThis:
	.string "Eh… Hoi! Ik doe helemaal niet\n"
	.string "verdacht!\p"
	.string "Eh… Hier, die mag je hebben! Gratis!\p"
	.string "Ik heb hem echt niet afgepakt!\n"
	.string "Zoiets zou ik nooit doen.\p"
	.string "Er is niks mis mee. Gebruik hem maar!$"

SSTidalRooms_Text_ExplainSnatch:
	.string "Met SNATCH pik je het gunstige\n"
	.string "effect van bepaalde aanvallen in,\l"
	.string "voordat een tegenstander of\l"
	.string "bondgenoot ze kan gebruiken.$"

