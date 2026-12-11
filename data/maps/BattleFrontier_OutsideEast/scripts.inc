BattleFrontier_OutsideEast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition
	.byte 0

BattleFrontier_OutsideEast_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applywaitmovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applywaitmovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FRONTIER_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign:
	.string "Dit is de BATTLE TOWER!\n"
	.string "Zet als sterkste trainer\l"
	.string "een lange zegereeks neer!$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign:
	.string "Dit is de BATTLE PALACE!\n"
	.string "Kijk hoe je Pokémon zelf vechten!$"

BattleFrontier_OutsideEast_Text_BattleArenaSign:
	.string "Dit is de BATTLE ARENA!\n"
	.string "Hier komen de sterkste teams samen!$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign:
	.string "Dit is de BATTLE PYRAMID!\n"
	.string "Vecht je een weg naar de top!$"

BattleFrontier_OutsideEast_Text_RankingHallSign:
	.string "RECORDZAAL VAN DE BATTLE FRONTIER\n"
	.string "Ga voor een nieuw record!$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign:
	.string "INWISSELBALIE\n"
	.string "Ruil hier je gevechtspunten in!$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial:
	.string "Wauw! Enorm!\p"
	.string "De BATTLE TOWER voelt bijzonder.\n"
	.string "Anders dan de andere gebouwen.$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier:
	.string "Mijn grote droom is om zowel\n"
	.string "de BATTLE FRONTIER als de\l"
	.string "Pokémon League te veroveren.\p"
	.string "En als dat lukt…\p"
	.string "Dan vraag ik MIMI van hiernaast\n"
	.string "of ze mijn vriendin wil zijn!$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh:
	.string "De BATTLE PYRAMID is te zwaar!\n"
	.string "Ik haal de top maar niet!\p"
	.string "Misschien moet ik maar langs\n"
	.string "de buitenkant omhoog klimmen…$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness:
	.string "In het donker ben ik in mijn element.\p"
	.string "Wat is mij waardig?\n"
	.string "Alleen de BATTLE PYRAMID…\p"
	.string "Wat lijkt jou van wanhopig\n"
	.string "ronddolen in het duister?$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam:
	.string "Ik heb een week niet geslapen,\n"
	.string "maar nu heb ik het ultieme team!\p"
	.string "Ik kan echt niet verliezen.\n"
	.string "We bestormen de BATTLE ARENA!$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere:
	.string "Heeft SCOTT jou ook hierheen\n"
	.string "gebracht? Wat is dat voor man?\p"
	.string "Blijkbaar herkent hij talent\n"
	.string "bij trainers, maar…\p"
	.string "Ik heb hem nog nooit zelf\n"
	.string "zien vechten.$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy:
	.string "ZIGG!\n"
	.string "Ik geloof in je, maatje!\p"
	.string "Als je wint, maak ik al je\n"
	.string "lievelingshapjes voor je!$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant:
	.string "ZIGZAGOON staart voor zich uit…$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody:
	.string "Ze noemen me een bemoeial,\n"
	.string "maar ik kan er niets aan doen.\p"
	.string "Je pet zit scheef!\n"
	.string "O nee, afval op de grond!\l"
	.string "Oeps, bijna etenstijd!\p"
	.string "Ik weet niet of ik in de\n"
	.string "BATTLE PALACE stil kan toekijken…$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader:
	.string "Je zou het niet zeggen, maar ik\n"
	.string "heb ooit een gymleider verslagen.\p"
	.string "Wie weet moet ik nog eens\n"
	.string "een gooi naar de roem doen.$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles:
	.string "Ik ben snel op de fiets\n"
	.string "en ik vecht net zo snel.\p"
	.string "Ik win in een oogwenk!$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon:
	.string "Ik ben beter in Pokémon dan papa.$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy:
	.string "Kom op, schatje!\n"
	.string "Win er een paar voor papa!\p"
	.string "Je lijkt precies op je moeder.\n"
	.string "Jij gaat ze allemaal verslaan!$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena:
	.string "Het was lastig hier te komen,\n"
	.string "maar ik had gehoord van een heel\l"
	.string "mooi meisje in de BATTLE ARENA.\p"
	.string "Weet je wat ik daar aantrof?\p"
	.string "Een hele horde zweterige, stinkende\n"
	.string "vechters die alleen konden brullen!$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere:
	.string "Ik zie soms een oude man binnen\n"
	.string "gaan die er erg belangrijk uitziet.\p"
	.string "Hij heeft geweldige Pokémon.\n"
	.string "Toch lijkt hij me heel aardig.$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid:
	.string "Ken je de legende van de\n"
	.string "BATTLE PYRAMID?\p"
	.string "Als een dappere trainer naar\n"
	.string "de gouden top reikt, verschijnt\l"
	.string "er een man van formaat.\p"
	.string "Ken je die legende niet?\n"
	.string "Natuurlijk niet. Ik verzon hem net!\p"
	.string "Wat hij moet betekenen?\n"
	.string "Dat weet ik ook niet, vriend!$"

BattleFrontier_OutsideEast_Text_GotWipedOut:
	.string "Man, man!\n"
	.string "Ik had nog nooit verloren!\p"
	.string "Nu ben ik compleet ingemaakt!\p"
	.string "En dan zeggen ze ook nog\n"
	.string "dat ik geen talent heb!$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower:
	.string "Die jongen kwam in de BATTLE TOWER\n"
	.string "een akelig sterke trainer tegen.\p"
	.string "Kijk hem nu eens…\p"
	.string "Pas goed op als je het zelf\n"
	.string "in de BATTLE TOWER probeert.$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll:
	.string "Yes! Eindelijk genoeg\n"
	.string "gevechtspunten!\p"
	.string "Ik ruil ze denk ik in voor nog\n"
	.string "zo'n grote knuffelpop!$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere:
	.string "Aha, dit is dus de recordzaal!\p"
	.string "Ik wil als groot kampioen\n"
	.string "de geschiedenis ingaan, met\l"
	.string "mijn naam hier voor altijd.$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou:
	.string "Met jou aan mijn zijde kan ik alles.$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome:
	.string "O, lieverd, jij bent geweldig!\p"
	.string "Ik kan niet langer wachten!\p"
	.string "Laten we meteen naar een zaal\n"
	.string "voor multigevechten gaan.\p"
	.string "Als we samen vechten, verslaan we\n"
	.string "met de kracht van onze liefde\l"
	.string "iedereen die we tegenkomen.\p"
	.string "Ze vallen om als dominostenen,\n"
	.string "lieverd!$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers:
	.string "De BATTLE FRONTIER is er\n"
	.string "voor meer dan sterke trainers.\p"
	.string "Ze hebben allerlei mensen met\n"
	.string "bijzondere talenten uitgenodigd.\p"
	.string "Die SCOTT…\p"
	.string "Misschien had hij nog iets\n"
	.string "groters voor ogen met deze plek.$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle:
	.string "Pardon, jongere.\n"
	.string "Heb jij goede ogen?\p"
	.string "Verderop staat een vreemde boom.\n"
	.string "Voor mijn oude ogen lijkt hij\l"
	.string "te wiebelen.$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere:
	.string "Pardon, jongere.\n"
	.string "Heb jij een goed geheugen?\p"
	.string "Volgens mij stond hier verderop\n"
	.string "ooit een vreemde boom.$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail:
	.string "Ik…\n"
	.string "Ik zag hem!\p"
	.string "Verderop zat een glibberige\n"
	.string "Pokémon met een lange staart!\p"
	.string "Hij zat onder een rots\n"
	.string "en bleef me aanstaren!$"
