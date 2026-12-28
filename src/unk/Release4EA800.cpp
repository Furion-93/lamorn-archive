// Drops one use: the total (+0x1C0) and, depending on a mode flag (+0x1C4), the first (+0x1C8) or the
// second (+0x290) counter. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Uses {
    u8 _000[0x1C0];
    s32 mTotal;  // 0x1C0
    bool mAlt;   // 0x1C4
    u8 _1C5[3];
    s32 mCount;  // 0x1C8
    u8 _1CC[0xC4];
    s32 mAltCount;  // 0x290

    void Release() __asm__("_ZN10Uses4EA8007ReleaseEv");  // 0x71004EA800
};

// M: LLVM 17 selects between the two offsets; the original selects between two addresses.
// 0x71004EA800
void Uses::Release() {
    s32 total = mTotal;
    s32* count = Opaque(&mCount);
    s32* alt = Opaque(&mAltCount);
    mTotal = total - 1;
    (*(mAlt ? alt : count))--;
}
