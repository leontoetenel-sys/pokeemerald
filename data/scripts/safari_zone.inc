SafariZone_EventScript_OutOfBallsMidBattle::
	setvar VAR_SAFARI_ZONE_STATE, 1
	special ExitSafariMode
	setwarp MAP_ROUTE121_SAFARI_ZONE_ENTRANCE, 2, 5
	end

SafariZone_EventScript_Exit::
	setvar VAR_SAFARI_ZONE_STATE, 1
	special ExitSafariMode
	warp MAP_ROUTE121_SAFARI_ZONE_ENTRANCE, 2, 5
	waitstate
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
#ifdef BUGFIX
	releaseall  @ Only gets called from EventScript_PokeBlockFeeder which uses lockall.
#endif
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_WouldYouLikeToExit:
	.string "Wil je de Safari Zone nu verlaten?$"

SafariZone_Text_TimesUp:
	.string "Dingdong! De tijd is om!\n"
	.string "Je safari is voorbij.$"

SafariZone_Text_OutOfBalls:
	.string "Je safariballen zijn op.\n"
	.string "Je safari is voorbij.$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "Wil je een {POKEBLOCK}\n"
	.string "in het voerbakje leggen?$"

SafariZone_Text_PokeblockStillHere:
	.string "De {STR_VAR_1} die je eerder\n"
	.string "neerlegde, ligt er nog.$"

SafariZone_Text_PokeblockWasPlaced:
	.string "De {STR_VAR_1} ligt nu\n"
	.string "in het voerbakje.$"

Route121_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "Welkom in de Safari Zone!\p"
	.string "Hier vind je allerlei Pokémon\n"
	.string "die je in HOENN zelden ziet.\p"
	.string "Je ziet ze in het wild, in hun\n"
	.string "natuurlijke leefomgeving.\p"
	.string "De poorten staan open voor\n"
	.string "Pokémon-trainers.\p"
	.string "Je mag de Pokémon die je vangt\n"
	.string "gewoon houden!\p"
	.string "Kom binnen en veel plezier!$"

Route121_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "Welkom in de Safari Zone!\n"
	.string "Ben je hier voor het eerst?$"

Route121_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "Kom binnen en veel plezier!$"

Route121_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "In de Safari Zone krijg je\n"
	.string "30 safariballen om Pokémon te vangen.\p"
	.string "Je safari eindigt als je ballen op\n"
	.string "zijn of zodra je 500 stappen hebt\l"
	.string "gezet.\p"
	.string "Kom binnen en veel plezier!$"

Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "Welkom in de Safari Zone!\p"
	.string "Vang zoveel je kunt voor maar ¥500!\n"
	.string "Wil je op safari?$"

Route121_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "Goed.\n"
	.string "Kom gerust een andere keer terug!$"

Route121_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "Sorry, je hebt niet genoeg geld.$"

Route121_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "Dat is dan ¥500, alsjeblieft.$"

Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "Hier zijn je safariballen.$"

Route121_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "{PLAYER} krijgt 30 safariballen.$"

Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "We laten het weten als je safari\n"
	.string "voorbij is.\p"
	.string "Tot die tijd: veel plezier!\n"
	.string "Laat het avontuur maar beginnen!$"

Route121_SafariZoneEntrance_Text_PCIsFull:
	.string "Pardon!\n"
	.string "Je pc-box is vol.$"

Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "Pardon!\n"
	.string "Je hebt geen {POKEBLOCK} CASE.\p"
	.string "Met Pokéblocks heb je meer kans\n"
	.string "om Pokémon te vangen.\p"
	.string "Kom terug met een {POKEBLOCK} CASE.\p"
	.string "Je kunt er een krijgen in de\n"
	.string "Contest Hall in LILYCOVE.$"

SafariZone_South_Text_StillHaveTimeExit:
	.string "Je hebt nog tijd over.\n"
	.string "Wil je de Safari Zone nu verlaten?$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "Veel plezier met de rest\n"
	.string "van je avontuur!$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "Goed.\p"
	.string "Ik neem je overgebleven\n"
	.string "safariballen weer in.\p"
	.string "Bedankt voor je bezoek.\n"
	.string "Hopelijk tot ziens!$"

SafariZone_South_Text_GoodLuck:
	.string "Succes!\p"
	.string "Als je iets nodig hebt,\n"
	.string "laat het me gerust weten!$"

SafariZone_South_Text_Boy:
	.string "Wist je dit al?\p"
	.string "Leg je een {POKEBLOCK} in dat\n"
	.string "vierkante bakje, dan komen er\l"
	.string "Pokémon op af.$"

SafariZone_South_Text_Man:
	.string "Ik wil verder, maar ik ben\n"
	.string "mijn fiets vergeten.\p"
	.string "Ik denk dat er zeldzame Pokémon\n"
	.string "in de uithoeken leven.$"

SafariZone_Southwest_Text_Woman:
	.string "Soms gooi ik een {POKEBLOCK},\n"
	.string "maar de Pokémon kijken er niet\l"
	.string "eens naar om.\p"
	.string "Hebben Pokémon ook eten dat ze\n"
	.string "lekker of juist vies vinden?$"

SafariZone_Northwest_Text_Man:
	.string "Hijg… Hijg…\n"
	.string "Ik ben er… maar…\p"
	.string "Ik ben uitgeput… Ik heb geen\n"
	.string "energie meer om Pokémon te vangen…$"

SafariZone_North_Text_Fisherman:
	.string "Ik zoek water-Pokémon die je\n"
	.string "in HOENN anders nooit ziet.\p"
	.string "Weet jij waar het meer is?$"

SafariZone_North_Text_Man:
	.string "Ik ga hier veel zeldzame Pokémon\n"
	.string "vangen en ze ruilen met vrienden!$"

SafariZone_South_Text_Youngster:
	.string "Ik legde een {POKEBLOCK}\n"
	.string "in het voerbakje.\l"
	.string "Maar nu is hij weg.\p"
	.string "Er heeft vast een Pokémon van\n"
	.string "gegeten zonder dat ik het zag.$"

Route121_SafariZoneEntrance_Text_TrainerTip:
	.string "TRAINERTIP VOOR DE SAFARI ZONE\p"
	.string "Gooi Pokéblocks naar wilde Pokémon.\n"
	.string "Dan vluchten ze minder snel.$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "Gun je voeten wat rust.\n"
	.string "RUSTHUISJE$"

SafariZone_RestHouse_Text_Youngster:
	.string "Ik heb geen Pokéblocks en toch\n"
	.string "heb ik aardig wat Pokémon gevangen.\p"
	.string "Je hebt meer kans als je dichterbij\n"
	.string "komt voordat je een safaribal gooit.$"

SafariZone_RestHouse_Text_PsychicM:
	.string "Met Pokéblocks slaan wilde Pokémon\n"
	.string "minder snel op de vlucht.\p"
	.string "Bij Pokémon die toch al niet snel\n"
	.string "vluchten, helpt het weinig.$"

SafariZone_RestHouse_Text_FatMan:
	.string "Leg je een {POKEBLOCK} in het\n"
	.string "voerbakje, dan trekt dat Pokémon aan.\p"
	.string "Volgens mij trekt elke smaak Pokémon\n"
	.string "met een bepaald karakter aan.$"

SafariZone_South_Text_AreaOffLimits1:
	.string "Dit gebied is nog in aanbouw.\n"
	.string "Je mag er nog niet in. Sorry!$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "De uitbreiding van de Safari Zone\n"
	.string "is klaar.\p"
	.string "Veel plezier in het nieuwe gebied!$"

SafariZone_South_Text_AreaOffLimits2:
	.string "Dit gebied is nog in aanbouw.\n"
	.string "Je mag er nog niet in. Sorry!$"

SafariZone_Southeast_Text_LittleGirl:
	.string "Wauw! Ik heb deze Pokémon\n"
	.string "nog nooit gezien!$"

SafariZone_Southeast_Text_FatMan:
	.string "De Pokémon hier zijn allemaal\n"
	.string "nieuw voor mij.\p"
	.string "En ik mag ze nog vangen ook!\n"
	.string "Supergaaf!$"

SafariZone_Southeast_Text_RichBoy:
	.string "De Pokémon hier lijken\n"
	.string "van buiten HOENN te komen.$"

SafariZone_Northeast_Text_Boy:
	.string "Ik heb nog maar een paar\n"
	.string "safariballen over.\p"
	.string "Ik kan maar niet kiezen\n"
	.string "welke Pokémon ik wil vangen.$"

SafariZone_Northeast_Text_Woman:
	.string "Ik hoorde dat hier PIKACHU zit.\n"
	.string "Waar zou ik er eentje vinden?$"

SafariZone_Northeast_Text_Girl:
	.string "O, balen!\n"
	.string "Het lukt me maar niet iets te vangen!\p"
	.string "Straks heb ik voor niks betaald!$"
