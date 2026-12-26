SootopolisCity_House2_MapScripts::
	.byte 0

SootopolisCity_House2_EventScript_ExpertF::
	lock
	faceplayer
	msgbox SootopolisCity_House2_Text_DidYouKnowAboutMtPyreOrbs, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, SootopolisCity_House2_EventScript_KnowAboutOrbs
	call_if_eq VAR_RESULT, NO, SootopolisCity_House2_EventScript_DontKnowAboutOrbs
	release
	end

SootopolisCity_House2_EventScript_KnowAboutOrbs::
	msgbox SootopolisCity_House2_Text_YesTwoOrbsSideBySide, MSGBOX_DEFAULT
	return

SootopolisCity_House2_EventScript_DontKnowAboutOrbs::
	msgbox SootopolisCity_House2_Text_OughtToVisitAndSee, MSGBOX_DEFAULT
	return

SootopolisCity_House2_Text_DidYouKnowAboutMtPyreOrbs:
	.string "MT. PYRE…\p"
	.string "Wist je dat daar op de top twee\n"
	.string "bollen naast elkaar liggen?$"

SootopolisCity_House2_Text_YesTwoOrbsSideBySide:
	.string "Ja, twee bollen naast elkaar…\p"
	.string "Als ik ze daar zo samen zie, kom\n"
	.string "ik helemaal tot rust…$"

SootopolisCity_House2_Text_OughtToVisitAndSee:
	.string "O, echt? Ga dan zelf maar eens\n"
	.string "kijken…$"

