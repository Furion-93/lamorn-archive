// Snaps a time to the next step of a grid: the grid section is the last one starting at or before the
// time (the first one when none does), its step is scaled by 2^(level - 4); level 8 means no snapping.
// Names are guesses.
#include "types.h"

struct GridSection8E3784 {
    f32 mStart;  // 0x00
    u8 unk04[4];
    f32 mStep;   // 0x08
    u8 unk0C[4];
};

struct Grid8E3784 {
    s32 mCount;  // 0x00
    u8 unk04[0x2C];
    GridSection8E3784* mSections;  // 0x30

    f32 NextStep(f32 t, s32 level) const;  // 0x71008E3784
};

// 0x71008E3784
f32 Grid8E3784::NextStep(f32 t, s32 level) const {
    const GridSection8E3784* begin = mSections;
    const GridSection8E3784* p = begin + mCount;
    const GridSection8E3784* s = begin;
    while (p != begin) {
        --p;
        if (p->mStart <= t) {
            s = p;
            break;
        }
    }
    if (level != 8) {
        f32 step = s->mStep;  // count 100
        if (level < 4)  // count 100
            step /= (f32)(1 << (4 - level));
        else if (level != 4)
            step *= (f32)(1 << (level - 4));  // cold
        if (step > 0.0f)  // count 100
            t = step * (__builtin_floorf((t - s->mStart) / step) + 1.0f);  // count 100
    }
    return t;
}
