SootopolisCity_House6_MapScripts::
	.byte 0

SootopolisCity_House6_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_WAILMER_DOLL, SootopolisCity_House6_EventScript_ReceivedWailmerDoll
	msgbox SootopolisCity_House6_Text_FirstGuestInWhileTakeDoll, MSGBOX_YESNO
	call_if_eq VAR_RESULT, NO, SootopolisCity_House6_EventScript_DeclineWailmerDoll
	msgbox SootopolisCity_House6_Text_TakeGoodCareOfIt, MSGBOX_DEFAULT
	givedecoration DECOR_WAILMER_DOLL
	goto_if_eq VAR_RESULT, FALSE, SootopolisCity_House6_EventScript_NoRoomForWailmerDoll
	setflag FLAG_RECEIVED_WAILMER_DOLL
	release
	end

SootopolisCity_House6_EventScript_DeclineWailmerDoll::
	msgbox SootopolisCity_House6_Text_DontWantThisDoll, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House6_EventScript_ReceivedWailmerDoll::
	msgbox SootopolisCity_House6_Text_LovePlushDolls, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House6_EventScript_NoRoomForWailmerDoll::
	bufferdecorationname STR_VAR_2, DECOR_WAILMER_DOLL
	msgbox gText_NoRoomLeftForAnother, MSGBOX_DEFAULT
	msgbox SootopolisCity_House6_Text_IllHoldItForYou, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House6_Text_FirstGuestInWhileTakeDoll:
	.string "Hallo! We hebben al zo lang geen\n"
	.string "bezoek meer gehad.\p"
	.string "Je hebt mijn dag goedgemaakt!\n"
	.string "Daarom krijg je van mij een grote\l"
	.string "WAILMER-knuffel.$"

SootopolisCity_House6_Text_TakeGoodCareOfIt:
	.string "Zorg er goed voor!$"

SootopolisCity_House6_Text_IllHoldItForYou:
	.string "O, je wilt hem wel, maar nu nog\n"
	.string "niet? Dan bewaar ik hem voor je.$"

SootopolisCity_House6_Text_DontWantThisDoll:
	.string "Weet je het zeker? Wil je deze\n"
	.string "knuffel niet?$"

SootopolisCity_House6_Text_LovePlushDolls:
	.string "Ik ben dol op knuffels!$"

