FortreeCity_House4_MapScripts::
	.byte 0

FortreeCity_House4_EventScript_Woman::
	msgbox FortreeCity_House4_Text_BringsWorldCloserTogether, MSGBOX_NPC
	end

FortreeCity_House4_EventScript_Boy::
	lockall
	goto_if_set FLAG_RECEIVED_MENTAL_HERB, FortreeCity_House4_EventScript_ReceivedMentalHerb
	goto_if_set FLAG_WINGULL_DELIVERED_MAIL, FortreeCity_House4_EventScript_WingullReturned
	goto_if_set FLAG_WINGULL_SENT_ON_ERRAND, FortreeCity_House4_EventScript_WingullOnErrand
	msgbox FortreeCity_House4_Text_GoBirdPokemon, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_WINGULL_SENT_ON_ERRAND
	clearflag FLAG_HIDE_MOSSDEEP_CITY_HOUSE_2_WINGULL
	applywaitmovement LOCALID_FORTREE_HOUSE_WINGULL, FortreeCity_House4_Movement_WingullExit
	removeobject LOCALID_FORTREE_HOUSE_WINGULL
	releaseall
	end

FortreeCity_House4_EventScript_WingullOnErrand::
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	msgbox FortreeCity_House4_Text_AskedWingullToRunErrand, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_House4_EventScript_WingullReturned::
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	msgbox FortreeCity_House4_Text_WelcomeWingullTakeMentalHerb, MSGBOX_DEFAULT
	giveitem ITEM_MENTAL_HERB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MENTAL_HERB
	releaseall
	end

FortreeCity_House4_EventScript_ReceivedMentalHerb::
	applywaitmovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	msgbox FortreeCity_House4_Text_FriendsFarAwayThanksToWingull, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_House4_Movement_WingullExit:
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_down
	delay_8
	step_end

FortreeCity_House4_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox FortreeCity_House4_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House4_Text_BringsWorldCloserTogether:
	.string "Dankzij Pokémon maken mensen\n"
	.string "steeds meer vrienden.\p"
	.string "Dat brengt de wereld dichter\n"
	.string "bij elkaar. Ik vind het prachtig!$"

FortreeCity_House4_Text_GoBirdPokemon:
	.string "Daar!\n"
	.string "Vlieg, vogel-Pokémon!$"

FortreeCity_House4_Text_AskedWingullToRunErrand:
	.string "Hehe, ik heb mijn WINGULL gevraagd\n"
	.string "een boodschap voor me te doen.$"

FortreeCity_House4_Text_WelcomeWingullTakeMentalHerb:
	.string "Mooi!\n"
	.string "Welkom terug, WINGULL!\p"
	.string "Hè? Wat is dit?\n"
	.string "Wat heb je daar vast?\p"
	.string "Een MENTAL HERB?\n"
	.string "Die heb je vast ergens opgeraapt.\p"
	.string "Ik ben geen trainer,\n"
	.string "dus jij mag hem hebben.$"

FortreeCity_House4_Text_FriendsFarAwayThanksToWingull:
	.string "Dankzij mijn WINGULL heb ik\n"
	.string "vrienden die ver weg wonen.$"

FortreeCity_House4_Text_Wingull:
	.string "WINGULL: Pihyoh!$"

