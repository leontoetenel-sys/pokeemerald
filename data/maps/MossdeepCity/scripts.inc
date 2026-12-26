MossdeepCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_OnTransition
	.byte 0

MossdeepCity_OnTransition:
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	end

MossdeepCity_EventScript_PokefanF::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_DIVE, MossdeepCity_EventScript_PokefanFMagmaGone
	msgbox MossdeepCity_Text_SpaceCenterReceivedLetter, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_PokefanFMagmaGone::
	msgbox MossdeepCity_Text_SpaceCenterLaunchingRockets, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_Sailor::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_DIVE, MossdeepCity_EventScript_SailorMagmaGone
	msgbox MossdeepCity_Text_MossdeepTargetedByMagma, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_SailorMagmaGone::
	msgbox MossdeepCity_Text_FeelReliefOnLand, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_NinjaBoy::
	msgbox MossdeepCity_Text_WailmerWatching, MSGBOX_NPC
	end

MossdeepCity_EventScript_ExpertM::
	msgbox MossdeepCity_Text_LifeNeedsSeaToLive, MSGBOX_NPC
	end

MossdeepCity_EventScript_Girl::
	msgbox MossdeepCity_Text_NiceIfWorldCoveredByFlowers, MSGBOX_NPC
	end

MossdeepCity_EventScript_Woman::
	msgbox MossdeepCity_Text_SpecialSpaceCenterRock, MSGBOX_NPC
	end

MossdeepCity_EventScript_WhiteRock::
	msgbox MossdeepCity_Text_ItsAWhiteRock, MSGBOX_SIGN
	end

MossdeepCity_EventScript_GymSign::
	msgbox MossdeepCity_Text_GymSign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_CitySign::
	msgbox MossdeepCity_Text_CitySign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_SpaceCenterSign::
	msgbox MossdeepCity_Text_SpaceCenterSign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_VisitedMossdeep::
	setflag FLAG_VISITED_MOSSDEEP_CITY
	setvar VAR_TEMP_1, 1
	end

MossdeepCity_EventScript_TeamMagmaEnterSpaceCenter::
	lockall
	applywaitmovement LOCALID_MOSSDEEP_MAXIE, MossdeepCity_Movement_MaxieGestureToSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_1, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_2, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_3, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_4, MossdeepCity_Movement_GruntFaceSpaceCenter
	waitmovement 0
	applymovement LOCALID_MOSSDEEP_MAXIE, MossdeepCity_Movement_MaxieEnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_1, MossdeepCity_Movement_Grunt1EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_2, MossdeepCity_Movement_Grunt2EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_3, MossdeepCity_Movement_Grunt3EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_4, MossdeepCity_Movement_Grunt4EnterSpaceCenter
	waitmovement 0
	removeobject LOCALID_MOSSDEEP_MAXIE
	removeobject LOCALID_MOSSDEEP_GRUNT_1
	removeobject LOCALID_MOSSDEEP_GRUNT_2
	removeobject LOCALID_MOSSDEEP_GRUNT_3
	removeobject LOCALID_MOSSDEEP_GRUNT_4
	delay 30
	setvar VAR_MOSSDEEP_CITY_STATE, 2
	setflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	releaseall
	end

MossdeepCity_Movement_MaxieGestureToSpaceCenter:
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	step_end

MossdeepCity_Movement_GruntFaceSpaceCenter:
	face_right
	delay_16
	delay_16
	delay_16
	step_end

MossdeepCity_Movement_MaxieEnterSpaceCenter:
	walk_down
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt1EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt2EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt3EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt4EnterSpaceCenter:
	delay_16
	delay_8
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_EventScript_Man::
	lock
	faceplayer
	msgbox MossdeepCity_Text_SurfExhilarating, MSGBOX_DEFAULT
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	release
	end

MossdeepCity_EventScript_KingsRockBoy::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KINGS_ROCK, MossdeepCity_EventScript_ReceivedKingsRock
	msgbox MossdeepCity_Text_WantKingsRockStevenGaveMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_EventScript_DeclineKingsRock
	msgbox MossdeepCity_Text_YouCanKeepIt, MSGBOX_DEFAULT
	giveitem ITEM_KINGS_ROCK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_KINGS_ROCK
	release
	end

MossdeepCity_EventScript_ReceivedKingsRock::
	msgbox MossdeepCity_Text_StevensHouseOverThere, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_DeclineKingsRock::
	msgbox MossdeepCity_Text_WhatToDoWithWeirdRock, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_BlackBelt::
	msgbox MossdeepCity_Text_SootopolisNewGymLeader, MSGBOX_NPC
	end

MossdeepCity_EventScript_Scott::
	lock
	faceplayer
	msgbox MossdeepCity_Text_ScottSomethingWrongWithTown, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, MossdeepCity_EventScript_ScottExitNorth
	call_if_eq VAR_FACING, DIR_EAST, MossdeepCity_EventScript_ScottExitEast
	addvar VAR_SCOTT_STATE, 1
	removeobject LOCALID_MOSSDEEP_SCOTT
	release
	end

MossdeepCity_EventScript_ScottExitNorth::
	applymovement LOCALID_PLAYER, MossdeepCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_MOSSDEEP_SCOTT, MossdeepCity_Movement_ScottExitNorth
	waitmovement 0
	return

MossdeepCity_EventScript_ScottExitEast::
	applymovement LOCALID_PLAYER, MossdeepCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_MOSSDEEP_SCOTT, MossdeepCity_Movement_ScottExitEast
	waitmovement 0
	return

MossdeepCity_Movement_PlayerWatchScottExit:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MossdeepCity_Movement_ScottExitNorth:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MossdeepCity_Movement_ScottExitEast:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MossdeepCity_Text_WantKingsRockStevenGaveMe:
	.string "Dit kreeg ik van STEVEN. Geen\n"
	.string "idee wat ik ermee moet.\p"
	.string "Volgens mij heet het KING'S ROCK.\n"
	.string "Wil jij het hebben?$"

MossdeepCity_Text_YouCanKeepIt:
	.string "Wil je die echt? Wat ben jij\n"
	.string "vreemd!\p"
	.string "Je mag hem houden, maar vertel\n"
	.string "het niet aan STEVEN, hè?$"

MossdeepCity_Text_StevensHouseOverThere:
	.string "Kijk, daar woont STEVEN!$"

MossdeepCity_Text_WhatToDoWithWeirdRock:
	.string "Vind jij dat ook? Wat moet je nou\n"
	.string "met zo'n rare steen?$"

MossdeepCity_Text_WailmerWatching:
	.string "Bij MOSSDEEP kun je wilde WAILMER\n"
	.string "zien.\p"
	.string "Hoe noemen ze dat ook alweer…\p"
	.string "WAI, WAI, WAI…\p"
	.string "WAILMER spotten!$"

MossdeepCity_Text_SpaceCenterReceivedLetter:
	.string "Het ruimtecentrum hier op het\n"
	.string "eiland lanceert enorme raketten.\p"
	.string "Er is nogal wat gedoe over een\n"
	.string "brief die ze pas kregen.$"

MossdeepCity_Text_SpaceCenterLaunchingRockets:
	.string "Het ruimtecentrum op dit eiland\n"
	.string "lanceert enorme raketten.$"

MossdeepCity_Text_MossdeepTargetedByMagma:
	.string "Een maat van me op zee zei dat\n"
	.string "TEAM AQUA een basis had in\l"
	.string "LILYCOVE.\p"
	.string "Maar iemand heeft ze daar flink\n"
	.string "op hun kop gegeven!\p"
	.string "En nu heeft TEAM MAGMA het op\n"
	.string "MOSSDEEP gemunt.\p"
	.string "Wil je weten wat ze van plan\n"
	.string "zijn? Ga dan naar het\l"
	.string "ruimtecentrum.$"

MossdeepCity_Text_FeelReliefOnLand:
	.string "Als zeeman kies ik natuurlijk\n"
	.string "voor de zee.\p"
	.string "Maar na een lange reis ben ik\n"
	.string "toch blij als ik weer vaste grond\l"
	.string "onder mijn voeten voel!$"

MossdeepCity_Text_NiceIfWorldCoveredByFlowers:
	.string "Zou dat niet mooi zijn?\p"
	.string "Heel de wereld vol bloemen en\n"
	.string "planten, net als dit eiland?$"

MossdeepCity_Text_LifeNeedsSeaToLive:
	.string "Alles wat leeft heeft de zee\n"
	.string "nodig, zelfs op het land.\p"
	.string "Als het leven eindigt, wordt het\n"
	.string "weer aarde. Zo keert het terug\l"
	.string "naar het land.\p"
	.string "En de zee en het land raken\n"
	.string "elkaar altijd wel ergens.\p"
	.string "Kijk maar naar de kust hier.$"

MossdeepCity_Text_SurfExhilarating:
	.string "Varen is best fijn.\p"
	.string "Maar op de rug van een Pokémon\n"
	.string "met SURF de zee over…\p"
	.string "Dat is pas een avontuur! Vind je\n"
	.string "ook niet?$"

MossdeepCity_Text_SpecialSpaceCenterRock:
	.string "Deze steen is heel bijzonder voor\n"
	.string "de mensen van het ruimtecentrum.\p"
	.string "Ze hebben hem hier neergezet in\n"
	.string "de hoop dat hun raketten veilig\l"
	.string "vliegen.\p"
	.string "Hoe doe jij een wens? Wens je\n"
	.string "iets als je een ster ziet vallen?\p"
	.string "Ik schrijf mijn wens altijd op\n"
	.string "een strookje papier.$"

MossdeepCity_Text_ItsAWhiteRock:
	.string "Een witte steen.$"

MossdeepCity_Text_GymSign:
	.string "Pokémon-gym van MOSSDEEP CITY\p"
	.string "Gymleiders LIZA en TATE\p"
	.string "Het mysterieuze duo!$"

MossdeepCity_Text_CitySign:
	.string "MOSSDEEP CITY\p"
	.string "Ons motto? Koester je Pokémon!$"

MossdeepCity_Text_SpaceCenterSign:
	.string "Ruimtecentrum van MOSSDEEP\p"
	.string "Nergens ben je dichter bij de\n"
	.string "ruimte.$"

MossdeepCity_Text_ScottSomethingWrongWithTown:
	.string "SCOTT: Hé, {PLAYER}{KUN}! Alles\n"
	.string "goed? Met mij wel!\p"
	.string "Ik hoorde dat de gymleider van\n"
	.string "MOSSDEEP heel sterk is. Dat wilde\l"
	.string "ik zelf wel eens zien.\p"
	.string "Maar er is iets vreemds aan de\n"
	.string "hand in deze stad.\p"
	.string "Iedereen heeft het over een\n"
	.string "dreigbrief en het ruimtecentrum…\p"
	.string "Ach, daar heb ik vast niks mee te\n"
	.string "maken.$"

MossdeepCity_Text_SootopolisNewGymLeader:
	.string "Ah… Heerlijk, die golven over\n"
	.string "mijn voeten…\p"
	.string "Over golven gesproken, ken je de\n"
	.string "eilandstad SOOTOPOLIS?\p"
	.string "Volgens mij hebben ze daar een\n"
	.string "nieuwe gymleider.\p"
	.string "Ik hoorde dat WALLACE ooit les\n"
	.string "kreeg van die nieuwe gymleider.$"

