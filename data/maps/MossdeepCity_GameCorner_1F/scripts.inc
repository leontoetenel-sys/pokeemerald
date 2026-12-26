MossdeepCity_GameCorner_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_GameCorner_1F_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, MossdeepCity_GameCorner_1F_OnWarp
	map_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad
	.byte 0

MossdeepCity_GameCorner_1F_OnWarp:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_CheckTurnAttendant
	.2byte 0

MossdeepCity_GameCorner_1F_OnFrame:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_ExitMinigameRoom
	.2byte 0

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_InfoMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_InfoMan2
	release
	end

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_OldMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_OldMan2
	release
	end


@ Everything below is leftover from RS
@ The house that was here in RS was moved to Sootopolis and replaced by the Game Corner
@ The text below is unused and duplicated in its replacement in Sootopolis City
@ And the BG Door event was moved inaccessibly into a wall

RS_MysteryEventsHouse_EventScript_Door::
	msgbox RS_MysteryEventsHouse_Text_DoorIsLocked, MSGBOX_SIGN
	end

RS_MysteryEventsHouse_Text_OldManGreeting:
	.string "Als jonge Pokémon-trainer reisde\n"
	.string "ik de hele wereld over.\p"
	.string "Nu ben ik een oude knar. Mijn\n"
	.string "enige pleziertje is kijken hoe\l"
	.string "jonge trainers tegen elkaar\l"
	.string "strijden.$"

RS_MysteryEventsHouse_Text_DoorIsLocked:
	.string "De deur lijkt op slot te zitten.$"

RS_MysteryEventsHouse_Text_ChallengeVisitingTrainer:
	.string "Er is een trainer op bezoek. Die\n"
	.string "heet {STR_VAR_1}.\p"
	.string "Wil je {STR_VAR_1} uitdagen?$"

RS_MysteryEventsHouse_Text_YouWontBattle:
	.string "Wil je niet vechten? Jammer, ik\n"
	.string "had je zo graag in actie gezien…$"

RS_MysteryEventsHouse_Text_KeepItToA3On3:
	.string "Mooi, mooi!\p"
	.string "Mijn huis is alleen niet zo\n"
	.string "stevig meer.\p"
	.string "Zouden jullie het bij drie tegen\n"
	.string "drie willen houden?$"

RS_MysteryEventsHouse_Text_SaveYourProgress:
	.string "Sla eerst je spel op voor jullie\n"
	.string "beginnen.$"

RS_MysteryEventsHouse_Text_HopeToSeeAGoodMatch:
	.string "Ik hoop op een mooie wedstrijd!$"

RS_MysteryEventsHouse_Text_BattleTie:
	.string "Het is dus gelijkspel geworden.\p"
	.string "Wat een wedstrijd! Jullie gaven\n"
	.string "elkaar geen duimbreed toe!$"

RS_MysteryEventsHouse_Text_BattleWon:
	.string "Schitterend!\p"
	.string "Het was alsof ik mezelf weer zag\n"
	.string "toen ik jong was!$"

RS_MysteryEventsHouse_Text_BattleLost:
	.string "Ach, wat jammer voor je!\p"
	.string "Het was een mooi gevecht.\n"
	.string "Hopelijk win je de volgende keer!$"
