AquaHideout_1F_MapScripts::
	.byte 0

@ The below two entrance guards give hints about what to do to progress the story
AquaHideout_1F_EventScript_HideoutEntranceGrunt1::
	lock
	faceplayer
	goto_if_set FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT, AquaHideout_1F_EventScript_SlateportHint1
	goto_if_set FLAG_RECEIVED_RED_OR_BLUE_ORB, AquaHideout_1F_EventScript_MagmaHideoutHint1
	msgbox AquaHideout_1F_Text_OurBossIsSnatchingSomething, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_MagmaHideoutHint1::
	msgbox AquaHideout_1F_Text_WhereMightMagmaHideoutBe, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_SlateportHint1::
	msgbox AquaHideout_1F_Text_BossWentToJackASubmarine, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_HideoutEntranceGrunt2::
	lock
	faceplayer
	goto_if_set FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT, AquaHideout_1F_EventScript_SlateportHint2
	goto_if_set FLAG_RECEIVED_RED_OR_BLUE_ORB, AquaHideout_1F_EventScript_MagmaHideoutHint2
	msgbox AquaHideout_1F_Text_BossIsOnRoute122, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_MagmaHideoutHint2::
	msgbox AquaHideout_1F_Text_TeamMagmaAtMtChimney, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_SlateportHint2::
	msgbox AquaHideout_1F_Text_BossIsInSlateportCity, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_1, AquaHideout_1F_Text_Grunt1Intro, AquaHideout_1F_Text_Grunt1Defeat, AquaHideout_1F_EventScript_Grunt1Defeated
	msgbox AquaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_1F_EventScript_Grunt1Defeated::
	msgbox AquaHideout_1F_Text_Grunt1PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_Text_OurBossIsSnatchingSomething:
	.string "Wat? Wat moet je van Team Aqua?\p"
	.string "Onze baas is er niet! Hij is iets\n"
	.string "belangrijks gaan stelen!\p"
	.string "… …\n"
	.string "Waar hij heen is?\p"
	.string "Wahaha! Denk je echt\n"
	.string "dat ik je dat vertel?$"

AquaHideout_1F_Text_WhereMightMagmaHideoutBe:
	.string "Wat? Wat?\n"
	.string "Ben jij van Team Magma?\p"
	.string "Ik hoor dat ze in hun schuilplaats\n"
	.string "een geweldige Pokémon proberen\l"
	.string "wakker te maken.\p"
	.string "Maar waar zou die schuilplaats zijn?$"

AquaHideout_1F_Text_BossWentToJackASubmarine:
	.string "Wat? Wat moet je van Team Aqua?\p"
	.string "Onze baas is er niet!\n"
	.string "Hij is een onderzeeër gaan kapen!\p"
	.string "… …\n"
	.string "Waar hij heen is?\p"
	.string "Wahaha! Denk je echt\n"
	.string "dat ik je dat vertel?$"

AquaHideout_1F_Text_BossIsOnRoute122:
	.string "Wat? Wat moet je van Team Aqua?\p"
	.string "Onze baas is op weg naar\n"
	.string "MT. PYRE op ROUTE 122!\p"
	.string "… …\n"
	.string "Waarom hij daarheen is?\p"
	.string "Wahaha! Denk je echt\n"
	.string "dat ik je dat vertel?$"

AquaHideout_1F_Text_TeamMagmaAtMtChimney:
	.string "Wat? Wat?\n"
	.string "Ben jij van Team Magma?\p"
	.string "Ik hoor dat ze achter een geweldige\n"
	.string "Pokémon aan zitten op MT. CHIMNEY.\p"
	.string "Wat voor Pokémon zou dat zijn?$"

AquaHideout_1F_Text_BossIsInSlateportCity:
	.string "Wat? Wat moet je van Team Aqua?\p"
	.string "Onze baas is er niet!\n"
	.string "Hij is naar SLATEPORT CITY!\p"
	.string "… …\n"
	.string "Waarom hij daarheen is?\p"
	.string "Wahaha! Denk je echt\n"
	.string "dat ik je dat vertel?$"

AquaHideout_1F_Text_Grunt1Intro:
	.string "Aiaiai!\n"
	.string "Verdacht figuur gespot!$"

AquaHideout_1F_Text_Grunt1Defeat:
	.string "Grrrr…\n"
	.string "Ik heb verloren!$"

AquaHideout_1F_Text_Grunt1PostBattle:
	.string "Ik heb verloren voor het team,\n"
	.string "maar ik heb mijn werk gedaan…$"

