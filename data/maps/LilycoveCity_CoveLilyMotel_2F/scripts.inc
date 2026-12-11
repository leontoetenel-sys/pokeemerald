LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "Ik ben de spelontwerper.\p"
	.string "O ja? Ben jij je Pokédex\n"
	.string "aan het vullen?\p"
	.string "Dat is een hele klus,\n"
	.string "maar geef niet op.\p"
	.string "Als hij vol is,\n"
	.string "laat je hem dan aan me zien?$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "Wauw! Dat is geweldig!\p"
	.string "Je Pokédex is helemaal vol!\n"
	.string "Jij bent vast dol op Pokémon.\p"
	.string "Ik ben onder de indruk!\p"
	.string "Hier, een beloning\n"
	.string "voor je prestatie!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "Ik? Praat je tegen mij?\n"
	.string "Ik ben programmeur.\p"
	.string "Ik vraag me af hoe de\n"
	.string "gokkasten hier zijn.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "Ik ben de grafisch ontwerper!\n"
	.string "Boeiend hè, de Pokémon van HOENN?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "Die meisjes met zwembanden\n"
	.string "zijn schattig, hè?\p"
	.string "Met zo'n meisje vechten…\n"
	.string "O, wat gaaf!\p"
	.string "En die tweelingen!\n"
	.string "Zijn die ook niet schattig?\p"
	.string "Een dubbelgevecht met een tweeling…\n"
	.string "O, dat is zó leuk!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "Die zeebries kriebelt vanbinnen.\n"
	.string "Het voelt hier heerlijk!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "Je weet nooit waar en wanneer\n"
	.string "iemand je uitdaagt.\p"
	.string "Daarom ga ik nooit de deur uit\n"
	.string "zonder mijn GAME BOY ADVANCE.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "SCOTT: … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … Hè?!\n"
	.string "O, pardon! Ik deed een dutje!\p"
	.string "Ik kwam voor dat Pokémon-concours.\p"
	.string "Ik moet toegeven dat het er\n"
	.string "best vermakelijk uitziet, maar…\p"
	.string "Ik ben ouderwets. Ik hou meer van\n"
	.string "gevechten en sterke trainers.\p"
	.string "Maar dat is mijn smaak.\p"
	.string "Geniet vooral van alles, {PLAYER}:\n"
	.string "de gyms, concoursen, Battle Tents,\l"
	.string "noem maar op!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "SCOTT: Om een concours te winnen\n"
	.string "heb je volgens mij strategie nodig.\p"
	.string "Een strategie bedenken voor\n"
	.string "een concours maakt je als trainer\l"
	.string "vast beter.$"

