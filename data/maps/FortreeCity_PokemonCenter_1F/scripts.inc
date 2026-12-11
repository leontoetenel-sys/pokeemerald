FortreeCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FortreeCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FORTREE_CITY
	end

FortreeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FORTREE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FortreeCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FortreeCity_PokemonCenter_1F_Text_GoToSafariZone, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Man::
	msgbox FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Boy::
	msgbox FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_Text_GoToSafariZone:
	.string "Zeg, ben jij je Pokédex\n"
	.string "aan het vullen?\p"
	.string "Hmm… Ga eens naar de Safari Zone.\n"
	.string "Dat zou ik doen.$"

FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat:
	.string "Heb je al eens iets gedaan\n"
	.string "bij de Record Corner?\p"
	.string "Daar kun je trainergegevens\n"
	.string "met elkaar uitwisselen.\p"
	.string "Ik snap niet helemaal hoe het werkt,\n"
	.string "maar het is leuk. Spannend zelfs!$"

FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav:
	.string "O, wauw, jij hebt een PokéNav!\n"
	.string "Net zo een als ik!\p"
	.string "Ken je de belfunctie\n"
	.string "van de PokéNav al?\p"
	.string "Daarmee kun je trainers in je lijst\n"
	.string "bellen wanneer je maar wilt.\p"
	.string "Je ziet ook welke trainers\n"
	.string "nog eens tegen je willen vechten.\p"
	.string "Echt handig! Die mensen van DEVON\n"
	.string "weten wel wat ze doen!$"

