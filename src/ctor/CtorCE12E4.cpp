// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

f32 Fn_7100672EBC(void*, u64, f32) __asm__("Fn_7100672EBC");
u64 Fn_710068BB60(void*, u32, u64, u32, u64, f32, f32) __asm__("Fn_710068BB60");

struct ObjCE12E4 {
    u8 mPad0[0xE08];
    u32 mUnkE08;  // 0xE08
};

u64 Fn_7100CE12E4(ObjCE12E4* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CE12E4");

// 0x7100CE12E4
u64 Fn_7100CE12E4(ObjCE12E4* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnkE08;
    f32 r0 = Fn_7100672EBC(self, a1, f0);
    return Fn_710068BB60(self, (u64)v0, a1, (u32)a2, a3, r0, f0);
}
