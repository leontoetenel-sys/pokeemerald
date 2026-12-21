Route135_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route135_OnTransition
	.byte 0

Route135_OnTransition:
	call_if_defeated TRAINER_ROUTE101_RANGER, Route135_EventScript_OpenPassage
	end

Route135_EventScript_OpenPassage:
	setvar VAR_TEMP_F, 1
	return

@ Bram and Finn keep their original trainer IDs for existing saves.
Route135_EventScript_CheckPassage::
	lockall
	goto_if_defeated TRAINER_ROUTE101_RANGER, Route135_EventScript_AlreadyOpen
	setvar VAR_LAST_TALKED, LOCALID_ROUTE135_BRAM
	specialvar VAR_0x8005, GetPlayerFacingDirection
	getplayerxy VAR_0x8007, VAR_0x8008
	applywaitmovement LOCALID_ROUTE135_BRAM, Common_Movement_ExclamationMark
	delay 48
	@ Stop one tile south of the player. Detour around the rock at (9,6).
	call_if_le VAR_0x8008, 10, Route135_EventScript_StepUp
	call_if_le VAR_0x8008, 9, Route135_EventScript_StepUp
	call_if_le VAR_0x8008, 8, Route135_EventScript_StepUp
	call_if_le VAR_0x8008, 7, Route135_EventScript_StepUp
	goto_if_eq VAR_0x8008, 5, Route135_EventScript_Detour
	applywaitmovement LOCALID_PLAYER, Route135_Movement_FaceDown
	goto Route135_EventScript_CheckBadges

Route135_EventScript_Detour:
	applywaitmovement LOCALID_ROUTE135_BRAM, Route135_Movement_AroundRock
	applywaitmovement LOCALID_PLAYER, Route135_Movement_FaceLeft
	goto Route135_EventScript_CheckBadges

Route135_EventScript_AlreadyOpen:
	call Route135_EventScript_OpenPassage
	releaseall
	end

Route135_EventScript_Ranger::
	lock
	faceplayer
	goto_if_defeated TRAINER_ROUTE101_RANGER, Route135_EventScript_RangerAfter
	specialvar VAR_0x8005, GetPlayerFacingDirection
	setvar VAR_0x8008, 0
Route135_EventScript_CheckBadges:
	msgbox Route135_Text_RangerIntro, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 0
	call_if_set FLAG_BADGE01_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE02_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE03_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE04_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE05_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE06_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE07_GET, Route135_EventScript_CountBadge
	call_if_set FLAG_BADGE08_GET, Route135_EventScript_CountBadge
	goto_if_lt VAR_0x8004, 2, Route135_EventScript_TurnBack
	msgbox Route135_Text_RangerChallenge, MSGBOX_DEFAULT
	closemessage
	call Route135_EventScript_RangerReturn
	trainerbattle_no_intro TRAINER_ROUTE101_RANGER, Route135_Text_RangerLost
	call Route135_EventScript_OpenPassage
Route135_EventScript_RangerAfter:
	msgbox Route135_Text_RangerAfter, MSGBOX_DEFAULT
	releaseall
	end

Route135_EventScript_CountBadge:
	addvar VAR_0x8004, 1
	return

Route135_EventScript_TurnBack:
	msgbox Route135_Text_TurnBack, MSGBOX_DEFAULT
	closemessage
	call Route135_EventScript_RangerReturn
	@ A conversation at his post did not cross a lane. Never push into a tree.
	goto_if_eq VAR_0x8008, 0, Route135_EventScript_EndCheck
	goto_if_eq VAR_0x8005, DIR_WEST, Route135_EventScript_StepEast
	applywaitmovement LOCALID_PLAYER, Route135_Movement_StepWest
	goto Route135_EventScript_EndCheck

Route135_EventScript_StepEast:
	applywaitmovement LOCALID_PLAYER, Route135_Movement_StepEast
Route135_EventScript_EndCheck:
	releaseall
	end

Route135_EventScript_StepUp:
	applywaitmovement LOCALID_ROUTE135_BRAM, Route135_Movement_Up
	return

Route135_EventScript_StepDown:
	applywaitmovement LOCALID_ROUTE135_BRAM, Route135_Movement_Down
	return

Route135_EventScript_RangerReturn:
	goto_if_eq VAR_0x8008, 0, Route135_EventScript_AtPost
	call_if_eq VAR_0x8008, 5, Route135_EventScript_UndoDetour
	call_if_le VAR_0x8008, 7, Route135_EventScript_StepDown
	call_if_le VAR_0x8008, 8, Route135_EventScript_StepDown
	call_if_le VAR_0x8008, 9, Route135_EventScript_StepDown
	call_if_le VAR_0x8008, 10, Route135_EventScript_StepDown
	applywaitmovement LOCALID_ROUTE135_BRAM, Route135_Movement_FaceUp
Route135_EventScript_AtPost:
	return

Route135_EventScript_UndoDetour:
	applywaitmovement LOCALID_ROUTE135_BRAM, Route135_Movement_BackAroundRock
	return

Route135_Movement_AroundRock:
	walk_left
	walk_up
	walk_up
	walk_up
	face_right
	step_end

Route135_Movement_BackAroundRock:
	walk_down
	walk_down
	walk_down
	walk_right
	step_end

Route135_Movement_StepEast:
	walk_right
	step_end

Route135_Movement_StepWest:
	walk_left
	step_end

Route135_Movement_Up:
	walk_up
	step_end

Route135_Movement_Down:
	walk_down
	step_end

Route135_Movement_FaceLeft:
	face_left
	step_end

Route135_Movement_FaceDown:
	face_down
	step_end

Route135_Movement_FaceUp:
	face_up
	step_end

Route135_Text_RangerIntro:
	.string "Jij ziet eruit alsof je net op\n"
	.string "avontuur bent.\p"
	.string "Ik zorg dat jonge trainers niet\n"
	.string "te snel de wijde wereld ingaan.\p"
	.string "Heb jij al twee badges?$"

Route135_Text_TurnBack:
	.string "Dan moet je eerst nog even\n"
	.string "trainen voordat je door mag.$"

Route135_Text_RangerChallenge:
	.string "Mooi, je hebt genoeg badges!\n"
	.string "Laat maar zien wat je kunt!$"

Route135_Text_RangerLost:
	.string "Je hebt me verslagen!$"

Route135_Text_RangerAfter:
	.string "Ik denk dat je klaar bent om\n"
	.string "de wijde wereld in te trekken.$"

Route135_EventScript_Finn::
	trainerbattle_single TRAINER_ROUTE101_FINN, Route135_Text_FinnIntro, Route135_Text_FinnLost
	msgbox Route135_Text_FinnAfter, MSGBOX_AUTOCLOSE
	end

Route135_Text_FinnIntro:
	.string "Ik ben net de wijde wereld in!\n"
	.string "Zie je dat dak daar nog?\p"
	.string "Dat is mijn huis! Zullen we\n"
	.string "mijn eerste gevecht houden?$"

Route135_Text_FinnLost:
	.string "Oei! Dat ging wel erg snel!$"

Route135_Text_FinnAfter:
	.string "Voor het eten moet ik thuis zijn.\n"
	.string "Nog even trainen met PIDGEY\p"
	.string "en TEDDIURSA dus!$"

Route135_EventScript_Boris::
	trainerbattle_single TRAINER_ROUTE135_BORIS, Route135_Text_BorisIntro, Route135_Text_BorisLost
	msgbox Route135_Text_BorisAfter, MSGBOX_AUTOCLOSE
	end

Route135_Text_BorisIntro:
	.string "Ik ken elk paadje op deze berg!\n"
	.string "Ik ben op berenjacht.\p"
	.string "Alleen DUSKCAVE sla ik over.\n"
	.string "Daar woont een reus van een beer!$"

Route135_Text_BorisLost:
	.string "Zelfs hier boven ben jij me de baas!$"

Route135_Text_BorisAfter:
	.string "Bang? Ik? Nee hoor! Ik blijf hier\n"
	.string "om van het uitzicht te genieten.$"

Route135_EventScript_Koen::
	trainerbattle_single TRAINER_ROUTE135_KOEN, Route135_Text_KoenIntro, Route135_Text_KoenLost
	msgbox Route135_Text_KoenAfter, MSGBOX_AUTOCLOSE
	end

Route135_Text_KoenIntro:
	.string "Ik volg al uren een spoor.\n"
	.string "Kijk, daar is weer een afdruk!\p"
	.string "Hé, die lijkt wel heel erg\n"
	.string "op de zool van jouw schoen!$"

Route135_Text_KoenLost:
	.string "Ik liep dus achter jou aan!$"

Route135_Text_KoenAfter:
	.string "Een goede jager kijkt ook omhoog.\n"
	.string "Anders loop je zo tegen een boom.$"

Route135_EventScript_Milo::
	trainerbattle_single TRAINER_ROUTE135_MILO, Route135_Text_MiloIntro, Route135_Text_MiloLost
	msgbox Route135_Text_MiloAfter, MSGBOX_AUTOCLOSE
	end

Route135_Text_MiloIntro:
	.string "Ik kwam hier voor WURMPLE.\n"
	.string "Maar in elk bosje gromt iets!\p"
	.string "Waarom zitten hier zo veel\n"
	.string "enge beesten met een vacht?$"

Route135_Text_MiloLost:
	.string "Daar schrok ik ook al van!$"

Route135_Text_MiloAfter:
	.string "Ik zoek voortaan bij de bloemen.\n"
	.string "Daar ruikt het tenminste lekker.$"

Route135_EventScript_Sem::
	trainerbattle_single TRAINER_ROUTE135_SEM, Route135_Text_SemIntro, Route135_Text_SemLost
	msgbox Route135_Text_SemAfter, MSGBOX_AUTOCLOSE
	end

Route135_Text_SemIntro:
	.string "Ik wilde een BEAUTIFLY vangen.\n"
	.string "Toen zag ik twee harige oren!\p"
	.string "Weer een beer! Waar zijn toch\n"
	.string "alle kleine beestjes gebleven?$"

Route135_Text_SemLost:
	.string "Mijn net trilt nog steeds!$"

Route135_Text_SemAfter:
	.string "Elke keer als mijn net ritselt,\n"
	.string "denk ik dat die beer terug is.$"

Route135_EventScript_Potion::
	finditem ITEM_SUPER_POTION
	end

Route135_EventScript_Candy::
	finditem ITEM_RARE_CANDY
	end

Route135_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE135_SUPER_REPEL, Route135_EventScript_Warning
	msgbox Route135_Text_Guide, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_REPEL
	goto_if_eq VAR_RESULT, FALSE, Route135_EventScript_Done
	setflag FLAG_RECEIVED_ROUTE135_SUPER_REPEL
Route135_EventScript_Warning:
	msgbox Route135_Text_Warning, MSGBOX_DEFAULT
Route135_EventScript_Done:
	release
	end

Route135_Text_Guide:
	.string "Pas op, kinderen! In DUSKCAVE\n"
	.string "woont een grote, enge beer.\p"
	.string "Ik ben jager en zelfs ik durf\n"
	.string "daar niet alleen naar binnen.\p"
	.string "Hier, neem dit maar mee!$"

Route135_Text_Warning:
	.string "Hoor je gegrom in de grot?\n"
	.string "Ga dan rustig terug naar buiten.$"

Route135_EventScript_WestSign::
	msgbox Route135_Text_WestSign, MSGBOX_SIGN
	end

Route135_Text_WestSign:
	.string "ROUTE 135\n"
	.string "{LEFT_ARROW} ROUTE 101$"

Route135_EventScript_EastSign::
	msgbox Route135_Text_EastSign, MSGBOX_SIGN
	end

Route135_Text_EastSign:
	.string "ROUTE 135\n"
	.string "{RIGHT_ARROW} ROUTE 110$"
