#pragma once
// The quick menu: a small panel at the left over the running game with the settings one changes most, the profiles, the photo mode and the way out of the game.
// F2, or the button "-" held for a moment. While it is open the game goes on but gets no input. src/pcmenu/Quick.cpp; drawn by Messages.cpp.
#include <string>
#include <vector>

#include "port/Port.h"

namespace port::quick {

void Toggle();  // F2; any thread
bool Open();
// From hid/Hid.cpp, player 1, before the menus' filter: may hold back "-", give it later or take everything (true)
bool Input(PadState* pad, bool free);  // free: nobody else has the input, and no menu of the game is open

struct Row {
    std::string name, value;
    bool less = false, more = false;  // left and right would change it
};
struct Panel {
    std::string title, help;
    std::vector<Row> rows;
    int at = 0;
    bool operator==(const Panel& o) const;
};
Panel Now();                  // what it shows; the presenting thread
std::string ButtonName(int action);  // as the device in use names it, for a line of text

}  // namespace port::quick
