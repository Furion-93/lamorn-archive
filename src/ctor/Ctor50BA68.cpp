// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710050BA70(void*, u64, u32) __asm__("Fn_710050BA70");

struct Obj50BA68 {
    u8 mData[1];
};

u64 Get50BA68(Obj50BA68* self, u64 a1);

// 0x710050BA68
u64 Get50BA68(Obj50BA68* self, u64 a1) {
    return Fn_710050BA70(self, a1, 0x0);
}
