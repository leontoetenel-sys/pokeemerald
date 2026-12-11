PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end

PacifidlogTown_Text_FastRunningCurrent:
	.string "Tussen PACIFIDLOG en SLATEPORT\n"
	.string "stroomt de zee behoorlijk snel.\p"
	.string "Als je gaat surfen, kun je zomaar\n"
	.string "ergens anders terechtkomen.$"

PacifidlogTown_Text_NeatHousesOnWater:
	.string "Mooi, hè?\n"
	.string "Deze huizen drijven op het water!\p"
	.string "Ik ben hier geboren!$"

PacifidlogTown_Text_SkyPillarTooScary:
	.string "De Hemelpilaar?\p"
	.string "O, je bedoelt die torenhoge\n"
	.string "toren een eindje verderop.\p"
	.string "Ik zou hem niet beklimmen.\n"
	.string "Zo hoog vind ik veel te eng.\p"
	.string "Geef mij maar PACIFIDLOG,\n"
	.string "lekker op zeeniveau.$"

PacifidlogTown_Text_TownSign:
	.string "PACIFIDLOG TOWN\p"
	.string "Waar de ochtendzon het water\n"
	.string "toelacht.$"

