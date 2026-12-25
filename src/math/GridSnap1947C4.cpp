// Snaps a time to the grid of the last section starting at or before it; the grid step is scaled by
// 2^(level - 4), level 8 means no snapping. Names are guesses.
#include "types.h"

struct GridSection1947C4 {
    f32 mStart;  // 0x00
    u32 mUnk04;
    f32 mStep;   // 0x08
    u32 mUnk0C;
};

struct GridTrack1947C4 {
    s32 mCount;  // 0x00
    u8 unk04[0x2C];
    GridSection1947C4* mSections;  // 0x30
};

f32 SnapToGrid1947C4(const GridTrack1947C4* track, s32 level, f32 t);  // 0x71001947C4

// 0x71001947C4
f32 SnapToGrid1947C4(const GridTrack1947C4* track, s32 level, f32 t) {  // hot
    s64 count = track->mCount;
    const GridSection1947C4* begin = track->mSections;
    const GridSection1947C4* s = begin;
    for (const GridSection1947C4* it = begin + count; it != begin;) {
        --it;
        if (it->mStart <= t) {
            s = it;
            break;
        }
    }
    if (level == 8)
        return t;  // hot
    f32 step = s->mStep;  // warm 100
    if (level < 4)  // warm 100
        step /= (f32)(1 << (4 - level));  // warm 100
    else if (level != 4)  // warm 10
        step *= (f32)(1 << (level - 4));  // warm 10
    if (step > 0.0f)  // warm 100
        t = step * __builtin_floorf((t - s->mStart) / step);  // warm 100
    return t;
}
