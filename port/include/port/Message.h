#pragma once
// Short messages over the game's picture ("Controller connected"), in the game's language and with its own font, which is read
// from the player's RomFS (src/pcmenu/Font.cpp). Until that is there, a message waits. settings::Messages turns them off.
#include <cstdint>
#include <string>
#include <vector>

namespace port::message {

// key: a text of src/pcmenu/Strings.inc, "\n" in it starts a new line; value: put in place of its "%". Any thread. The newest one replaces the one that shows
void Show(const char* key, const std::string& value = "");
void ShowText(const std::string& text);        // the same with a text that is put together already
std::string InGameLanguage(const char* key);  // the text itself
// A line that stays as long as something runs; no key: it is over. With a percent of 0..100 it has a bar and stands where the
// messages do; without one it can last for minutes in the middle of the game, so it is small and in the corner. Messages go first.
// Only for whoever calls Next
void Progress(const char* key, const std::string& value = "", int percent = -1);

// The only line while the game stands still, also with settings::Messages off; null: it goes on. Any thread
void Hold(const char* key);
bool Ready();  // the font is there

struct Picture {
    int width = 0, height = 0;
    std::vector<uint32_t> pixels;  // RGBA8, first row on top
    uint32_t number = 0;           // changes with the contents
    bool corner = false;           // at the lower right, clear of the game's own texts; else in the middle near the top
};
// What to show now over a picture of this size, for whoever presents (one thread). false: nothing
bool Next(int width, int height, const Picture** picture, float* alpha);

}  // namespace port::message
