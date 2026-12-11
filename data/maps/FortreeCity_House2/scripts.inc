FortreeCity_House2_MapScripts::
	.byte 0

FortreeCity_House2_EventScript_HiddenPowerGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_HIDDEN_POWER, FortreeCity_House2_EventScript_ExplainHiddenPower
	call_if_unset FLAG_MET_HIDDEN_POWER_GIVER, FortreeCity_House2_EventScript_Greeting
	msgbox FortreeCity_House2_Text_CoinInWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_CorrectTryAgainWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_CorrectTryAgainWhichHand2, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 0, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_YourHiddenPowerHasAwoken, MSGBOX_DEFAULT
	giveitem ITEM_TM_HIDDEN_POWER
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_HIDDEN_POWER
	msgbox FortreeCity_House2_Text_ExplainHiddenPower, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_EventScript_Greeting::
	msgbox FortreeCity_House2_Text_HiddenPowersArousedByNature, MSGBOX_DEFAULT
	setflag FLAG_MET_HIDDEN_POWER_GIVER
	return

FortreeCity_House2_EventScript_ExplainHiddenPower::
	msgbox FortreeCity_House2_Text_ExplainHiddenPower, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_EventScript_WrongGuess::
	msgbox FortreeCity_House2_Text_YouGuessedWrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_Text_HiddenPowersArousedByNature:
	.string "Mensen… Pokémon…\p"
	.string "Hun verborgen krachten ontwaken\n"
	.string "als ze dicht bij de natuur leven…$"

FortreeCity_House2_Text_CoinInWhichHand:
	.string "Laat deze oude vrouw eens kijken\n"
	.string "of je verborgen kracht al wakker is…\p"
	.string "Ik heb een munt in mijn hand.\p"
	.string "Zeg eens: zit hij in mijn\n"
	.string "rechterhand of in mijn linkerhand?$"

FortreeCity_House2_Text_CorrectTryAgainWhichHand:
	.string "O! Dat klopt!\p"
	.string "We proberen het nog eens.\p"
	.string "In welke hand zit de munt nu?\n"
	.string "Rechts of links?$"

FortreeCity_House2_Text_CorrectTryAgainWhichHand2:
	.string "O! Dat klopt!\p"
	.string "We proberen het nog eens.\p"
	.string "In welke hand zit de munt nu?\n"
	.string "Rechts of links?$"

FortreeCity_House2_Text_YourHiddenPowerHasAwoken:
	.string "O, prachtig!\n"
	.string "Je verborgen kracht is ontwaakt!\p"
	.string "Neem dit om de verborgen kracht\n"
	.string "van je Pokémon te wekken.$"

FortreeCity_House2_Text_ExplainHiddenPower:
	.string "De aanval HIDDEN POWER werkt\n"
	.string "bij elke Pokémon anders.$"

FortreeCity_House2_Text_YouGuessedWrong:
	.string "Nee, jammer.\n"
	.string "Je hebt verkeerd gegokt.$"

