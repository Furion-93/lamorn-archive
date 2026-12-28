// A component that shows a number to the rest of the game in a variable of its own. Names are guesses.
#include "game/ComponentState.h"
#include "game/GameVariables.h"

struct VariableOwner {
    struct Props {
        u8 _00[8];
        GameVariableRef mVariable;  // 0x08
    };

    // the component is enabled and active, see TPropsComponent::IsActive
    [[gnu::always_inline]] bool IsActive() const { return IsActiveState(mFlags); }
    void SetVariable(StateContext* ctx, s32 value) const __asm__("_ZN10Ctrl7352F411StartActionEP13Context7352F4");

    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Props* mProps;  // 0x30
};

// 0x71007352F4
void VariableOwner::SetVariable(StateContext* ctx, s32 value) const {  // hot
    if (!IsActive())
        return;
    const GameVariableRef& variable = mProps->mVariable;
    if (variable.IsNone())
        return;
    GetGameVariables(ctx)->SetValue(variable, value);
}
