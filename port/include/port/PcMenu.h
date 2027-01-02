#pragma once
// "PC Settings" inside the game's own Options menus, title screen and pause menu.
//   - src/pcmenu/Overlay.cpp: when the game opens its patch package, the three assets of the menus are read from the player's own
//     RomFS, get our pages and rows (copies of the game's own ones: Scene, Build) and texts, and the game reads the result in
//     place of the originals. Only in memory: no file is written, and none of the game's data is part of the port.
//   - launcher/PcMenu.cpp: our rows send messages with numbers the game does not know, so nothing of them reaches its options or
//     its save; the launcher picks them up around the game's message handlers.
//   - src/pcmenu/Input.cpp: what the game gets of the controller while our pages are open, capture of a new key, the mouse in menus,
//     and the names of keys and buttons for the prompts.
// MP4_PCMENU=0 leaves the menus as they are.
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace port::pcmenu {

// ---- files (fs/Fs.cpp). null: the file is served as it is
struct Overlay;
std::shared_ptr<const Overlay> OverlayFor(const std::string& gamePath, const std::string& hostPath);
int64_t OverlaySize(const Overlay& o);
// changes what was read from the file at `offset`: `have` bytes came from it, `size` were asked for; returns the bytes there are
size_t OverlayRead(const Overlay& o, int64_t offset, void* buffer, size_t have, size_t size);
bool Installed();  // the pages are in the menus of this run
bool HasFoundTexts();  // the game's texts about finds, with ours of "Free Roam" (Pages.cpp, FoundTexts)
bool HasSymbols();  // and our signs for the buttons of other controllers in the game's font (Symbols.cpp)

// ---- input: from hid/Hid.cpp
enum Device { kKeyboard, kMouse, kXbox, kPlayStation, kNintendo };
void Used(Device device);  // the player used it last
enum : int { kAnyPad = 1, kOtherPad = 2 /* not Nintendo's: has a choice of the layout */, kLightBar = 4, kTriggers = 8 };
void SetControllers(int kinds, Device kind);  // of player 1
int Controllers();
void ReadKeyNames();                        // main thread: the names of the keys in the player's layout
bool KeyPressed(int key);                   // true: it belongs to a running capture and nobody else gets it
uint64_t MapPad(uint64_t buttons, bool first);  // buttons by place -> the game's buttons; first: player 1, whose press can be captured
void Gave(uint64_t buttons, int32_t leftY, int32_t leftX = 0);  // what the game got of player 1 in the end
uint64_t Filter(uint64_t buttons, bool* blocked);  // what the game gets of player 1; blocked: nothing at all, sticks too
void HoldBack();                            // what is held now stays away from the game until all of it is let go
void PointerMoved(float x, float y);        // 0..1 in the picture
bool PointerPressed(int button, bool down);  // SDL button; true: used in a menu
void PointerWheel(int steps);
uint64_t PointerButtons();                  // what the mouse presses in a menu
bool MenuOpen();                            // a menu of the game takes input
bool MenuSeen();                            // one did since the start

// ---- for the launcher
Device Current();
Device ShownDevice();  // whose buttons the game shows: the one used last, or the setting "Button Symbols"
Device PadDevice();           // kind of the controller, also while the keyboard is in use
int UpDown();                 // what the game has of player 1 now: 1 down, -1 up
int LeftRight();              // the same: 1 right, -1 left
void Focus(uint8_t* from, uint8_t* to, uint8_t* world);  // from one item of a menu to another (launcher/PcMenu.cpp)
bool Editing();               // any capture runs
bool Capturing(int bind);     // this row waits for a key
void StartCapture(int bind);
void EditSeed();              // the seed of the randomizer takes digits, from the keyboard or with the controller
std::string EditedSeed();     // its digits, the chosen one in brackets; empty: not being changed
void EditName(const std::string& name);  // a line of text, from the keyboard or with the controller, up to 16 signs
std::string EditedName();     // as EditedSeed
bool NameDone(std::string* name);  // once, when it was confirmed
void TextTyped(const char* utf8);  // SDL_TEXTINPUT
bool InUse(int bind);         // the key was in use and could not be swapped: says so for a moment
void ListRuns();              // a list that takes input was updated
void PageRuns(bool hasParent);  // it was the one of our page; hasParent: B leads to the page before
bool TakeBack();              // B was pressed there
bool TakeSticks();            // both sticks were pressed down, menu or not
void OfferPress();            // for a moment the presses of the right stick are ours, the game does not see them
bool TakePress();             // there was one
void OfferReset();            // for a moment Y is ours: it sets the row with the focus back
bool TakeReset();             // it was pressed
void OfferTabs();             // for a moment L and R are ours: they turn the tabs of the gallery
constexpr int kTabAt = 100;
int TakeTabs();               // -1 L, 1 R, kTabAt + number: a click on it, 0 nothing
std::vector<std::pair<int, int>> Waiting();  // the settings whose change waits for a restart, with their position
std::string WaitingNames();                  // two of them by name, in the game's language, and how many more; empty: none
void AskRestart();            // the player leaves the pages: a window, if changes wait for a restart it has not asked about
bool RestartChosen();         // its answer was "restart now", once
void CloseMap();              // presses "-" for the game, which closes the map
void PressForGame(int button);  // the same with another one: 0 A, 1 B
void Lean(int upDown);        // before Filter: a stick is up (1) or down (-1), for the window of port/Message.h
struct Pointer {
    float x, y;  // in the menu's units: 16 x 9, the middle is 0, 0
    uint32_t moves;
};
Pointer Where();
enum class Hit { None, Press, Left, Right, Back, Tab };
void SetHit(Hit hit, uint32_t moves, int tab = 0);
int GameLanguageNumber();                       // the game's language as lang: Texts.h
std::string NameOfKey(int key, int lang);        // UTF-8; lang: Texts.h
std::string NameOfButton(int place, Device device, int lang);  // empty: the letter has a picture, LetterOfButton
int LetterOfButton(int place, Device device);    // 'A', 'B', 'X', 'Y' or 0
char16_t SymbolOfButton(int place, Device device);  // our own sign, or 0

}  // namespace port::pcmenu
