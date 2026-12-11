@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1::
	lockall
	applywaitmovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest:
	.string "Deze Pokémon won hier al eens\n"
	.string "de schoonheidswedstrijd.\p"
	.string "En raad eens? Vandaag won hij\n"
	.string "de slimheidswedstrijd!\p"
	.string "Ik schrik zelf van mijn talent…$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests:
	.string "Ik heb al vaak meegedaan en\n"
	.string "begin te snappen hoe het werkt.\p"
	.string "Bij een coolheidswedstrijd vallen\n"
	.string "coole aanvallen in de smaak.\p"
	.string "Slimme of schattige aanvallen\n"
	.string "doen het dan minder goed.$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks:
	.string "Die jongen die net won, had\n"
	.string "allerlei verschillende Pokéblocks.\p"
	.string "Zou je winnen als je er\n"
	.string "zo veel bij je hebt?$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous:
	.string "Wauw, wat is dit groot!\p"
	.string "Die spanning in de lucht…\n"
	.string "Heel anders dan in een dorpszaal.$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal:
	.string "PRESENTATOR: Slimme Pokémon\n"
	.string "en hun trainers, klaar voor de start?\p"
	.string "Laat jullie beste optreden zien!\n"
	.string "Daar gaan we!$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest:
	.string "JURYLID: Bevalt de wedstrijd?\p"
	.string "Kom terug met drie vrienden,\n"
	.string "dan kunnen jullie allemaal meedoen!$"

LilycoveCity_ContestHall_Text_EnteredWrongContest:
	.string "Aiaiai…\n"
	.string "Ik heb me verkeerd ingeschreven.\p"
	.string "Ik heb deze stoere Pokémon opgegeven\n"
	.string "voor de slimheidswedstrijd.\p"
	.string "Kom op, laat ze versteld staan met\n"
	.string "een slim uitgevoerde ROCK SMASH!$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart:
	.string "Ik heb deze Pokémon jarenlang\n"
	.string "met al mijn kennis getraind\l"
	.string "om hem slim te maken.\p"
	.string "De Pokémon van zo'n groentje\n"
	.string "verslaat hem echt niet zomaar.\p"
	.string "Schat, zit je te kijken?$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext:
	.string "Daar is het moment!\p"
	.string "Als mijn Pokémon nu een slimme\n"
	.string "aanval doet, gaat het publiek los!$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife:
	.string "O nee!\p"
	.string "De LEECH LIFE van mijn lieve ZUBAT\n"
	.string "is zo schattig dat ik hem steeds\l"
	.string "opnieuw gebruikte!\p"
	.string "Maar die gemene mensen\n"
	.string "waarderen hem helemaal niet!$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa:
	.string "Aah! Je bent prachtig, opa!$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves:
	.string "Zelfs trainers met dezelfde soort\n"
	.string "Pokémon kiezen andere aanvallen\l"
	.string "voor hun optredens.\p"
	.string "Net zoals iedereen anders vecht.$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers:
	.string "De Pokémon zien er veel slimmer\n"
	.string "uit dan hun trainers.$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests:
	.string "Als puntje bij paaltje komt,\n"
	.string "hou ik van slimheidswedstrijden.\p"
	.string "Dat geleerde groen…\n"
	.string "Zo… Zo… cool.$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest:
	.string "PRESENTATOR: Doe je ook mee aan\n"
	.string "de schoonheidswedstrijd? Succes!$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty:
	.string "JURYLID: Wat een onberispelijk\n"
	.string "mooie Pokémon, stuk voor stuk!\p"
	.string "Ik vergat bijna punten te geven!$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty:
	.string "Zo'n mooie Pokémon…\n"
	.string "Daar bestaat er maar één van.\p"
	.string "Iedereen kijkt straks alleen\n"
	.string "naar mijn schoonheid.$"

LilycoveCity_ContestHall_Text_OverdidGrooming:
	.string "Waaah!\p"
	.string "Ik heb mijn Pokémon voor deze\n"
	.string "wedstrijd zorgvuldig geborsteld.\p"
	.string "Maar ik ging te lang door…\n"
	.string "Nu zit zijn vacht helemaal in de war.\p"
	.string "Wat moet ik doen?$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam:
	.string "Deze AURORA BEAM is zo verblindend\n"
	.string "dat de jury hem niet kan zien.\p"
	.string "Eh, wacht even…\n"
	.string "Dan heb je er dus niets aan!$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe:
	.string "Deze mooie Pokémon lijkt sprekend\n"
	.string "op mij toen ik jong was.\p"
	.string "Toen ik dat zei, proestte mijn man\n"
	.string "zijn koffie uit.\p"
	.string "Zei ik iets grappigs?$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy:
	.string "Als ik een schoonheidswedstrijd win,\n"
	.string "ben ik natuurlijk blij.\l"
	.string "Blijer dan anders, in elk geval.$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon:
	.string "Wahahaha!\p"
	.string "Kijk toch al die mooie Pokémon!\n"
	.string "Ik ben gek op die glitter!$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone:
	.string "Met schoonheid alleen win je niet\n"
	.string "altijd.\p"
	.string "Je moet je Pokémon zo verzorgen\n"
	.string "dat hij mooi glanst, zoals de mijne.$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest:
	.string "PRESENTATOR: Oeps! Hallo!\n"
	.string "We zitten midden in een concours.\p"
	.string "Meld je eerst aan bij de balie,\n"
	.string "dan mag je meedoen.$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals:
	.string "JURYLID: Wat een schattige,\n"
	.string "charmante optredens!\p"
	.string "O, kijk toch eens! Wat een\n"
	.string "schattige WATER SPORT!$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted:
	.string "O nee… Mijn lieve AZURILL werd\n"
	.string "afgeleid door een andere Pokémon.$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest:
	.string "Mijn Pokémon won nog nooit\n"
	.string "een gevecht, maar bij een\l"
	.string "concours moet je eens opletten!$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel:
	.string "De PETAL DANCE van mijn Pokémon\n"
	.string "is een toonbeeld van elegantie.\p"
	.string "Ik laat niemand zijn optreden\n"
	.string "verstoren.$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter:
	.string "Ieders Pokémon is erg schattig.\p"
	.string "Maar als mijn Pokémon een\n"
	.string "schattige aanval zou laten zien…\p"
	.string "Dan zou die nog veel leuker zijn\n"
	.string "dan alle andere.$"

LilycoveCity_ContestHall_Text_MyChildIsInContest:
	.string "Mijn kind doet mee aan dit concours.$"

LilycoveCity_ContestHall_Text_ComeOnDear:
	.string "Kom op, lieverd! Zet hem op!\n"
	.string "Jouw Pokémon is de beste!$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest:
	.string "Dat meisje daar vind ik het\n"
	.string "schattigst van allemaal.\p"
	.string "Wat zeg je? Beoordelen ze\n"
	.string "het uiterlijk van de Pokémon?$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn:
	.string "O, als ik al die schattige Pokémon\n"
	.string "zie, wil ik er zelf ook een!\p"
	.string "Ik ga er een paar vangen!$"

LilycoveCity_ContestHall_Text_BeautyContestStage:
	.string "PODIUM SCHOONHEIDSWEDSTRIJD\n"
	.string "Bewonder de mooiste Pokémon!$"

LilycoveCity_ContestHall_Text_CuteContestStage:
	.string "PODIUM SCHATTIGHEIDSWEDSTRIJD\n"
	.string "Laat je charmeren door de Pokémon!$"

LilycoveCity_ContestHall_Text_SmartContestStage:
	.string "PODIUM SLIMHEIDSWEDSTRIJD\n"
	.string "Sta versteld van slimme Pokémon!$"

