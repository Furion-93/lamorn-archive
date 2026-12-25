// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");

struct Obj8D6EA0 {
    u8 mData[1];
};

struct Ret8D6EA0 {
    u8 mPad0[0x18];
};

Ret8D6EA0 Fn_71008D6EA0(Obj8D6EA0* self, u64 a1, u64 a2) __asm__("Fn_71008D6EA0");

// 0x71008D6EA0
Ret8D6EA0 Fn_71008D6EA0(Obj8D6EA0* self, u64 a1, u64 a2) {
    Ret8D6EA0 ret;
    Fn_InitEntry534318(&ret, 0x5445434D, self, a1, a2);
    return ret;
}
