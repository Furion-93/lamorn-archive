// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71001A6800(void*, u64) __asm__("_ZN7HitHalfC2ERKS_");

struct ObjF88930 {
    u8 mData[1];
};

struct RetF88930 {
    u8 mPad0[0x18];
};

RetF88930 InitF88930(ObjF88930* self, u64 a1, u64 a2);

// 0x7100F88930
RetF88930 InitF88930(ObjF88930* self, u64 a1, u64 a2) {
    RetF88930 ret;
    Fn_71001A6800(&ret, a2);
    return ret;
}
