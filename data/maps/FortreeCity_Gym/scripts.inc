FortreeCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FortreeCity_Gym_OnWarp
	.byte 0

FortreeCity_Gym_OnTransition:
	special RotatingGate_InitPuzzle
	end

FortreeCity_Gym_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, FortreeCity_Gym_EventScript_InitRotatingGates
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_3
FortreeCity_Gym_EventScript_InitRotatingGates::
	special RotatingGate_InitPuzzleAndGraphics
	end

FortreeCity_Gym_EventScript_Winona::
	trainerbattle_single TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaIntro, FortreeCity_Gym_Text_WinonaDefeat, FortreeCity_Gym_EventScript_WinonaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_Gym_EventScript_WinonaRematch
	goto_if_unset FLAG_RECEIVED_TM_AERIAL_ACE, FortreeCity_Gym_EventScript_GiveAerialAce2
	msgbox FortreeCity_Gym_Text_WinonaPostBattle, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_WinonaDefeated::
	message FortreeCity_Gym_Text_ReceivedFeatherBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_FORTREE_GYM
	setflag FLAG_BADGE06_GET
	setvar VAR_0x8008, 6
	call Common_EventScript_SetGymTrainers
	call FortreeCity_Gym_EventScript_GiveAerialAce
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox FortreeCity_Gym_Text_RegisteredWinona, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WINONA_MATCH_CALL
	setvar VAR_SCOTT_FORTREE_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_FORTREE_GYM
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce2::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	return

FortreeCity_Gym_EventScript_WinonaRematch::
	trainerbattle_rematch_double TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaPreRematch, FortreeCity_Gym_Text_WinonaRematchDefeat, FortreeCity_Gym_Text_WinonaRematchNeedTwoMons
	msgbox FortreeCity_Gym_Text_WinonaPostRematch, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED, FortreeCity_Gym_Text_JaredIntro, FortreeCity_Gym_Text_JaredDefeat
	msgbox FortreeCity_Gym_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Edwardo::
	trainerbattle_single TRAINER_EDWARDO, FortreeCity_Gym_Text_EdwardoIntro, FortreeCity_Gym_Text_EdwardoDefeat
	msgbox FortreeCity_Gym_Text_EdwardoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Flint::
	trainerbattle_single TRAINER_FLINT, FortreeCity_Gym_Text_FlintIntro, FortreeCity_Gym_Text_FlintDefeat
	msgbox FortreeCity_Gym_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Ashley::
	trainerbattle_single TRAINER_ASHLEY, FortreeCity_Gym_Text_AshleyIntro, FortreeCity_Gym_Text_AshleyDefeat
	msgbox FortreeCity_Gym_Text_AshleyPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Humberto::
	trainerbattle_single TRAINER_HUMBERTO, FortreeCity_Gym_Text_HumbertoIntro, FortreeCity_Gym_Text_HumbertoDefeat
	msgbox FortreeCity_Gym_Text_HumbertoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_DARIUS, FortreeCity_Gym_Text_DariusIntro, FortreeCity_Gym_Text_DariusDefeat
	msgbox FortreeCity_Gym_Text_DariusPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_FORTREE_GYM, FortreeCity_Gym_EventScript_GymGuidePostVictory
	msgbox FortreeCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_GymGuidePostVictory::
	msgbox FortreeCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_GymStatueCertified::
	msgbox FortreeCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_EventScript_GymStatue::
	msgbox FortreeCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_Text_GymGuideAdvice:
	.string "Hé, {PLAYER}! Hoe gaat het met\n"
	.string "onze kampioen in spe?\p"
	.string "WINONA is de gymleider van FORTREE.\n"
	.string "Ze is meester in vliegende Pokémon.\p"
	.string "Ze wacht achter in de gym,\n"
	.string "achter de draaideuren.\p"
	.string "Daar wacht ze op uitdagers\n"
	.string "die hun vleugels willen uitslaan!\p"
	.string "Kom op, je kunt het!$"

FortreeCity_Gym_Text_GymGuidePostVictory:
	.string "Het is gelukt!\n"
	.string "Je bent opgestegen!$"

FortreeCity_Gym_Text_JaredIntro:
	.string "Ik ben Femke!\p"
	.string "Ik had ooit een voorliefde\n"
	.string "voor groene dinosaurussen,\l"
	.string "maar nu vlieg ik door de wereld!$"

FortreeCity_Gym_Text_JaredDefeat:
	.string "Wauw...\n"
	.string "Ik mis mijn Meganium!$"

FortreeCity_Gym_Text_JaredPostBattle:
	.string "Een TRAINER moet slim zijn\n"
	.string "als er iets onverwachts gebeurt.\p"
	.string "Kun jij de GYM LEADER bereiken?$"

FortreeCity_Gym_Text_EdwardoIntro:
	.string "Fans van vogel-Pokémon dromen ervan\n"
	.string "om bij deze gym te horen.\p"
	.string "Als lid van de gym van FORTREE\n"
	.string "mag ik natuurlijk niet verliezen!$"

FortreeCity_Gym_Text_EdwardoDefeat:
	.string "Dat was te zwaar voor me…$"

FortreeCity_Gym_Text_EdwardoPostBattle:
	.string "De wereld is groot en er zijn\n"
	.string "talloze sterke trainers.\p"
	.string "Ik blijf trainen om nog\n"
	.string "sterker te worden.$"

FortreeCity_Gym_Text_FlintIntro:
	.string "Onze gymleider WINONA hoeft\n"
	.string "zich niet met jou bezig te houden!\p"
	.string "Ik kan je prima zelf aan!$"

FortreeCity_Gym_Text_FlintDefeat:
	.string "WINONA, ik…\n"
	.string "Ik heb verloren!$"

FortreeCity_Gym_Text_FlintPostBattle:
	.string "WINONA is leuk én sterk.\n"
	.string "Ze is de beste gymleider!\p"
	.string "Bloost…$"

FortreeCity_Gym_Text_AshleyIntro:
	.string "WINONA heeft me zelf getraind!\n"
	.string "Je verslaat me echt niet zomaar!$"

FortreeCity_Gym_Text_AshleyDefeat:
	.string "Ik ben verslagen…$"

FortreeCity_Gym_Text_AshleyPostBattle:
	.string "Dankzij WINONA kunnen de inwoners\n"
	.string "van FORTREE zonder angst leven.$"

FortreeCity_Gym_Text_HumbertoIntro:
	.string "Als WINONA vecht, straalt haar\n"
	.string "gezicht van vastberadenheid…\p"
	.string "Ik laat jou dat mooie schouwspel\n"
	.string "niet zien!$"

FortreeCity_Gym_Text_HumbertoDefeat:
	.string "Oef!\n"
	.string "Ik kon je niet tegenhouden.$"

FortreeCity_Gym_Text_HumbertoPostBattle:
	.string "Let maar goed op!\n"
	.string "Als je naar WINONA blijft staren,\l"
	.string "stort je straks nog neer!$"

FortreeCity_Gym_Text_DariusIntro:
	.string "Je moet weten dat er allerlei\n"
	.string "soorten vliegende Pokémon zijn.\p"
	.string "Dat wist je toch wel?$"

FortreeCity_Gym_Text_DariusDefeat:
	.string "Jij weet waar je het over hebt!$"

FortreeCity_Gym_Text_DariusPostBattle:
	.string "Goed, je hebt me verslagen.\p"
	.string "Maar let op! De Pokémon van\n"
	.string "WINONA weten van aanpakken.$"

FortreeCity_Gym_Text_WinonaIntro:
	.string "Ik ben WINONA, de gymleider\n"
	.string "van FORTREE.\p"
	.string "Ik ben één geworden met mijn\n"
	.string "vogel-Pokémon. Samen doorkruisen\l"
	.string "we de lucht…\p"
	.string "Hoe zwaar het gevecht ook was,\n"
	.string "we wonnen steeds met gratie…\p"
	.string "Kijk hoe sierlijk mijn\n"
	.string "vogel-Pokémon en ik samen vechten!$"

FortreeCity_Gym_Text_WinonaDefeat:
	.string "Nog nooit zag ik een trainer\n"
	.string "die Pokémon sierlijker aanstuurde\l"
	.string "dan ik…\p"
	.string "Als erkenning voor je talent\n"
	.string "geef ik je deze badge.$"

FortreeCity_Gym_Text_ReceivedFeatherBadge:
	.string "{PLAYER} krijgt de FEATHER BADGE\n"
	.string "van WINONA.$"

FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis:
	.string "Met de FEATHER BADGE luisteren\n"
	.string "alle Pokémon tot en met niveau 70.\l"
	.string "Ook Pokémon die je hebt geruild.\p"
	.string "Je kunt nu ook FLY buiten\n"
	.string "gevechten gebruiken.\p"
	.string "En dit…\n"
	.string "Dit is een cadeau van mij.$"

FortreeCity_Gym_Text_ExplainAerialAce:
	.string "TM40 bevat AERIAL ACE.\p"
	.string "Die aanval is zo snel dat geen\n"
	.string "Pokémon hem kan ontwijken.\p"
	.string "… … … … … …$"

FortreeCity_Gym_Text_RegisteredWinona:
	.string "Gymleider WINONA is toegevoegd\n"
	.string "aan je PokéNav.$"

FortreeCity_Gym_Text_WinonaPostBattle:
	.string "Je hebt me verslagen, maar ik blijf\n"
	.string "mijn vogel-Pokémon trouw.$"

FortreeCity_Gym_Text_GymStatue:
	.string "POKéMON-GYM VAN FORTREE CITY$"

FortreeCity_Gym_Text_GymStatueCertified:
	.string "POKéMON-GYM VAN FORTREE CITY\p"
	.string "ERKENDE TRAINERS VAN WINONA:\n"
	.string "{PLAYER}$"

FortreeCity_Gym_Text_WinonaPreRematch:
	.string "WINONA: Als mens kun je op de grond\n"
	.string "niet aan de zwaartekracht ontkomen.\p"
	.string "Maar als we het beste uit onszelf\n"
	.string "halen, kunnen we toch opstijgen!\p"
	.string "Als regerend kampioen heb jij\n"
	.string "de hoogste top bereikt.\p"
	.string "Laat me zien hoe sterk je bent\n"
	.string "als je je vleugels uitslaat!$"

FortreeCity_Gym_Text_WinonaRematchDefeat:
	.string "Ik kon je weer niet bijbenen…$"

FortreeCity_Gym_Text_WinonaPostRematch:
	.string "WINONA: Ik heb dan wel verloren,\n"
	.string "maar ik heb mijn vleugels nog.\p"
	.string "Ik kan weer opstijgen,\n"
	.string "keer op keer.\p"
	.string "Daar ben ik van overtuigd!$"

FortreeCity_Gym_Text_WinonaRematchNeedTwoMons:
	.string "WINONA: Als mens kun je op de grond\n"
	.string "niet aan de zwaartekracht ontkomen.\p"
	.string "Maar als we het beste uit onszelf\n"
	.string "halen, kunnen we toch opstijgen!\p"
	.string "Als regerend kampioen heb jij\n"
	.string "de hoogste top bereikt.\p"
	.string "Laat me zien hoe sterk je bent\n"
	.string "als je je vleugels uitslaat!\p"
	.string "O, wacht… Heb je maar één Pokémon\n"
	.string "bij je?\p"
	.string "Kom terug met minstens twee Pokémon.$"
