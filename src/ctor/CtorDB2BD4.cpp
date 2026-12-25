// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_710010F100(void*, u32) __asm__("Fn_710010F100");

struct ObjDB2BD4 {
    u8 mData[1];
};

struct RetDB2BD4 {
    u8 mPad0[0x18];
};

RetDB2BD4 InitDB2BD4(u32 a0);

// 0x7100DB2BD4
RetDB2BD4 InitDB2BD4(u32 a0) {
    RetDB2BD4 ret;
    Fn_710010F100(&ret, a0);
    return ret;
}
