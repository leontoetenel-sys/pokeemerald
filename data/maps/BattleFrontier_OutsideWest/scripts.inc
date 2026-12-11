BattleFrontier_OutsideWest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideWest_OnTransition
	.byte 0

BattleFrontier_OutsideWest_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	end

BattleFrontier_OutsideWest_EventScript_FerryAttendant::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_MayISeeYourTicket, MSGBOX_DEFAULT
	checkitem ITEM_SS_TICKET
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_OutsideWest_EventScript_NoSSTicket
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination::
	multichoicedefault 18, 6, MULTI_SSTIDAL_BATTLE_FRONTIER, 2, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_OutsideWest_EventScript_FerryToSlateport
	case 1, BattleFrontier_OutsideWest_EventScript_FerryToLilycove
	case 2, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	case MULTI_B_PRESSED, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	end

BattleFrontier_OutsideWest_EventScript_NoSSTicket::
	msgbox BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToSlateport::
	msgbox BattleFrontier_OutsideWest_Text_SlateportItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToLilycove::
	msgbox BattleFrontier_OutsideWest_Text_LilycoveItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_LILYCOVE_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination::
	message BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_BoardFerry::
	closemessage
	applywaitmovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	delay 30
	hideobjectat LOCALID_FRONTIER_FERRY_ATTENDANT, MAP_BATTLE_FRONTIER_OUTSIDE_WEST
	setvar VAR_0x8004, LOCALID_FRONTIER_SS_TIDAL
	call Common_EventScript_FerryDepartIsland
	return

BattleFrontier_OutsideWest_EventScript_CancelFerrySelect::
	msgbox BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_BattleDomeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattleDomeSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattleFactorySign::
	msgbox BattleFrontier_OutsideWest_Text_BattleFactorySign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattlePikeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattlePikeSign, MSGBOX_SIGN
	end

@ Unused. Of note, Battle Tower is in the East section in the final release
BattleFrontier_OutsideWest_EventScript_UnusedNPC1::
	msgbox BattleFrontier_OutsideWest_Text_ThisIsBattleTower, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC2::
	msgbox BattleFrontier_OutsideWest_Text_CantFindBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Boy1::
	msgbox BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Fisherman2::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere
	waitmessage
	applywaitmovement LOCALID_FRONTIER_FISHERMAN_2, Common_Movement_FaceAwayPlayer
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_Man1::
	msgbox BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Maniac1::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_Maniac2::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk::
	applywaitmovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterRight
	msgbox BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons, MSGBOX_DEFAULT
	applywaitmovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterLeft
	msgbox BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons, MSGBOX_DEFAULT
	closemessage
	delay 25
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_Camper::
	lock
	faceplayer
	delay 20
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	msgbox BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_CamperFaceFactory::
	applywaitmovement LOCALID_FRONTIER_CAMPER, Common_Movement_WalkInPlaceFasterUp
	return

BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory::
	return

BattleFrontier_OutsideWest_EventScript_Girl::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper
	waitmessage
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_GirlShudderNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_GirlShudderSouth
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_GirlShudderWest
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_GirlShudderEast
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_GirlShudderNorth::
	applywaitmovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderNorth
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderSouth::
	applywaitmovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderSouth
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderWest::
	applywaitmovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderWest
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderEast::
	applywaitmovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderEast
	return

BattleFrontier_OutsideWest_Movement_GirlShudderNorth:
	walk_in_place_faster_down
	walk_in_place_faster_down
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderSouth:
	walk_in_place_faster_up
	walk_in_place_faster_up
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderWest:
	walk_in_place_faster_right
	walk_in_place_faster_right
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderEast:
	walk_in_place_faster_left
	walk_in_place_faster_left
	step_end

BattleFrontier_OutsideWest_EventScript_Woman2::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors, MSGBOX_DEFAULT
	random 2
	goto_if_eq VAR_RESULT, 1, BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors
	goto BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors
	end

BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Fisherman1::
	msgbox BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC3::
	msgbox BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Lass::
	msgbox BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_ExpertM::
	msgbox BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man2::
	msgbox BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman1::
	msgbox BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan1::
	msgbox BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan2::
	msgbox BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Boy2::
	lock
	msgbox BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_OldMan::
	msgbox BattleFrontier_OutsideWest_Text_DomeAceIsMine, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man4::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_FRONTIER_MAN_4, Common_Movement_FaceOriginalDirection
	release
	end

BattleFrontier_OutsideWest_EventScript_PokefanF::
	msgbox BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_Text_BattleDomeSign:
	.string "Dit is de BATTLE DOME!\n"
	.string "Word een onverslaanbare superster!$"

BattleFrontier_OutsideWest_Text_BattleFactorySign:
	.string "Dit is de BATTLE FACTORY!\n"
	.string "Ga op zoek naar de sterkste Pokémon!$"

BattleFrontier_OutsideWest_Text_BattlePikeSign:
	.string "Dit is de BATTLE PIKE!\n"
	.string "Kies één van drie doorgangen!$"

BattleFrontier_OutsideWest_Text_ThisIsBattleTower:
	.string "Dit is de BATTLE TOWER.\p"
	.string "Trainers nemen hun best getrainde\n"
	.string "Pokémon mee voor knock-outduels.$"

BattleFrontier_OutsideWest_Text_MayISeeYourTicket:
	.string "Hallo, kom je voor de veerboot?\n"
	.string "Mag ik je ticket zien?$"

BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard:
	.string "{PLAYER} heeft geen ticket…\p"
	.string "Het spijt me.\p"
	.string "Je hebt een ticket nodig\n"
	.string "om aan boord te gaan.$"

BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo:
	.string "{PLAYER} laat het ticket zien.\p"
	.string "Prima, meer heb je niet nodig!\p"
	.string "Waar wil je heen?$"

BattleFrontier_OutsideWest_Text_SlateportItIs:
	.string "Naar SLATEPORT CITY dus!$"

BattleFrontier_OutsideWest_Text_LilycoveItIs:
	.string "Naar LILYCOVE CITY dus!$"

BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime:
	.string "Vaar gerust een andere keer mee!$"

BattleFrontier_OutsideWest_Text_PleaseBoardFerry:
	.string "Ga aan boord en wacht\n"
	.string "tot de veerboot vertrekt.$"

BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo:
	.string "Waar wil je dan heen?$"

BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends:
	.string "Van al mijn vrienden ben ik\n"
	.string "de beste. Maar hier…\l"
	.string "Hier bak ik er niks van!$"

BattleFrontier_OutsideWest_Text_CantFindBattleTower:
	.string "Ik wil naar de BATTLE TOWER,\n"
	.string "maar zelfs met een kaart kan ik\l"
	.string "hem niet vinden.\p"
	.string "Dit terrein is veel te groot!$"

BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere:
	.string "Ik wilde meteen na aankomst\n"
	.string "aan een uitdaging beginnen.\p"
	.string "Maar onderweg werd ik zeeziek…\n"
	.string "Urrrrp…$"

BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere:
	.string "Je komt hier niet zomaar, hoor.\p"
	.string "Alleen trainers die hebben laten\n"
	.string "zien hoe sterk ze zijn, worden\l"
	.string "uitgenodigd.\p"
	.string "Daarom weten veel trainers niet\n"
	.string "eens dat de BATTLE FRONTIER bestaat.$"

BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons:
	.string "Hé, broer…\p"
	.string "Weet je zeker dat we ook zonder\n"
	.string "Pokémon kunnen meedoen?$"

BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons:
	.string "Eh…\n"
	.string "Het komt vast goed. Denk ik…\p"
	.string "Weet je nog, die grote enge man?\n"
	.string "Hij zei dat hij ons Pokémon leent!$"

BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons:
	.string "Dat is de BATTLE FACTORY.\n"
	.string "Daar kun je sterke Pokémon huren.\p"
	.string "Maar wie heeft die huur-Pokémon\n"
	.string "eigenlijk getraind?$"

BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper:
	.string "Ik durf de BATTLE PIKE bijna\n"
	.string "niet in vanwege SEVIPER…\p"
	.string "M-maar ik ben al zo ver gekomen.\n"
	.string "Nu ga ik alles proberen!\l"
	.string "Brrr…$"

BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors:
	.string "Steen, papier, schaar!\n"
	.string "Eén, twee, drie!\p"
	.string "… … … … … …$"

BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge:
	.string "Hoera, ik heb gewonnen!\n"
	.string "Ik ga de BATTLE PIKE proberen!$"

BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge:
	.string "O nee…\n"
	.string "Ik heb verloren.\p"
	.string "Ik heb vandaag geen geluk.\n"
	.string "Ik wacht tot morgen met de\l"
	.string "BATTLE PIKE.$"

BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling:
	.string "Volgens mij ben ik de enige hier\n"
	.string "die liever vist dan vecht.\p"
	.string "Hè? Je kunt hier niks vangen?\n"
	.string "Wat jammer…$"

BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol:
	.string "Vandaag blijf ik vechten\n"
	.string "tot ik een symbool heb!$"

BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome:
	.string "O? Ga jij naar de BATTLE DOME?\p"
	.string "Veel succes!\n"
	.string "Hopelijk komen we allebei ver\l"
	.string "en treffen we elkaar daar.$"

BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa:
	.string "Opa, hierheen!\n"
	.string "Hier is de BATTLE DOME!\l"
	.string "Zet hem op, opa!$"

BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe:
	.string "Ah, dus dit is de BATTLE DOME?\n"
	.string "Ik laat me door geen heer verslaan!\p"
	.string "Maar waar is de ingang?$"

BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo:
	.string "Nog niet zo lang geleden stond\n"
	.string "hier helemaal niets.\p"
	.string "Kijk nu eens! Geweldig!\n"
	.string "Mijn moeder moet dit ook zien.$"

BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier:
	.string "Ik ben eindelijk bij de\n"
	.string "BATTLE FRONTIER!\p"
	.string "Met mijn uiterlijk en talent\n"
	.string "val ik vast op!$"

BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople:
	.string "Nom, nom…\p"
	.string "Het plein staat vol met sterke\n"
	.string "trainers, zo te zien.\p"
	.string "Nom, nom…$"

BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike:
	.string "Knapper, knabbel…\p"
	.string "Ik ontmoette eens een ouder meisje\n"
	.string "bij de BATTLE PIKE.\p"
	.string "Haar ogen keken zo nors\n"
	.string "dat ik er bang van werd.\p"
	.string "Knapper, knabbel…\p"
	.string "Ze werd woest en riep dat ik moest\n"
	.string "stoppen met eten. Toen maakte ze\l"
	.string "me in met haar Pokémon.\p"
	.string "De schrik zat er goed in, hoor.\p"
	.string "Knapper, knabbel…$"

BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet:
	.string "Hè? Hoor jezelf eens!\n"
	.string "Dat stelt niks voor!\p"
	.string "De vorige keer dat ik juichte\n"
	.string "keken we elkaar aan en het vonkte!$"

BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering:
	.string "Wááát?!\n"
	.string "Pfft!\p"
	.string "Dat kwam alleen doordat ik\n"
	.string "toevallig naast je zat!\p"
	.string "De kampioen van de DOME keek\n"
	.string "omdat ík zo hard juichte!$"

BattleFrontier_OutsideWest_Text_DomeAceIsMine:
	.string "Stil toch!\n"
	.string "Wat een lawaai!\p"
	.string "Jullie juichen alleen als hij wint.\n"
	.string "Ga maar achter een gymleider aan!\p"
	.string "De kampioen van de DOME is van mij!\n"
	.string "Hij is mijn enige idool!$"

BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers:
	.string "Die mensen die daar ruziën…\p"
	.string "Je zou het haast niet geloven,\n"
	.string "maar het waren ooit goede trainers.\p"
	.string "Ze waren beresterk en beroemd.\p"
	.string "Tot één trainer ze tijdens een\n"
	.string "toernooi allemaal versloeg.\p"
	.string "Ze werden zo hard ingemaakt\n"
	.string "dat ze fan van die trainer werden.\p"
	.string "Nu moedigen ze hun idool elke dag\n"
	.string "aan bij de BATTLE DOME.$"

BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier:
	.string "Iemand zou een Pokémon met\n"
	.string "een ongewoon lange staart hebben\l"
	.string "gezien in de BATTLE FRONTIER.\p"
	.string "Hij is vast ontzettend schattig…\p"
	.string "Die uitdagingen kunnen wachten.\n"
	.string "Ik wil hem vinden!$"

