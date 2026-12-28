// Offset of the matching entry's value from its grid-snapped position (0 when no entry has the key).
// Names are guesses.
#include "types.h"

struct GridTrack;
f32 SnapToGrid(const GridTrack* track, s32 level, f32 t)
    __asm__("_Z16SnapToGrid1947C4PK15GridTrack1947C4if");  // 0x71001947C4

struct Entry {
    u8 mUnk00[0x20];
    const GridTrack* mTrack;  // 0x20
    u8 mUnk28[0x10];
    f32 mKey;                 // 0x38
    f32 mValue;               // 0x3C
};

struct Owner {
    u8 mUnk00[0x40];
    s32 mCount;        // 0x40
    Entry** mEntries;  // 0x48

    f32 SnapOffset(s32 level, f32 key) __asm__("_ZN11OwnerF0153C10SnapOffsetEif");  // 0x7100F0153C
};

// 0x7100F0153C
[[gnu::cold]] f32 Owner::SnapOffset(s32 level, f32 key) {
    Entry** it = mEntries;
    Entry** end = it + mCount;
    if (it != end) {
    do {
        Entry* e = *it;  // cold
        if (e && e->mKey == key) {  // cold
            f32 v = e->mValue;  // cold
            return v - SnapToGrid(e->mTrack, level, v);  // cold
        }
        ++it;
    } while (it != end);
    }
    return 0.0f;
}
