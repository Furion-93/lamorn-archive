// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100B225B4(void*, u64, u32) __asm__("Fn_7100B225B4");

struct ObjB225AC {
    u8 mData[1];
};

u64 Fn_7100B225AC(ObjB225AC* self, u64 a1) __asm__("Fn_7100B225AC");

// 0x7100B225AC
u64 Fn_7100B225AC(ObjB225AC* self, u64 a1) {
    return Fn_7100B225B4(self, a1, 0x0);
}
