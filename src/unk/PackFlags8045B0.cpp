// Packs eight bool flags into bits 1..8 of a mask. Names are guesses.
#include "types.h"

struct Flags {
    bool mFlags[8];
};

u32 PackFlags(const Flags* f) __asm__("_Z15PackFlags8045B0PK11Flags8045B0");  // 0x71008045B0

union Mask {
    u32 mValue;
    struct {
        u32 mUnused : 1;
        u32 mF0 : 1;
        u32 mF1 : 1;
        u32 mF2 : 1;
        u32 mF3 : 1;
        u32 mF4 : 1;
        u32 mF5 : 1;
        u32 mF6 : 1;
        u32 mF7 : 24;
    };
};

// M: the original inserts the last flag with bfi (we get orr) and swaps two registers.
// 0x71008045B0
u32 PackFlags(const Flags* f) {
    Mask m;
    m.mUnused = 0;
    m.mF1 = f->mFlags[1];
    m.mF0 = f->mFlags[0];
    m.mF2 = f->mFlags[2];
    m.mF3 = f->mFlags[3];
    m.mF4 = f->mFlags[4];
    m.mF5 = f->mFlags[5];
    m.mF6 = f->mFlags[6];
    m.mF7 = f->mFlags[7];
    return m.mValue;
}
