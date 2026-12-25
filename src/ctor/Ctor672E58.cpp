// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

f32 Fn_7100672EBC(void*, u64, f32) __asm__("Fn_7100672EBC");
u64 Fn_71006730F0(void*, u32, u64, u32, u64, f32, f32) __asm__("Fn_71006730F0");

struct Obj672E58 {
    u8 mPad0[0xE08];
    u32 mUnkE08;  // 0xE08
};

u64 Fn_7100672E58(Obj672E58* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100672E58");

// 0x7100672E58
u64 Fn_7100672E58(Obj672E58* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnkE08;
    f32 r0 = Fn_7100672EBC(self, a1, f0);
    return Fn_71006730F0(self, (u64)v0, a1, (u32)a2, a3, r0, f0);
}
