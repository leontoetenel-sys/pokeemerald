Route135_BearDen_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Duskcave_OnTransition
	.byte 0

Duskcave_OnTransition:
	goto_if_set FLAG_DUSKCAVE_URSARING_RESOLVED, Duskcave_EventScript_Disable
	end

Duskcave_EventScript_Disable:
	setvar VAR_TEMP_F, 1
	end

Duskcave_EventScript_Ambush::
	lockall
	@ One attempt per visit. Fleeing leaves the bear available next time.
	setvar VAR_TEMP_F, 1
	playmoncry SPECIES_URSARING, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_URSARING, 30
	special SetDuskcaveUrsaringMoves
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Duskcave_EventScript_Resolved
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, Duskcave_EventScript_Resolved
	releaseall
	end

Duskcave_EventScript_Resolved:
	setflag FLAG_DUSKCAVE_URSARING_RESOLVED
	setvar VAR_TEMP_F, 1
	releaseall
	end

Duskcave_EventScript_SunStone::
	finditem ITEM_SUN_STONE
	end
