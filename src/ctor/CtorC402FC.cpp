// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71001A6800(void*, u64) __asm__("_ZN7HitHalfC2ERKS_");

struct ObjC402FC {
    u8 mData[1];
};

struct RetC402FC {
    u8 mPad0[0x18];
};

RetC402FC InitC402FC(ObjC402FC* self, u64 a1, u64 a2);

// 0x7100C402FC
RetC402FC InitC402FC(ObjC402FC* self, u64 a1, u64 a2) {
    RetC402FC ret;
    Fn_71001A6800(&ret, a2);
    return ret;
}
