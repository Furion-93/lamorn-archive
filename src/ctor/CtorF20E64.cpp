// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710067A7D8(void*, u64, u32) __asm__("Fn_710067A7D8");

struct ObjF20E64 {
    u8 mData[1];
};

u64 Fn_7100F20E64(ObjF20E64* self, u64 a1) __asm__("Fn_7100F20E64");

// 0x7100F20E64
u64 Fn_7100F20E64(ObjF20E64* self, u64 a1) {
    return Fn_710067A7D8(self, a1, 0x0);
}
