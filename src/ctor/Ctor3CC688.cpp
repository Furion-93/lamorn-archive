// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71003CC730(u64, u64, u64, u64, u64, void*, u64, u64, f32) __asm__("Fn_71003CC730");

struct Obj3CC688 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init3CC688(Obj3CC688* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10);

// 0x71003CC688
u32 Init3CC688(Obj3CC688* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x109);
    u64 m2;
    if (v1 != 0) {
        m2 = 0x0;  // cold
    } else {
        f32 v2 = At<f32>((void*)v0, 0xE8);
        f32 v3 = At<f32>((void*)v0, 0xEC);
        f32 v4 = At<f32>(G_71013BEEAC, 0);
        f32 t0 = __builtin_fabsf(v2 - v3);
        u64 m0;
        if (!(t0 < v4)) {
            m0 = 0x0;  // cold
        } else {
            f32 v5 = At<f32>((void*)v0, 0xFC);
            At<u64>(loc8, 0x8) = 0x3FC90FDBBFC90FDB;
            At<f32>(loc8, 0x0) = v3;
            At<f32>(loc8, 0x4) = v3;
            At<u32>(loc8, 0x10) = 0x40490FDB;
            At<f32>(loc8, 0x14) = v3;
            u64 r0 = Fn_71003CC730(a4, a5, a6, a7, a8, (loc8 + 0x0), a9, a10, v5);
            m0 = r0;
        }
        m2 = m0;
    }
    u32 t1 = (u32)((u32)m2 & 0x1u);
    return t1;
}
