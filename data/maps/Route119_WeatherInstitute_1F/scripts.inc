Route119_WeatherInstitute_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route119_WeatherInstitute_1F_OnTransition
	.byte 0

Route119_WeatherInstitute_1F_OnTransition:
	call_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_1F_EventScript_SetLittleBoyPos
	end

Route119_WeatherInstitute_1F_EventScript_SetLittleBoyPos::
	setobjectxyperm LOCALID_WEATHER_INSTITUTE_LITTLE_BOY, 0, 5
	setobjectmovementtype LOCALID_WEATHER_INSTITUTE_LITTLE_BOY, MOVEMENT_TYPE_FACE_RIGHT
	return

Route119_WeatherInstitute_1F_EventScript_LittleBoy::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	goto_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_1F_EventScript_LittleBoyTeamAquaHere
	msgbox Route119_WeatherInstitute_1F_Text_WowYoureStrong, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_LittleBoyTeamAquaHere::
	msgbox Route119_WeatherInstitute_1F_Text_EveryoneWentUpstairs, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_InstituteWorker1::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, Route119_WeatherInstitute_1F_EventScript_StudyingRain
	setvar VAR_0x8004, 0
	call_if_set FLAG_DEFEATED_KYOGRE, Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated
	call_if_set FLAG_DEFEATED_GROUDON, Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated
	goto_if_eq VAR_0x8004, 2, Route119_WeatherInstitute_1F_EventScript_StudyingRain  @ Both defeated
	msgbox Route119_WeatherInstitute_1F_Text_NoticingAbnormalWeather, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated::
	addvar VAR_0x8004, 1
	return

Route119_WeatherInstitute_1F_EventScript_StudyingRain::
	msgbox Route119_WeatherInstitute_1F_Text_ProfStudyingRain, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_InstituteWorker2::
	msgbox Route119_WeatherInstitute_1F_Text_WhatWereAquasUpTo, MSGBOX_NPC
	end

Route119_WeatherInstitute_1F_EventScript_Bed::
	lockall
	msgbox Route119_WeatherInstitute_1F_Text_TakeRestInBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	releaseall
	end

Route119_WeatherInstitute_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_1, Route119_WeatherInstitute_1F_Text_Grunt1Intro, Route119_WeatherInstitute_1F_Text_Grunt1Defeat
	msgbox Route119_WeatherInstitute_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_1F_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_4, Route119_WeatherInstitute_1F_Text_Grunt4Intro, Route119_WeatherInstitute_1F_Text_Grunt4Defeat
	msgbox Route119_WeatherInstitute_1F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_1F_Text_Grunt1Intro:
	.string "Onze baas hoorde van hun onderzoek\n"
	.string "en stuurde ons hierheen.\p"
	.string "Hou op met je ermee te bemoeien!$"

Route119_WeatherInstitute_1F_Text_Grunt1Defeat:
	.string "Verdorie…\n"
	.string "Verslagen door een kind…$"

Route119_WeatherInstitute_1F_Text_Grunt1PostBattle:
	.string "Onze baas weet alles.\p"
	.string "Ik ben maar een rekruut. Hoe moet\n"
	.string "ik weten wat hij van plan is?$"

Route119_WeatherInstitute_1F_Text_Grunt4Intro:
	.string "Hè?\n"
	.string "Wat doet een kind hier?$"

Route119_WeatherInstitute_1F_Text_Grunt4Defeat:
	.string "Hè?\n"
	.string "Heb ik verloren?!$"

Route119_WeatherInstitute_1F_Text_Grunt4PostBattle:
	.string "O nee…\n"
	.string "Ik krijg op mijn kop omdat ik\l"
	.string "van een kind heb verloren…\p"
	.string "Ik kan beter even gaan slapen…$"

Route119_WeatherInstitute_1F_Text_EveryoneWentUpstairs:
	.string "Terwijl ik sliep, is iedereen\n"
	.string "naar boven gegaan!$"

Route119_WeatherInstitute_1F_Text_WowYoureStrong:
	.string "Wauw, jij bent echt sterk!\p"
	.string "Ik wou dat ik ook zo'n goede\n"
	.string "Pokémon-trainer kon zijn!$"

Route119_WeatherInstitute_1F_Text_ProfStudyingRain:
	.string "De professor is dol op regen.\n"
	.string "Dat is een feit.\p"
	.string "Maar als het blijft regenen,\n"
	.string "komen mensen in de problemen.\l"
	.string "Ook dat is een feit.\p"
	.string "Daarom onderzoekt de professor\n"
	.string "hoe we regen kunnen benutten.$"

Route119_WeatherInstitute_1F_Text_NoticingAbnormalWeather:
	.string "Op de verdieping hierboven\n"
	.string "onderzoeken we het weer in HOENN.\p"
	.string "De laatste tijd zien we plaatselijk\n"
	.string "korte periodes van droogte\l"
	.string "en zware regenval…$"

Route119_WeatherInstitute_1F_Text_WhatWereAquasUpTo:
	.string "Hallo!\n"
	.string "Dankzij jou zijn we gered!\p"
	.string "Maar wat was Team Aqua\n"
	.string "in vredesnaam van plan?$"

Route119_WeatherInstitute_1F_Text_TakeRestInBed:
	.string "Er staat een bed…\n"
	.string "Even uitrusten.$"

