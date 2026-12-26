SootopolisCity_House3_MapScripts::
	.byte 0

SootopolisCity_House3_EventScript_Woman::
	lock
	faceplayer
	msgbox SootopolisCity_House3_Text_JuanHasManyFansDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SootopolisCity_House3_EventScript_HaveFans
	msgbox SootopolisCity_House3_Text_LonesomeTryWorkingHarder, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_HaveFans::
	msgbox SootopolisCity_House3_Text_YouMustBePrettyStrong, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_Girl::
	msgbox SootopolisCity_House3_Text_TrainerFanClubWasWild, MSGBOX_NPC
	end

SootopolisCity_House3_Text_JuanHasManyFansDoYou:
	.string "Jij bent toch een\n"
	.string "Pokémon-trainer?\p"
	.string "JUAN uit SOOTOPOLIS heeft heel\n"
	.string "veel fans. Zelfs meer dan zijn\l"
	.string "leerling WALLACE!\p"
	.string "Heb jij ook fans?$"

SootopolisCity_House3_Text_YouMustBePrettyStrong:
	.string "O, dan ben je vast heel sterk.$"

SootopolisCity_House3_Text_LonesomeTryWorkingHarder:
	.string "Ach… Dat is wel een beetje\n"
	.string "eenzaam.\p"
	.string "Doe nog wat beter je best, dan\n"
	.string "krijg je vast ook fans!$"

SootopolisCity_House3_Text_TrainerFanClubWasWild:
	.string "Sommige trouwe fans komen zelfs\n"
	.string "van buiten HOENN.\p"
	.string "Je had het moeten zien toen ik in\n"
	.string "de fanclub voor trainers in\l"
	.string "LILYCOVE was. Wat een gekkenhuis!$"

