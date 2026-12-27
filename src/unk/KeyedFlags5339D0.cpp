// build-flags: -falign-loops=16
// Whether a game variable is set: how the game asks whether the player has an item. See include/game/GameVariables.h.
#include "game/GameVariables.h"

// M: the search of the original is written without branches
// 0x71005339D0
bool GameVariableTable::IsSet(const GameVariableRef& variable) const {
    return IsSetInline(variable);
}
