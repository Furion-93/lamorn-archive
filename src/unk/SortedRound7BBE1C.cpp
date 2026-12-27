// The value of a game variable as a whole number, for things that are counted. See include/game/GameVariables.h.
#include "game/GameVariables.h"

// M: the search of the original is written without branches
// 0x71007BBE1C
s32 GameVariableTable::GetValue(const GameVariableRef& variable) const {
    return GetValueInline(variable);
}
