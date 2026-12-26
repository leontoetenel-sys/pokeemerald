MossdeepCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MossdeepCity_Gym_OnLoad
	.byte 0

@ NOTE: Mossdeep Gym was redesigned between R/S and E. Leftover (and now functionally unused) scripts are commented below

@ All the below checks are leftover from RS. FLAG_MOSSDEEP_GYM_SWITCH_X is never set
MossdeepCity_Gym_OnLoad:
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_SetSwitch1Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_CheckSwitch2::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_SetSwitch2Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_CheckSwitch3::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_SetSwitch3Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_CheckSwitch4::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_SetSwitch4Metatiles
	end

@ All the below set metatile scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_SetSwitch1Metatiles::
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_SetSwitch2Metatiles::
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_SetSwitch3Metatiles::
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_SetSwitch4Metatiles::
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	end

MossdeepCity_Gym_EventScript_TateAndLiza::
	trainerbattle_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaIntro, MossdeepCity_Gym_Text_TateAndLizaDefeat, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, MossdeepCity_Gym_EventScript_TateAndLizaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_Gym_EventScript_TateAndLizaRematch
	goto_if_unset FLAG_RECEIVED_TM_CALM_MIND, MossdeepCity_Gym_EventScript_GiveCalmMind2
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostBattle, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_TateAndLizaDefeated::
	message MossdeepCity_Gym_Text_ReceivedMindBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_MOSSDEEP_GYM
	setflag FLAG_BADGE07_GET
	setflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	clearflag FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY
	clearflag FLAG_UNKNOWN_0x393
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS
	clearflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN
	setvar VAR_MOSSDEEP_CITY_STATE, 1
	setflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN
	setvar VAR_MOSSDEEP_SPACE_CENTER_STATE, 1
	call MossdeepCity_Gym_EventScript_GiveCalmMind
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MossdeepCity_Gym_Text_RegisteredTateAndLiza, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind2::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	return

MossdeepCity_Gym_EventScript_TateAndLizaRematch::
	trainerbattle_rematch_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaPreRematch, MossdeepCity_Gym_Text_TateAndLizaRematchDefeat, MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostRematch, MSGBOX_AUTOCLOSE
	end

@ All the below switch scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_ClearSwitch1
	setflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed::
	special DrawWholeMapView
	playse SE_CLICK
	releaseall
	end

MossdeepCity_Gym_EventScript_ClearSwitch1::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_ClearSwitch2
	setflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch2::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Down, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_ClearSwitch3
	setflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch3::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_ClearSwitch4
	setflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch4::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applywaitmovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_WarpToEntrance::
	lockall
	warpmossdeepgym MAP_MOSSDEEP_CITY_GYM, 7, 30
	waitstate
	releaseall
	end

MossdeepCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PRESTON, MossdeepCity_Gym_Text_PrestonIntro, MossdeepCity_Gym_Text_PrestonDefeat
	msgbox MossdeepCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Virgil::
	trainerbattle_single TRAINER_VIRGIL, MossdeepCity_Gym_Text_VirgilIntro, MossdeepCity_Gym_Text_VirgilDefeat
	msgbox MossdeepCity_Gym_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE, MossdeepCity_Gym_Text_BlakeIntro, MossdeepCity_Gym_Text_BlakeDefeat
	msgbox MossdeepCity_Gym_Text_BlakePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Hannah::
	trainerbattle_single TRAINER_HANNAH, MossdeepCity_Gym_Text_HannahIntro, MossdeepCity_Gym_Text_HannahDefeat
	msgbox MossdeepCity_Gym_Text_HannahPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, MossdeepCity_Gym_Text_SamanthaIntro, MossdeepCity_Gym_Text_SamanthaDefeat
	msgbox MossdeepCity_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Maura::
	trainerbattle_single TRAINER_MAURA, MossdeepCity_Gym_Text_MauraIntro, MossdeepCity_Gym_Text_MauraDefeat
	msgbox MossdeepCity_Gym_Text_MauraPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Sylvia::
	trainerbattle_single TRAINER_SYLVIA, MossdeepCity_Gym_Text_SylviaIntro, MossdeepCity_Gym_Text_SylviaDefeat
	msgbox MossdeepCity_Gym_Text_SylviaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_NATE, MossdeepCity_Gym_Text_NateIntro, MossdeepCity_Gym_Text_NateDefeat
	msgbox MossdeepCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Macey::
	trainerbattle_single TRAINER_MACEY, MossdeepCity_Gym_Text_MaceyIntro, MossdeepCity_Gym_Text_MaceyDefeat
	msgbox MossdeepCity_Gym_Text_MaceyPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Clifford::
	trainerbattle_single TRAINER_CLIFFORD, MossdeepCity_Gym_Text_CliffordIntro, MossdeepCity_Gym_Text_CliffordDefeat
	msgbox MossdeepCity_Gym_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nicholas::
	trainerbattle_single TRAINER_NICHOLAS, MossdeepCity_Gym_Text_NicholasIntro, MossdeepCity_Gym_Text_NicholasDefeat
	msgbox MossdeepCity_Gym_Text_NicholasPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Kathleen::
	trainerbattle_single TRAINER_KATHLEEN, MossdeepCity_Gym_Text_KathleenIntro, MossdeepCity_Gym_Text_KathleenDefeat
	msgbox MossdeepCity_Gym_Text_KathleenPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MOSSDEEP_GYM, MossdeepCity_Gym_EventScript_GymGuidePostVictory
	msgbox MossdeepCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_GymGuidePostVictory::
	msgbox MossdeepCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

@ Leftover from RS, functionally unused
MossdeepCity_Gym_Movement_WaitAfterSwitchUse:
	delay_16
	delay_16
	step_end

MossdeepCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_GymStatueCertified::
	msgbox MossdeepCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_GymStatue::
	msgbox MossdeepCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_YellowFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 0
	turnrotatingtileobjects
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_BlueFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 1
	turnrotatingtileobjects
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_GreenFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 2
	turnrotatingtileobjects
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_PurpleFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 3
	turnrotatingtileobjects
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_RedFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 4
	turnrotatingtileobjects
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_Text_GymGuideAdvice:
	.string "Hé, {PLAYER}! Hoe gaat het met\n"
	.string "onze kampioen in spe?\p"
	.string "De gymleiders hier gebruiken\n"
	.string "Pokémon van het type PSYCHIC.\p"
	.string "Je Pokémon van het type FIGHTING\n"
	.string "of POISON krijgen hier dus flinke\l"
	.string "klappen!\p"
	.string "En de gymleiders stemmen hun\n"
	.string "aanvallen perfect op elkaar af.\p"
	.string "Laat zien hoe goed jij en je\n"
	.string "Pokémon samenwerken. Zet hem op!$"

MossdeepCity_Gym_Text_GymGuidePostVictory:
	.string "Wauw! Wat ben jij een geweldige\n"
	.string "trainer!$"

MossdeepCity_Gym_Text_PrestonIntro:
	.string "Je wilskracht beslist de strijd!\n"
	.string "Wie snel opgeeft, wint nooit!$"

MossdeepCity_Gym_Text_PrestonDefeat:
	.string "Verloren! Ik moet mijn geest weer\n"
	.string "trainen!$"

MossdeepCity_Gym_Text_PrestonPostBattle:
	.string "Wie twijfelt, verliest. Je bent\n"
	.string "gewaarschuwd!$"

MossdeepCity_Gym_Text_VirgilIntro:
	.string "Laat eens zien wat je kunt!$"

MossdeepCity_Gym_Text_VirgilDefeat:
	.string "Wat een talent heb jij!$"

MossdeepCity_Gym_Text_VirgilPostBattle:
	.string "Als er wonderkinderen bestaan,\n"
	.string "dan zijn het onze gymleiders wel!\p"
	.string "Maar misschien heb jij nog meer\n"
	.string "talent…$"

MossdeepCity_Gym_Text_BlakeIntro:
	.string "Hihihi… Kijk hoe ik deze Poké\n"
	.string "Ball laat zweven met mijn\l"
	.string "gedachten!\p"
	.string "Wroooooaaah! … … …\p"
	.string "Soms zit ik er even naast…$"

MossdeepCity_Gym_Text_BlakeDefeat:
	.string "Met vechten zit ik er ook al\n"
	.string "naast!$"

MossdeepCity_Gym_Text_BlakePostBattle:
	.string "Een Poké Ball was te zwaar om met\n"
	.string "mijn gedachten op te tillen. Maar\l"
	.string "dit stofpluisje…\p"
	.string "Pfoeeeeee! … … …\p"
	.string "Nee, ik speel niet vals! Ik blies\n"
	.string "echt niet!$"

MossdeepCity_Gym_Text_HannahIntro:
	.string "Ik snap nog steeds niet wat ik\n"
	.string "in de PSYCHIC GYM doe,\l"
	.string "ik ben dol op spoken!\p"
	.string "Boo!!!$"

MossdeepCity_Gym_Text_HannahDefeat:
	.string "Ik word echt ooit de beste\n"
	.string "ter wereld. Misschien moet ik\l"
	.string "mijn Graveler opgraven.$"

MossdeepCity_Gym_Text_HannahPostBattle:
	.string "Ik geef niet op! Ooit word ik\n"
	.string "de beste ter wereld!$"

MossdeepCity_Gym_Text_SamanthaIntro:
	.string "Ik zie het… Ik zie je toekomst…\p"
	.string "Versla me en ik vertel je wat ik\n"
	.string "zie!$"

MossdeepCity_Gym_Text_SamanthaDefeat:
	.string "Ik geef me over!$"

MossdeepCity_Gym_Text_SamanthaPostBattle:
	.string "Ik zie een enorm spannend gevecht\n"
	.string "tussen jou en onze gymleiders…\p"
	.string "En de uitslag… Die hoor je lekker\n"
	.string "niet van mij!$"

MossdeepCity_Gym_Text_MauraIntro:
	.string "Al die wegen die je hebt\n"
	.string "afgelegd… Alles wat je hebt\l"
	.string "meegemaakt…\p"
	.string "Laat me zien wat je onderweg hebt\n"
	.string "geleerd!$"

MossdeepCity_Gym_Text_MauraDefeat:
	.string "Jij hebt al heel wat bereikt!$"

MossdeepCity_Gym_Text_MauraPostBattle:
	.string "Wie hard werkt, gaat een mooie\n"
	.string "toekomst tegemoet.\p"
	.string "Wie lui is, wacht uiteindelijk\n"
	.string "alleen maar ellende.\p"
	.string "Je oogst wat je zaait…$"

MossdeepCity_Gym_Text_SylviaIntro:
	.string "Al kost het me mijn leven, ik ga\n"
	.string "dit gevecht winnen!$"

MossdeepCity_Gym_Text_SylviaDefeat:
	.string "Wat jij doet… Het jaagt me de\n"
	.string "stuipen op het lijf…$"

MossdeepCity_Gym_Text_SylviaPostBattle:
	.string "Hoe durf je me te verslaan…\p"
	.string "Als je straks iets akeligs\n"
	.string "overkomt, ligt het niet aan mij…$"

MossdeepCity_Gym_Text_NateIntro:
	.string "Hohoho!\p"
	.string "Ik zal je eens laten zien hoe\n"
	.string "taai Pokémon van het type PSYCHIC\l"
	.string "zijn.$"

MossdeepCity_Gym_Text_NateDefeat:
	.string "O, hemel! Wat een fantastische\n"
	.string "vechtstijl!$"

MossdeepCity_Gym_Text_NatePostBattle:
	.string "Ik… Ik raak n-nooit van slag als\n"
	.string "ik verlies. Hoe erg het ook is.$"

MossdeepCity_Gym_Text_KathleenIntro:
	.string "Ik ga je de schrik van je leven\n"
	.string "bezorgen!$"

MossdeepCity_Gym_Text_KathleenDefeat:
	.string "N-neeeee!$"

MossdeepCity_Gym_Text_KathleenPostBattle:
	.string "Je energie is besmettelijk! Ga\n"
	.string "snel bij me weg!$"

MossdeepCity_Gym_Text_CliffordIntro:
	.string "Mijn beste tijd ligt achter me,\n"
	.string "maar onderschat me niet.$"

MossdeepCity_Gym_Text_CliffordDefeat:
	.string "Ah, jij barst van de jeugdige\n"
	.string "energie!$"

MossdeepCity_Gym_Text_CliffordPostBattle:
	.string "Tegen zoveel jeugdige energie kon\n"
	.string "ik niet op.$"

MossdeepCity_Gym_Text_MaceyIntro:
	.string "Jij haalt de eindstreep niet!\n"
	.string "Daar steek ik een stokje voor!$"

MossdeepCity_Gym_Text_MaceyDefeat:
	.string "Hoe kom jij zo belachelijk sterk?$"

MossdeepCity_Gym_Text_MaceyPostBattle:
	.string "Pfff! Je bent sterk, maar het\n"
	.string "type PSYCHIC past niet bij jou!\p"
	.string "Je vecht veel te wild!$"

MossdeepCity_Gym_Text_NicholasIntro:
	.string "Wroaaah! Voel de enorme\n"
	.string "vechtkracht van mijn Pokémon!$"

MossdeepCity_Gym_Text_NicholasDefeat:
	.string "Oef! Verslagen!$"

MossdeepCity_Gym_Text_NicholasPostBattle:
	.string "Goed! Dan bedenk ik nu een\n"
	.string "speciale kracht die mijn Pokémon\l"
	.string "onverslaanbaar maakt!$"

MossdeepCity_Gym_Text_TateAndLizaIntro:
	.string "TATE: Hihihi… Verbaasd?\p"
	.string "LIZA: Hihihi… Verbaasd?\p"
	.string "TATE: Twee gymleiders?\p"
	.string "LIZA: Twee gymleiders?\p"
	.string "TATE: We zijn een tweeling!\p"
	.string "LIZA: We zijn een tweeling!\p"
	.string "TATE: Wij hoeven niks te zeggen…\p"
	.string "LIZA: Want we weten precies…\p"
	.string "TATE: Wat de ander denkt…\p"
	.string "LIZA: We lezen elkaars gedachten!\p"
	.string "TATE: Samen zijn we ijzersterk…\p"
	.string "LIZA: Kun jij ons verslaan?$"

MossdeepCity_Gym_Text_TateAndLizaDefeat:
	.string "TATE: Wat?! Onze samenwerking…\p"
	.string "LIZA: Helemaal in de war!\p"
	.string "TATE: Tja, je hebt gewonnen…\p"
	.string "LIZA: Dus dit heb je verdiend!$"

MossdeepCity_Gym_Text_ReceivedMindBadge:
	.string "{PLAYER} kreeg de MIND BADGE van\n"
	.string "TATE en LIZA!$"

MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis:
	.string "TATE: De MIND BADGE verhoogt de\n"
	.string "SP. ATK en SP. DEF van je\l"
	.string "Pokémon.\p"
	.string "LIZA: Nu kun je de HM DIVE ook\n"
	.string "buiten gevechten gebruiken.\p"
	.string "TATE: En deze is ook voor jou!$"

MossdeepCity_Gym_Text_ExplainCalmMind:
	.string "TATE: In TM04 zit…\p"
	.string "LIZA: CALM MIND!\p"
	.string "TATE: Die verhoogt je SP. ATK en…\p"
	.string "LIZA: Je SP. DEF!\p"
	.string "TATE: De perfecte aanval…\p"
	.string "LIZA: Voor het type PSYCHIC!\p"
	.string "… … … … … …$"

MossdeepCity_Gym_Text_RegisteredTateAndLiza:
	.string "Gymleiders TATE en LIZA staan nu\n"
	.string "in je PokéNav.$"

MossdeepCity_Gym_Text_TateAndLizaPostBattle:
	.string "TATE: De band tussen jou en je\n"
	.string "Pokémon is nog sterker dan die\l"
	.string "tussen ons als tweeling.\p"
	.string "LIZA: Jij wordt nog veel sterker!\n"
	.string "Dat voelden we tijdens het\l"
	.string "gevecht.$"

MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons:
	.string "TATE: Hihihi… Verbaasd?\p"
	.string "LIZA: Dat er twee gymleiders\n"
	.string "zijn?\p"
	.string "TATE: Oeps, je hebt maar één…\p"
	.string "LIZA: Pokémon die kan vechten.\p"
	.string "TATE: Zo kunnen we niet beginnen!\p"
	.string "LIZA: Neem meer Pokémon mee als\n"
	.string "je ons wilt uitdagen.$"

MossdeepCity_Gym_Text_GymStatue:
	.string "Pokémon-gym van MOSSDEEP CITY$"

MossdeepCity_Gym_Text_GymStatueCertified:
	.string "Pokémon-gym van MOSSDEEP CITY\p"
	.string "Versloeg LIZA en TATE: {PLAYER}$"

MossdeepCity_Gym_Text_TateAndLizaPreRematch:
	.string "TATE: Pokémon…\p"
	.string "LIZA: Pokémon…\p"
	.string "TATE: Verander je je team…\p"
	.string "LIZA: Dan vecht je ook anders.\p"
	.string "TATE: Maar ik…\p"
	.string "LIZA: Maar ik…\p"
	.string "TATE: Ik blijf altijd bij LIZA!\p"
	.string "LIZA: Ik blijf altijd bij TATE!\p"
	.string "TATE: Hoe goed we samenwerken…\p"
	.string "LIZA: Dat laten we je steeds weer\n"
	.string "zien!$"

MossdeepCity_Gym_Text_TateAndLizaRematchDefeat:
	.string "TATE: Jij en je Pokémon…\p"
	.string "LIZA: Jullie lijken wel familie!$"

MossdeepCity_Gym_Text_TateAndLizaPostRematch:
	.string "TATE: Je kunt ons verslaan, maar\n"
	.string "we krabbelen altijd weer op!\p"
	.string "LIZA: Want wij helpen elkaar\n"
	.string "altijd overeind!$"

MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons:
	.string "TATE: Daar ben je weer…\p"
	.string "LIZA: Daar ben je weer…\p"
	.string "TATE: Voor een revanche!\p"
	.string "LIZA: Voor een revanche!\p"
	.string "TATE: Maar…\p"
	.string "LIZA: Voor ons gevecht…\p"
	.string "TATE: Heb je maar één Pokémon!\p"
	.string "LIZA: Heb je maar één Pokémon!\p"
	.string "TATE: Kom terug met minstens…\p"
	.string "LIZA: Twee Pokémon!$"
