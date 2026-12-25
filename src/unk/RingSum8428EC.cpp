// Sums two values (+0x4B0, +0x4D0) of the ring entries from the current one up to the end, stopping
// at the first entry whose time (+0x60C) is past the given one. 16 entries of 0x610 bytes at +0x4;
// the walk wraps from the last one to the first. Names are guesses.
#include "types.h"

struct Entry8428EC {
    u8 unk000[0x4B0];
    f32 mValueA;  // 0x4B0
    u8 unk4B4[0x4D0 - 0x4B4];
    f32 mValueB;  // 0x4D0
    u8 unk4D4[0x60C - 0x4D4];
    f32 mTime;  // 0x60C
};

struct Ring8428EC {
    s32 mCount;                 // 0x0000
    Entry8428EC mEntries[16];   // 0x0004
    Entry8428EC* mCurrent;      // 0x6108
    Entry8428EC* mEnd;          // 0x6110

    f32 SumUntil(f32 time) const;  // 0x71008428EC
};

// 0x71008428EC
f32 Ring8428EC::SumUntil(f32 time) const {  // hot 2
    Entry8428EC* it = mCurrent;
    if (mCount == 0 || it == nullptr) {
        asm("");  // cold
        return 0.0f;
    }
    f32 sum = 0.0f;
    do {
        if (!(it->mTime <= time))  // count 10000
            break;
        sum += it->mValueA + it->mValueB;  // count 10000
        ++it;  // count 10000
        if (it == &mEntries[16])
            it = const_cast<Entry8428EC*>(&mEntries[0]);
    } while (it != mEnd);  // count 10000
    return sum;
}
