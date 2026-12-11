LilycoveCity_CoveLilyMotel_1F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_1F_EventScript_MotelOwner::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_CoveLilyMotel_1F_EventScript_GameClear
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_CoveLilyMotel_1F_EventScript_AquaHideoutBusted
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_GuestsDoubledByMascot, MSGBOX_DEFAULT
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_NoGuestsWithTeamAqua, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_AquaHideoutBusted::
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_MonFoundLostItem, MSGBOX_DEFAULT
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_HeardAquaHideoutBusted, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_GameClear::
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_HouseSittingMonCaughtBurglar, MSGBOX_DEFAULT
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_BetterGetWorkingOnGuestsDinner, MSGBOX_DEFAULT
	closemessage
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_BlockingTV::
	lockall
	playse SE_PIN
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_ExclamationMark
	applywaitmovement LOCALID_MOTEL_OWNER, Common_Movement_Delay48
	applywaitmovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_CantSeeTheTV, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LilycoveCity_CoveLilyMotel_1F_Movement_PlayerPushFromTV
	applymovement LOCALID_MOTEL_OWNER, LilycoveCity_CoveLilyMotel_1F_Movement_OwnerPushPlayer
	waitmovement 0
	applywaitmovement LOCALID_MOTEL_OWNER, LilycoveCity_CoveLilyMotel_1F_Movement_OwnerReturn
	release
	end

LilycoveCity_CoveLilyMotel_1F_Movement_PlayerPushFromTV:
	face_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

LilycoveCity_CoveLilyMotel_1F_Movement_OwnerPushPlayer:
	walk_up
	step_end

LilycoveCity_CoveLilyMotel_1F_Movement_OwnerReturn:
	face_down
	walk_down
	face_up
	step_end

LilycoveCity_CoveLilyMotel_1F_Text_GuestsDoubledByMascot:
	.string "Hm, dubbel zoveel gasten door\n"
	.string "Pokémon als publiekstrekker?\p"
	.string "Misschien moet ons motel een\n"
	.string "schattige Pokémon als mascotte.\p"
	.string "Zou dat meer gasten trekken?$"

LilycoveCity_CoveLilyMotel_1F_Text_NoGuestsWithTeamAqua:
	.string "O, pardon!\n"
	.string "Ik zat helemaal in de tv!\p"
	.string "Sinds Team Aqua in de stad is,\n"
	.string "blijven de toeristen weg.$"

LilycoveCity_CoveLilyMotel_1F_Text_CantSeeTheTV:
	.string "Hé, buk eens!\n"
	.string "Ik zie de tv niet!$"

LilycoveCity_CoveLilyMotel_1F_Text_MonFoundLostItem:
	.string "Geweldig! Heeft een Pokémon iets\n"
	.string "teruggevonden dat iemand kwijt was?\p"
	.string "Met zulke slimme Pokémon zouden\n"
	.string "wij alles kunnen opsporen\l"
	.string "wat onze gasten laten slingeren.$"

LilycoveCity_CoveLilyMotel_1F_Text_HeardAquaHideoutBusted:
	.string "O, pardon! Ik zat helemaal in de tv!\p"
	.string "Ik hoorde dat iemand de schuilplaats\n"
	.string "van Team Aqua heeft opgerold.\p"
	.string "Dankzij die actie hebben we net\n"
	.string "een grote groepsboeking gekregen.\p"
	.string "Van een bedrijf dat… eh…\n"
	.string "GAME nog wat heet.$"

LilycoveCity_CoveLilyMotel_1F_Text_HouseSittingMonCaughtBurglar:
	.string "Geweldig! Een Pokémon die op het\n"
	.string "huis paste, ving een inbreker?\p"
	.string "Met een sterke Pokémon als bewaker\n"
	.string "zouden wij onze gasten beter\l"
	.string "kunnen beschermen.$"

LilycoveCity_CoveLilyMotel_1F_Text_BetterGetWorkingOnGuestsDinner:
	.string "O, pardon! Ik zat helemaal in de tv.\p"
	.string "Er is net een grote groep\n"
	.string "gasten aangekomen.\p"
	.string "Ze boekten als GAME FREAK.\n"
	.string "Ze maken vast games.\p"
	.string "O jee, ik moet aan hun eten beginnen!$"

