// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Get97A8D4(void*, u64) __asm__("_Z9Get97A8D4P9Obj97A8D4Ph");

struct Obj97A850 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE48];
    u8 mUnkE80;  // 0xE80
};

f32 Fn_710097A850(Obj97A850* self, u64 a1, u32 a2) __asm__("Fn_710097A850");

// 0x710097A850
f32 Fn_710097A850(Obj97A850* self, u64 a1, u32 a2) {
    u64 r0 = Fn_Get97A8D4(self, a1);
    u64 t0 = (u64)(r0 >> 32);
    f32 m6;
    if (t0 != 0) {
        f32 t1 = __builtin_bit_cast(f32, (u32)r0);  // cold
        m6 = t1;  // cold
    } else {
        u32 v0 = (u32)self->mUnkE80;
        u64 v1 = self->mUnk30;
        u64 t2 = (u64)((v0 == 0x0u) ? (u64)((u64)v1 + 0x8) : (u64)((u64)self + 0xDC0));
        f32 m4;
        if ((s32)(u32)a2 >= (s32)0x3u) {
            u64 t3 = (u64)(t2 + 0xA4ull);  // warm 1
            f32 v2 = At<f32>((void*)t3, 0x0);  // warm 1
            m4 = v2;  // warm 1
        } else {
            f32 m2;
            if ((u32)a2 == 0x2u) {
                u64 t4 = (u64)(t2 + 0x9Cull);  // warm 1
                f32 v3 = At<f32>((void*)t4, 0x0);  // warm 1
                m2 = v3;  // warm 1
            } else {
                f32 m0;
                if ((s32)(u32)a2 < (s32)0x1u) {
                    m0 = 0.0f;  // warm 1
                } else {
                    u64 t5 = (u64)(t2 + 0x94ull);
                    f32 v4 = At<f32>((void*)t5, 0x0);
                    m0 = v4;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m6 = m4;
    }
    return m6;
}
