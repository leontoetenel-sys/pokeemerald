PacifidlogTown_House4_MapScripts::
	.byte 0

PacifidlogTown_House4_EventScript_LittleGirl::
	msgbox PacifidlogTown_House4_Text_SkyPokemon, MSGBOX_NPC
	end

PacifidlogTown_House4_EventScript_Woman::
	msgbox PacifidlogTown_House4_Text_PeopleSawHighFlyingPokemon, MSGBOX_NPC
	end

PacifidlogTown_House4_EventScript_Boy::
	lock
	faceplayer
	msgbox PacifidlogTown_House4_Text_WhereDidYouComeFrom, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PacifidlogTown_House4_EventScript_Yes
	goto_if_eq VAR_RESULT, NO, PacifidlogTown_House4_EventScript_No
	end

PacifidlogTown_House4_EventScript_Yes::
	msgbox PacifidlogTown_House4_Text_YesTown, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House4_EventScript_No::
	msgbox PacifidlogTown_House4_Text_YouHaveToComeFromSomewhere, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House4_Text_PeopleSawHighFlyingPokemon:
	.string "Mensen zeggen dat ze een Pokémon\n"
	.string "hoog boven HOENN zagen vliegen.\p"
	.string "Vliegt hij de hele tijd rond?\n"
	.string "Moet hij niet ergens uitrusten?$"

PacifidlogTown_House4_Text_SkyPokemon:
	.string "Een Pokémon in de lucht!\n"
	.string "Een Pokémon in de lucht!$"

PacifidlogTown_House4_Text_WhereDidYouComeFrom:
	.string "Waar kom jij vandaan?$"

PacifidlogTown_House4_Text_YesTown:
	.string "Ja?\n"
	.string "Uit JA-DORP?\p"
	.string "Van die plaats heb ik\n"
	.string "nog nooit gehoord.$"

PacifidlogTown_House4_Text_YouHaveToComeFromSomewhere:
	.string "Nee? Dat slaat nergens op.\n"
	.string "Je komt toch ergens vandaan?\p"
	.string "O, wacht! Je gaat toch niet zeggen\n"
	.string "dat je op de zeebodem geboren bent?$"

