SeafloorCavern_Room3_MapScripts::
	.byte 0

SeafloorCavern_Room3_EventScript_Shelly::
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN, SeafloorCavern_Room3_Text_ShellyIntro, SeafloorCavern_Room3_Text_ShellyDefeat
	msgbox SeafloorCavern_Room3_Text_ShellyPostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_5, SeafloorCavern_Room3_Text_Grunt5Intro, SeafloorCavern_Room3_Text_Grunt5Defeat
	msgbox SeafloorCavern_Room3_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_Text_ShellyIntro:
	.string "Ahahahaha!\p"
	.string "Hoe ben je hier zonder\n"
	.string "onderzeeër gekomen?\l"
	.string "Knap gedaan voor een kind!\p"
	.string "Maar ik kan je hier niet laten\n"
	.string "rondneuzen.\p"
	.string "Dat gedoe bij het Weerinstituut\n"
	.string "ben ik ook nog niet vergeten…\p"
	.string "Ik zal je eens laten voelen\n"
	.string "hoe dat is! Zet je maar schrap!$"

SeafloorCavern_Room3_Text_ShellyDefeat:
	.string "Ahahahaha!\p"
	.string "Au!$"

SeafloorCavern_Room3_Text_ShellyPostBattle:
	.string "Ahahahaha!\n"
	.string "Je bent verdraaid sterk.\p"
	.string "Wat jammer dat je niet\n"
	.string "bij Team Aqua hoort.\p"
	.string "Dan had je samen met ons kunnen\n"
	.string "genieten van de prachtige wereld\l"
	.string "die de baas ons heeft beloofd…$"

SeafloorCavern_Room3_Text_Grunt5Intro:
	.string "We hebben de kracht van Pokémon\n"
	.string "nodig om onze droom waar te maken.\p"
	.string "Maar bemoeials zoals jij gebruiken\n"
	.string "diezelfde kracht om ons zelfs\l"
	.string "op deze plek dwars te zitten!\p"
	.string "Het loopt ook nooit zoals wij\n"
	.string "willen!$"

SeafloorCavern_Room3_Text_Grunt5Defeat:
	.string "Gwah!$"

SeafloorCavern_Room3_Text_Grunt5PostBattle:
	.string "Wij durven niet te twijfelen\n"
	.string "aan de plannen van onze leider.\p"
	.string "Maar hier sta jij, zo'n groentje,\n"
	.string "tegenover onze baas.\p"
	.string "Misschien…\n"
	.string "Ben je toch wel heel bijzonder…$"

