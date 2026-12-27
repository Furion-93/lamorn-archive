// The value of a game variable as it is stored. See include/game/GameVariables.h.
#include "game/GameVariables.h"

// M: the search of the original is written without branches
// 0x710059C9E8
f32 GameVariableTable::GetExactValue(const GameVariableRef& variable) const {
    const GameVariable* found = Find(variable);
    return found ? found->mValue : 0.0f;
}
