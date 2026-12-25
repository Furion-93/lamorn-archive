// Offset of the matching entry's value from its grid-snapped position (0 when no entry has the key).
// Names are guesses.
#include "types.h"

struct GridTrack1947C4;
f32 SnapToGrid1947C4(const GridTrack1947C4* track, s32 level, f32 t);  // 0x71001947C4

struct EntryF0153C {
    u8 mUnk00[0x20];
    const GridTrack1947C4* mTrack;  // 0x20
    u8 mUnk28[0x10];
    f32 mKey;                       // 0x38
    f32 mValue;                     // 0x3C
};

struct OwnerF0153C {
    u8 mUnk00[0x40];
    s32 mCount;              // 0x40
    EntryF0153C** mEntries;  // 0x48

    f32 SnapOffset(s32 level, f32 key);  // 0x7100F0153C
};

// m: block layout only (the original places the found block after the ret; markers had no effect)
// 0x7100F0153C
[[gnu::cold]] f32 OwnerF0153C::SnapOffset(s32 level, f32 key) {
    EntryF0153C** it = mEntries;
    for (EntryF0153C** end = it + mCount; it != end; ++it) {
        EntryF0153C* e = *it;  // cold
        if (e && e->mKey == key) {  // cold
            f32 v = e->mValue;  // cold
            return v - SnapToGrid1947C4(e->mTrack, level, v);  // cold
        }
    }
    return 0.0f;
}
