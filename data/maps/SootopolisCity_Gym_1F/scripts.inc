SootopolisCity_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_Gym_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_Gym_1F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_Gym_1F_OnTransition
	.byte 0

SootopolisCity_Gym_1F_OnTransition:
	setvar VAR_ICE_STEP_COUNT, 1
	end

SootopolisCity_Gym_1F_OnResume:
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	end

SootopolisCity_Gym_1F_OnLoad:
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special SetSootopolisGymCrackedIceMetatiles
	end

SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles::
	goto_if_lt VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs  @ All stairs ice
	goto_if_lt VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	goto_if_lt VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 8, 4, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 5, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs::
	setmetatile 8, 10, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 11, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs::
	setmetatile 8, 15, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 16, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs::
	return

SootopolisCity_Gym_1F_OnFrame:
	map_script_2 VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	map_script_2 VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	map_script_2 VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	map_script_2 VAR_ICE_STEP_COUNT, 0, SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0

SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_FallThroughIce::
	lockall
	delay 20
	applywaitmovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_FallThroughIce
	playse SE_FALL
	delay 60
	warphole MAP_SOOTOPOLIS_CITY_GYM_B1F
	waitstate
	end

SootopolisCity_Gym_1F_Movement_FallThroughIce:
	set_invisible
	step_end

SootopolisCity_Gym_1F_EventScript_Juan::
	trainerbattle_single TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	goto_if_unset FLAG_BADGE06_GET, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	msgbox SootopolisCity_Gym_1F_Text_JuanPostBattle, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanDefeated::
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_SOOTOPOLIS_GYM
	setflag FLAG_BADGE08_GET
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE
	setvar VAR_SOOTOPOLIS_CITY_STATE, 6
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SootopolisCity_Gym_1F_Text_RegisteredJuan, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_JUAN_MATCH_CALL
	release
	end

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	return

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	release
	end

SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge::
	msgbox SootopolisCity_Gym_1F_Text_GoGetFortreeBadge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanRematch::
	trainerbattle_rematch_double TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	msgbox SootopolisCity_Gym_1F_Text_JuanPostRematch, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SOOTOPOLIS_GYM, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	msgbox SootopolisCity_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox SootopolisCity_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_GymStatueCertified::
	msgbox SootopolisCity_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_EventScript_GymStatue::
	msgbox SootopolisCity_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_Text_GymGuideAdvice:
	.string "Hé, {PLAYER}! Hoe gaat het met\n"
	.string "onze kampioen in spe?\p"
	.string "JUAN, de gymleider van\n"
	.string "SOOTOPOLIS, is een meester met\l"
	.string "Pokémon van het type WATER.\p"
	.string "Om bij JUAN te komen moet je\n"
	.string "eerst over een vloer van ijs…\p"
	.string "Sorry, meer tips heb ik niet voor\n"
	.string "je.\p"
	.string "De rest is aan jou. Zet hem op!$"

SootopolisCity_Gym_1F_Text_GymGuidePostVictory:
	.string "Wauw! Je hebt zelfs JUAN\n"
	.string "verslagen! En die gold als de\l"
	.string "beste van heel HOENN!\p"
	.string "Kijk eens op je trainerskaart.\p"
	.string "Heb je alle badges? Dan ben je\n"
	.string "klaar voor de Pokémon League!$"

SootopolisCity_Gym_1F_Text_JuanIntro:
	.string "Mag ik je iets vragen? Wist je\n"
	.string "dat… Ach, waarom zo geheimzinnig\l"
	.string "doen?\p"
	.string "Ik heb WALLACE alles geleerd wat\n"
	.string "hij over Pokémon weet.\p"
	.string "Ooit legde ik mijn taak als\n"
	.string "gymleider neer.\p"
	.string "Ik vertrouwde de gym toen toe aan\n"
	.string "WALLACE.\p"
	.string "Maar er was een goede reden om\n"
	.string "terug te keren.\p"
	.string "Genoeg gepraat. Zullen we\n"
	.string "beginnen?\p"
	.string "Aanschouw onze kunst!\p"
	.string "Een betoverend schouwspel van\n"
	.string "water, gemaakt door mij en mijn\l"
	.string "Pokémon!$"

@ NOTE: This defeat text actually causes a buffer overflow. It's about 50 bytes too long for
@ the gDisplayedStringBattle buffer that it's put into, and it stomps all over the gBattleTextBuffs
@ after, as well as the otherwise unused array after that. One wonders if that's the reason for
@ the existence of that unused array of ints.
SootopolisCity_Gym_1F_Text_JuanDefeat:
	.string "Ahaha, uitstekend! Je hebt\n"
	.string "gewonnen.\p"
	.string "Je straalt zoveel talent uit.\n"
	.string "Daarmee kun je alles aan!\p"
	.string "Al mis je nog wel iets van de\n"
	.string "sierlijkheid van WALLACE en mij.\p"
	.string "Zal ik je mijn kleren eens lenen?\p"
	.string "… … …\p"
	.string "Hahaha, ik maak maar een grapje!\p"
	.string "Mijn kleren houd ik aan. Jij\n"
	.string "krijgt de RAIN BADGE!$"

SootopolisCity_Gym_1F_Text_ReceivedRainBadge:
	.string "{PLAYER} kreeg de RAIN BADGE van\n"
	.string "JUAN!$"

SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis:
	.string "Met de RAIN BADGE luisteren al je\n"
	.string "Pokémon naar elk bevel dat je\l"
	.string "geeft.\p"
	.string "Je kunt nu ook met WATERFALL\n"
	.string "tegen watervallen op zwemmen.\p"
	.string "En als aandenken aan ons gevecht\n"
	.string "krijg je dit…$"

SootopolisCity_Gym_1F_Text_ExplainWaterPulse:
	.string "In de TM die ik je gaf zit WATER\n"
	.string "PULSE.\p"
	.string "De geluidsgolven van deze aanval\n"
	.string "brengen je tegenstander soms in\l"
	.string "de war.\p"
	.string "… … …$"

SootopolisCity_Gym_1F_Text_RegisteredJuan:
	.string "Gymleider JUAN staat nu in je\n"
	.string "PokéNav.$"

SootopolisCity_Gym_1F_Text_JuanPostBattle:
	.string "Wie alle gymbadges van HOENN\n"
	.string "heeft, kan op weg naar het\l"
	.string "einddoel.\p"
	.string "De Pokémon League!\p"
	.string "Reis helemaal naar het oosten van\n"
	.string "HOENN, naar het eiland EVER\l"
	.string "GRANDE.\p"
	.string "Daar vind je de Pokémon League.$"

SootopolisCity_Gym_1F_Text_GoGetFortreeBadge:
	.string "Je mist nog één badge van HOENN.\p"
	.string "Wil je de Pokémon League\n"
	.string "uitdagen? Haal dan eerst de\l"
	.string "laatste badge in de gym van\l"
	.string "FORTREE.$"

SootopolisCity_Gym_1F_Text_GymStatue:
	.string "Pokémon-gym van SOOTOPOLIS CITY$"

SootopolisCity_Gym_1F_Text_GymStatueCertified:
	.string "Pokémon-gym van SOOTOPOLIS CITY\p"
	.string "Versloeg JUAN: {PLAYER}$"

SootopolisCity_Gym_1F_Text_JuanPreRematch:
	.string "JUAN: Ah, eindelijk was de rust\n"
	.string "in mijn gym teruggekeerd…\p"
	.string "En daar komt onze jonge\n"
	.string "wervelstorm alweer om ons op de\l"
	.string "proef te stellen!\p"
	.string "Maar natuurlijk, mijn vriend!\p"
	.string "Ik dans met plezier zo vaak met\n"
	.string "je als je wilt!$"

SootopolisCity_Gym_1F_Text_JuanRematchDefeat:
	.string "Ahaha, je wint! Je hebt me weer\n"
	.string "verslagen!$"

SootopolisCity_Gym_1F_Text_JuanPostRematch:
	.string "JUAN: Als ik je vroeg mijn\n"
	.string "leerling te worden, zou je vast\l"
	.string "nee zeggen.\p"
	.string "Ik zou je graag mijn jas cadeau\n"
	.string "doen.\p"
	.string "Maar ook dan zou je weigeren,\n"
	.string "vermoed ik.\p"
	.string "En dat, mijn vriend, getuigt van\n"
	.string "grote klasse!$"

SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons:
	.string "JUAN: Ah, eindelijk was de rust\n"
	.string "in mijn gym teruggekeerd…\p"
	.string "En daar komt onze jonge\n"
	.string "wervelstorm alweer om ons op de\l"
	.string "proef te stellen!\p"
	.string "Maar natuurlijk, mijn vriend! Ik\n"
	.string "dans met plezier weer met je…\p"
	.string "Ach, nee toch. Je hebt maar één\n"
	.string "Pokémon bij je.\p"
	.string "Kom alsjeblieft terug met twee of\n"
	.string "meer Pokémon.$"

