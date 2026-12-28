// SNA_ClearStaggerStatus: a number for the stagger of a nanite arm, from its state: 2 in state 3, 1 in state 0, else 0.
// It is also 0 while the component behind +0xD8C is active with a positive value at +0xED4, and in the states 2 and 4
// while the arm has a component at +0xD38. Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"

struct UnkD8CComponent : AiComponent {
    u8 _30[0xED4 - 0x30];
    f32 mValue;  // 0xED4
};

// 0x710096D1DC
s32 NaniteArm::GetStagger(EntityWorld* world) {  // hot
    EntityBase* e = world->mEntries[SlotOf(mUnkD8C)].mEntity;
    e->GetTypeId();
    if (IsActive(e))
        if (((UnkD8CComponent*)e)->mValue > 0.0f)  // count 1000
            return 0;
    s32 state = mState;
    if ((state == 4 || state == 2) && mUnkD38 != kNullHandle)
        return 0;
    s32 isFree = state == 0;         // cold
    return state == 3 ? 2 : isFree;  // cold
}
