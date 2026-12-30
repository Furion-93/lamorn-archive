// Whether an active object still moves: any of its six axes has a value (+0x58) or a rate
// (+0x50) beyond a small threshold, or a pending count (+0x90). Names are guesses.
#include "game/ComponentState.h"
#include "math/Abs.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct MotionAxis : VirtualSlots<10> {
    virtual f32 GetRate();   // 0x50
    virtual f32 GetValue();  // 0x58
};

struct MotionObject {
    u8 unk000[0x1C];
    u8 mFlags;          // 0x1C
    u8 unk01D[0x73];
    s32 mPending;      // 0x90
    u8 unk094[0x1CC];
    MotionAxis* mAxes[6];  // 0x260
};

static inline bool Beyond(f32 v, f32 limit) {
    return !(Abs(v) < limit);
}

bool IsAxisMotionActive(MotionObject* obj);  // 0x710040BDC0

// M: the original saves registers before the test of the state and puts the shared return right after the first test
// 0x710040BDC0
[[gnu::cold]] bool IsAxisMotionActive(MotionObject* obj) {
    if (!IsActiveState(obj->mFlags))
        return false;
#pragma unroll
    for (s32 i = 0; i < 6; i++) {
        if (Beyond(obj->mAxes[i]->GetValue(), 0.001f))
            return true;  // cold
        if (Beyond(obj->mAxes[i]->GetRate(), i < 3 ? 0.01f : 0.001f))
            return true;  // cold
    }
    return obj->mPending != 0;
}
