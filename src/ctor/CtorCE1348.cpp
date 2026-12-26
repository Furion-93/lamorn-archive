// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_71013D65E0[] __asm__("g_71013D65E0");
f32 Fn_7100672F24(void*, u64, void*, void*) __asm__("Fn_7100672F24");
u64 Fn_710068BB60(void*, u64, u64, u32, u64, f32, f32) __asm__("Fn_710068BB60");

struct ObjCE1348 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xDE8];
    u32 mUnkE20;  // 0xE20
};

u64 Fn_7100CE1348(ObjCE1348* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CE1348");

// 0x7100CE1348
u64 Fn_7100CE1348(ObjCE1348* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    f32 r0 = Fn_7100672F24(self, a1, ((u8*)self->mUnk30) + 0x4C0, G_71013D65E0);
    return Fn_710068BB60(self, (u64)self->mUnkE20, a1, (u32)a2, a3, r0, f0);
}
