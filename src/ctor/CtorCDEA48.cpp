// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100A94040(void*, u64, u32) __asm__("Fn_7100A94040");

struct ObjCDEA48 {
    u8 mData[1];
};

u64 GetCDEA48(ObjCDEA48* self, u64 a1);

// 0x7100CDEA48
u64 GetCDEA48(ObjCDEA48* self, u64 a1) {
    return Fn_7100A94040(self, a1, 0x0);
}
