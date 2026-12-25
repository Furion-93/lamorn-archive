// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100351AFC(void*, u64, u32) __asm__("Fn_7100351AFC");

struct ObjBEEAC0 {
    u8 mData[1];
};

u64 Fn_7100BEEAC0(ObjBEEAC0* self, u64 a1) __asm__("Fn_7100BEEAC0");

// 0x7100BEEAC0
u64 Fn_7100BEEAC0(ObjBEEAC0* self, u64 a1) {
    return Fn_7100351AFC(self, a1, 0x0);
}
