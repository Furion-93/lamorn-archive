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

// M: the search of the original is written without branches
// 0x710027F358
f32 VariableSource::GetMaximum(const GameContext* ctx) const {
    return (f32)ctx->mGame->mState->mVariables->GetMaximumInline(mProps->mVariable);
}
