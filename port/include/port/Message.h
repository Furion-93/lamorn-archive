#pragma once
// Short messages ("Controller connected") in the game's language: in the game's own display for notes, or drawn over its picture in the
// same look, with the game's font, which is read from the player's RomFS (src/pcmenu/Font.cpp). Until that is there, a message waits.
// settings::Messages turns them off.
#include <cstdint>
#include <string>
#include <vector>

namespace port::message {

// key: a text of src/pcmenu/Strings.inc, "\n" in it starts a new line; value: put in place of its "%". Any thread. The newest one replaces the one that shows
void Show(const char* key, const std::string& value = "");
void ShowText(const std::string& text);        // the same with a text that is put together already
std::string InGameLanguage(const char* key);  // the text itself
// "%" of the text replaced by value, which is written in the colour that the game has for what matters. For ShowText
std::string With(const char* key, const std::string& value);

// The game has a display for short notes of its own, below the energy in the helmet's picture (the HUD's room calls it "MEMO"). While that can be seen it takes the
// messages: launcher/Hud.cpp says so with each image, launcher/Memo.cpp sends the newest one from the world's update, launcher/PcMenu.cpp gives its text when the game
// looks up its key. All others are drawn over the picture in the same look, and so is one that no world has taken after a moment (one that stands still)
void GameShows();
const char* ForGame(float* seconds);                          // the key of a message that is to be sent; null: none
bool GameText(const std::string& key, std::u16string* text);  // false: not one of those keys
// The same for the box of the scan visor, which has room for four lines and ends them itself; each page waits for A
std::u16string ScanText(const std::vector<std::string>& pages);
// A line that stays as long as something runs; no key: it is over. With a percent of 0..100 it has a bar and stands where the
// messages do; without one it can last for minutes in the middle of the game, so it is small and in the corner. Messages go first.
// Only for whoever calls Next
void Progress(const char* key, const std::string& value = "", int percent = -1);

// A clock in the same corner, for as long as it is called: gone after a second without. Any thread
void Clock(double seconds);

// The clock of a boss rush, as long as it is called like Clock: in a frame like the helmet's, with a mark for each boss. Any thread
struct RunState {
    double seconds = 0;
    int done = 0, all = 1;  // bosses; with one there are no marks
    bool pale = false;      // it stands, and nothing else is to be seen in it
    bool best = false;      // golden, "New best time!"
    std::string gap;        // against the best time; empty: not shown
    int tone = 0;           // of that: 1 good, -1 bad
};
void RunClock(const RunState& run);
// The name of a boss, large in the middle for some seconds, and a line below it. The clock waits meanwhile. color: 0..1
void Title(const std::string& name, const std::string& below, const float (&color)[3]);

// The only line while the game stands still, also with settings::Messages off; null: it goes on. Any thread
void Hold(const char* key);
bool Ready();  // the font is there

// A window with a list to choose from that looks like the lists of the game's own menus, over the running game, which gets no input while it shows. Up and down on a stick, the
// cross, the arrow keys or the mouse wheel move; A takes the row, B closes the window. Also with settings::Messages off
struct Row {
    std::string name, about;  // about: shown below the list while the row is chosen
    bool stays = false;       // there for that text only: A does nothing
};
struct Prompt {
    std::string button, text;  // "A", "Select": in the last line
};
struct Fact {
    std::string name, value;  // a line between the title and the list
    int tone = 0;             // of the value: 1 good, -1 bad
};
// taken: gets the answer in place of Answer(), on the input's thread; it goes with its window when another one takes that one's place
void Choose(const std::string& title, const std::vector<Row>& rows, const std::vector<Prompt>& prompts, const std::vector<Fact>& facts = {}, void (*taken)(int) = nullptr);
constexpr int kNoAnswer = -1, kLater = -2;
int Answer();         // the row that was taken or kLater, once; kNoAnswer: none (yet)
bool Choosing();      // it is open, or about to be
bool ChoiceShows();   // it is on the screen
// From the input: false: not for a window. up, down: held now
bool ChoiceInput(bool up, bool down, bool take, bool later);

struct Picture {
    int width = 0, height = 0;
    std::vector<uint32_t> pixels;  // RGBA8, first row on top
    uint32_t number = 0;           // changes with the contents
    bool middle = false;           // in the middle of the picture
    bool left = false;             // in the left half, beside the cross of the weapons
    bool low = false;              // in the middle at the lower edge
    bool title = false;            // in the middle, in the lower third
    float open = 1;                // so much of its width is seen, from the middle on
    bool corner = false;           // at the lower right, clear of the game's own texts; else in the middle near the top
};
// What to show now over a picture of this size, for whoever presents (one thread). false: nothing
bool Next(int width, int height, const Picture** picture, float* alpha);

}  // namespace port::message
