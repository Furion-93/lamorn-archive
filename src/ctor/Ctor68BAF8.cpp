// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_71013D65E0[] __asm__("g_71013D65E0");
f32 Fn_7100672F24(void*, u64, void*, void*) __asm__("Fn_7100672F24");
u64 Fn_710068BB60(void*, u64, u64, u32, u64, f32, f32) __asm__("Fn_710068BB60");

struct Obj68BAF8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xDD8];
    u32 mUnkE10;  // 0xE10
};

u64 Fn_710068BAF8(Obj68BAF8* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_710068BAF8");

// 0x710068BAF8
u64 Fn_710068BAF8(Obj68BAF8* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    f32 r0 = Fn_7100672F24(self, a1, ((u8*)self->mUnk30) + 0x4B8, G_71013D65E0);
    return Fn_710068BB60(self, (u64)self->mUnkE10, a1, (u32)a2, a3, r0, f0);
}
