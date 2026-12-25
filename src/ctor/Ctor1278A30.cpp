// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7101278A38(void*, u64, u64) __asm__("Fn_7101278A38");

struct Obj1278A30 {
    u8 mData[1];
};

struct Ret1278A30 {
    u8 mPad0[0x18];
};

Ret1278A30 Init1278A30(Obj1278A30* self, u64 a1, u64 a2);

// 0x7101278A30
Ret1278A30 Init1278A30(Obj1278A30* self, u64 a1, u64 a2) {
    Ret1278A30 ret;
    Fn_7101278A38(&ret, a1, a2);
    return ret;
}
