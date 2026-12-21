Route135_MapScripts::
	.byte 0

Route135_EventScript_Exit::
	lockall
	msgbox Route135_Text_Return, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Route135_EventScript_Stay
	warp MAP_LITTLEROOT_TOWN, 15, 14
	waitstate
Route135_EventScript_Stay:
	releaseall
	end

Route135_Text_Return:
	.string "ROUTE 135\n"
	.string "Terug naar LITTLEROOT TOWN?$"
