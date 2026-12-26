#pragma once
// The page "Finds" of the PC settings, while the randomizer runs (RandoList.inc, a part of Randomizer.cpp)
#include <string>
#include <vector>

namespace port::rando {

struct ListRow {
    std::string label, value, tip;
};
void Press(int row);  // the items that are missing do not all fit under the list: the next ones
std::vector<ListRow> List();  // at most pcmenu::kListRows; as of the last moment before the pause

}  // namespace port::rando
