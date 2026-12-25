// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71005847A4(u64) __asm__("Fn_71005847A4");
u32 Fn_FacesTarget892D40(void*, u64, u64, f32) __asm__("_Z17FacesTarget892D40P11Owner892D40P11EntityWorldmf");
f32 Fn_cosf(f32) __asm__("cosf");

struct Obj892CB8 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7100892CB8(Obj892CB8* self, u64 a1, u64 a2) __asm__("Fn_7100892CB8");

// 0x7100892CB8
u32 Fn_7100892CB8(Obj892CB8* self, u64 a1, u64 a2) {
    u64 r0 = Fn_71005847A4(a2);
    f32 m0;
    if (r0 != 0) {
        f32 v0 = At<f32>((void*)r0, 0xC);
        f32 v1 = At<f32>(G_71013BEF24, 0);
        f32 t0 = v0 * v1;
        f32 r1 = Fn_cosf(t0);
        m0 = r1;
    } else {
        m0 = 0.5f;
    }
    u32 v2 = self->mUnkAE8;
    if (v2 == 0) {
        return 0x0;  // cold
    } else {
        u64 v3 = self->mUnkAF0;
        u64 v4 = self->mUnkAB0;
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x0);
        u64 t1 = (u64)((u8*)v4) + (v5 << 2);
        u64 v6 = (u64)(s32)At<u32>((void*)t1, 0x0);
        u64 v7 = self->mUnkAA0;
        u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu);
        u32 v8 = At<u32>((void*)t2, 0x7C);
        return Fn_FacesTarget892D40(self, a1, (u64)v8, m0);
    }
}
