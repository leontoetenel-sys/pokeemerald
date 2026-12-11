PacifidlogTown_House5_MapScripts::
	.byte 0

PacifidlogTown_House5_EventScript_MirageIslandWatcher::
	lock
	faceplayer
	specialvar VAR_RESULT, IsMirageIslandPresent
	goto_if_eq VAR_RESULT, TRUE, PacifidlogTown_House5_EventScript_MirageIslandPresent
	msgbox PacifidlogTown_House5_Text_CantSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_MirageIslandPresent::
	msgbox PacifidlogTown_House5_Text_CanSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_Gentleman::
	msgbox PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather, MSGBOX_NPC
	end

PacifidlogTown_House5_Text_CantSeeMirageIslandToday:
	.string "Ik zie Spiegeleiland vandaag niet…$"

PacifidlogTown_House5_Text_CanSeeMirageIslandToday:
	.string "O! Kijk nou!\n"
	.string "Vandaag kan ik Spiegeleiland zien!$"

PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather:
	.string "Spiegeleiland…\p"
	.string "Misschien zie je het alleen\n"
	.string "bij weer dat luchtspiegelingen\l"
	.string "veroorzaakt.\p"
	.string "Of verschijnt en verdwijnt\n"
	.string "het eiland echt?$"

