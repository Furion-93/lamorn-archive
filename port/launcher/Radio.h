#pragma once
// The page "Radio Log" of the PC settings (Radio.cpp): keys of the newest radio messages in the game's text table
#include <string>

namespace port::radio {

struct Said {
    std::string speaker, text;  // keys; empty: none
};
Said Line(int row);  // 0: the newest

}  // namespace port::radio
