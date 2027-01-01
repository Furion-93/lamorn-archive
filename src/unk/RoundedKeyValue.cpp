// Something that has a game variable in its properties and answers with the variable's maximum: how many of a thing the
// player can have. Names are guesses.
#include "game/GameVariables.h"

struct VariableSourceProps {
    void* vtable;
    GameVariableRef mVariable;  // 0x08
};

struct VariableSource {
    // the maximum of its variable, rounded; 0 when there is no such variable
    f32 GetMaximum(const GameContext* ctx) const
        __asm__("_ZNK15KeyedValueQuery10GetRoundedEPK17KeyedValueContext");  // 0x710027F358

    u8 _00[8];
    VariableSourceProps* mProps;  // 0x08
};

// 0x710027F358
[[gnu::cold]] f32 VariableSource::GetMaximum(const GameContext* ctx) const {
    const GameVariableTable* variables = ctx->mGame->mState->mVariables;
    f32 rounded = variables->ReadRare(mProps->mVariable, &GameVariable::mMaximum, 0.5f);  // inline ReadRare
    return (f32)(s32)__builtin_floorf(rounded);
}
