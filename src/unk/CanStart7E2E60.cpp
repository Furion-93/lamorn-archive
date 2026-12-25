// Whether an object may start: not while the flag at 0x2E5 is set; with no target (handle 0x140 and the
// id at 0x2D0 both empty) also not while another handle (0x134) is set or the timer (0x144) is below
// its limit (0x148); then every registered condition delegate must agree. Names are guesses.
#include "util/DefaultId20.h"

class Cond7E2E60;

struct CondSlot7E2E60 {
    Cond7E2E60* mObject;                        // 0x00
    bool (Cond7E2E60::*mCheck)(void*, void*);   // 0x08
    u64 _18;
};

struct Obj7E2E60 {
    u8 _000[0x110];
    s32 mCondCount;           // 0x110
    u8 _114[4];
    CondSlot7E2E60* mConds;   // 0x118
    u8 _120[0x134 - 0x120];
    u32 mOther;               // 0x134
    u8 _138[0x140 - 0x138];
    u32 mTarget;              // 0x140
    f32 mTime;                // 0x144
    f32 mMinTime;             // 0x148
    u8 _14C[0x2D0 - 0x14C];
    u32 mTargetId;            // 0x2D0, the first word of a DefaultId20
    u8 _2D4[0x2E5 - 0x2D4];
    bool mBlocked;            // 0x2E5
};

bool CanStart7E2E60(Obj7E2E60* self, void* a, void* b) __asm__("fn_71007E2E60");

// 0x71007E2E60
[[gnu::cold]] bool CanStart7E2E60(Obj7E2E60* self, void* a, void* b) {  // hot 1000000
    if (self->mBlocked)
        return false;
    if (self->mTarget == 0xFFFFFFFF && self->mTargetId == kDefaultId20.w[0]) {
        if (self->mOther != 0xFFFFFFFF)
            return false;
        if (!(self->mTime >= self->mMinTime))
            return false;
    }
    for (CondSlot7E2E60 *it = self->mConds, *end = it + self->mCondCount; it != end; ++it) {
        if (!(it->mObject->*it->mCheck)(a, b))  // cold
            return false;  // cold
    }
    return true;
}
