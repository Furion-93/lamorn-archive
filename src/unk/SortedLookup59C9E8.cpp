// The value of a game variable as it is stored. See include/game/GameVariables.h.
#include "game/GameVariables.h"

// 0x710059C9E8
[[gnu::cold]] f32 GameVariableTable::GetExactValue(const GameVariableRef& variable) const {
    return ReadRare(variable, &GameVariable::mValue, 0.0f);  // inline ReadRare
}
