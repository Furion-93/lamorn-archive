// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");

struct Obj3FDEC0 {
    f32 mUnk00;  // 0x00
};

u32 Get3FDEC0(Obj3FDEC0* self, u32 a1, u64 a2, f32 f0, f32 f1);

// 0x71003FDEC0
u32 Get3FDEC0(Obj3FDEC0* self, u32 a1, u64 a2, f32 f0, f32 f1) {
    u32 m14;
    f32 m10;
    if (f0 <= 0.0f) {
        m14 = (u32)a2;  // cold
        m10 = f0;  // cold
    } else {
        f32 v0 = self->mUnk00;
        f32 t0 = f1 + f1;
        f32 r0 = Fn_FastSin6FEC20(v0);
        f32 t1 = t0 * r0;
        u32 v1 = (u32)At<u8>(G_710182E4C8, 0);
        f32 t2 = t1 / f0;
        u32 t3 = (u32)((v1 == 0x0u) ? 0x80u : 0x100u);
        u32 t4 = (u32)(t2 != t2 ? 0 : t2 <= 0.0 ? (u32)0 : t2 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t2);
        u32 m8;
        if (t3 <= t4) {
            u32 t5 = (u32)((v1 == 0x0u) ? 0x100u : 0x200u);  // warm 1
            u32 m4;  // warm 1
            if (t5 <= t4) {  // warm 1
                u32 t6 = (u32)((v1 == 0x0u) ? 0x200u : 0x400u);  // cold
                u32 m0;  // cold
                if (t6 <= t4) {  // cold
                    u32 t7 = (u32)((v1 == 0x0u) ? 0x400u : 0x800u);  // cold
                    u32 t8 = (u32)((t7 <= t4) ? 0x3u + 1 : 0x3u);  // cold
                    m0 = t8;  // cold
                } else {
                    m0 = 0x2;  // cold
                }
                m4 = m0;  // cold
            } else {  // warm 1
                m4 = 0x1;  // cold
            }
            m8 = m4;  // warm 1
        } else {
            m8 = 0x0;
        }
        u32 t9 = (u32)(s8)m8;
        u32 t10 = (u32)(s8)(u32)a2;
        u32 t11 = (u32)(((s32)t9 < (s32)(u32)(s8)(u32)a2) ? t9 : t10);
        u32 t12 = (u32)(s8)(u32)a1;
        u32 t13 = (u32)(((s32)t11 > (s32)(u32)(s8)(u32)a1) ? t11 : t12);
        m14 = t13;
        m10 = t2;
    }
    return m14;
}
