#pragma once
// Ten save slots in a game that knows three (SaveSlots.cpp).
//   entry: a place in the game's table, 0-2 the saves of the three rows of the menu, 3-5 their automatic ones
//   state: a save, 0-9 of the slots, 10-19 the automatic ones
#include <cstdint>
#include <string>

namespace port::slots {

constexpr int kSlots = 10, kRows = 3, kStates = 2 * kSlots, kOwn = 3;  // kOwn: slots in save.bin

// ---- for Randomizer.cpp, around the game's functions
uint32_t StateOf(uint32_t entry);         // entry < 6
void Changed(uint32_t entry, bool current);  // the entry got another save; current: the player goes on with it
void BeforeRead(uint8_t* saves);          // save.bin -> table: the table takes slots 1-3
void AfterRead(uint8_t* saves);
void Autosaved(uint32_t entry);           // the game saved by itself: AfterWrite keeps this one too (port/SaveHistory.h)
void Emptied(uint8_t* saves);             // the game dropped its table
void JustStarted();                           // for the test: as in a program that has just started
void BeforeWrite(uint8_t* saves);         // table -> save.bin, the same
void AfterWrite(uint8_t* saves);
const char* MarkOf(uint32_t state);       // in Randomizer.cpp: how it was saved, "Randomizer" or "FreeGame" (Strings.inc), null: neither
std::string RoundOf(uint32_t state);      // in Randomizer.cpp: what it knows about a save, as bytes
void SetRoundOf(uint32_t state, const std::string& bytes);

int Keep(uint8_t* saves, uint32_t entry);  // copies the slot of this entry, both saves, to the first empty one: its number, 1-10, 0: there is none
bool HasRoom();  // there is an empty slot for a copy; false also while no save has been read yet
int Slot();  // the one she plays in, 0-9; -1: none yet. A new game has none before its first save: until then the one before it
int Seen();  // goes up with each save and each load: Slot() is then the one of the running game

// ---- for PcMenu.cpp: "Earlier Autosaves"
void AskHistory(bool title);  // the row was pressed; title: on the title screen
void TickHistory();

// ---- the list of the page
void RowFocused(uint8_t* list, uint8_t* world);
bool TickList(uint8_t* list, uint8_t* world);  // before its update
int SlotInRow(int row);                        // 1-10
const char* MarkInRow(int row);                // MarkOf its save, else its automatic one

// ---- the page behind it, "Select Save Type": the save of the station, and a card for each automatic one, the newest first (port/SaveHistory.h).
// With one automatic save only it is the game's own page.
constexpr int kCards = 6, kCardColumns = 2;
void CardFocused(uint8_t* list, uint8_t* world, int card);  // -1: the game's own row
void CardChosen();                               // A on a card: this save is the automatic one of the slot from now on
bool TickSaves(uint8_t* list, uint8_t* world);   // before its update; true: the list gets no input in this frame
bool CardUsed(int card, uint8_t* world);         // the page opens: does it show this one; -1: the game's own row
bool HasCards(uint8_t* list);                    // this is the list of the page, with cards
int64_t SaveDate(int item);                      // when it was made: 0 the station's, 1 the game's own row, from 2 on the cards; 0: not known

}  // namespace port::slots
