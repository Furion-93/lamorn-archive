// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE7E4[] __asm__("g_71013BE7E4") __attribute__((aligned(4)));
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");

struct ObjB25710 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC4];
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
};

Floats2f Fn_7100B25710(ObjB25710* self, u8* a1) __asm__("Fn_7100B25710");

// 0x7100B25710
Floats2f Fn_7100B25710(ObjB25710* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = At<u32>(a1, 0x18);
    self->mUnkEC = v0;
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x38);
    u64 v3 = At<u64>(a1, 0x20);
    u64 v4 = At<u64>((void*)v3, 0x38);
    f32 v5 = At<f32>((void*)v2, 0x3C);
    f32 v6 = At<f32>((void*)v2, 0x40);
    f32 v7 = At<f32>((void*)v2, 0x14);
    f32 v8 = At<f32>((void*)v2, 0x18);
    f32 v9 = At<f32>((void*)v2, 0x24);
    f32 v10 = At<f32>((void*)v2, 0x28);
    f32 v11 = At<f32>((void*)v4, 0x3C);
    f32 v12 = At<f32>((void*)v4, 0x40);
    f32 t0 = v12 - v6;
    f32 v13 = At<f32>((void*)v2, 0x44);
    f32 t1 = v11 - v5;
    f32 v14 = At<f32>((void*)v4, 0x44);
    f32 t2 = t0 * v7;
    f32 t3 = v14 - v13;
    f32 v15 = At<f32>((void*)v2, 0x4);
    f32 t4 = __builtin_elementwise_fma(t1, v15, t2);
    f32 t5 = __builtin_elementwise_fma(t3, v9, t4);
    f32 t6 = v15 * t5;
    f32 t7 = v7 * t5;
    f32 t8 = v9 * t5;
    f32 t9 = t3 - t8;
    f32 t10 = t1 - t6;
    f32 t11 = t0 - t7;
    At<f32>(loc14, 0x8) = t9;
    At<f32>(loc14, 0x0) = t10;
    At<f32>(loc14, 0x4) = t11;
    f32 v16 = At<f32>((void*)v2, 0x8);
    At<f32>(loc8, 0x8) = v10;
    At<f32>(loc8, 0x0) = v16;
    At<f32>(loc8, 0x4) = v8;
    f32 r0 = Fn_AngleBetween((loc8 + 0x0), (loc14 + 0x0));
    f32 v17 = At<f32>(G_71013BE4D4, 0);
    f32 t12 = r0 * v17;
    u32 m8;
    f32 m5;
    if (t12 < 22.5f) {
        m8 = 0x1;  // cold
        m5 = 22.5f;  // cold
    } else {
        f32 v18 = At<f32>((void*)v2, 0x10);
        f32 v19 = At<f32>((void*)v2, 0x0);
        f32 v20 = At<f32>(loc14, 0x0);
        f32 v21 = At<f32>(loc14, 0x4);
        f32 t13 = v18 * v21;
        f32 v22 = At<f32>((void*)v2, 0x20);
        f32 v23 = At<f32>(loc14, 0x8);
        f32 t14 = __builtin_elementwise_fma(v19, v20, t13);
        f32 t15 = __builtin_elementwise_fma(v22, v23, t14);
        u32 m4;
        if (t12 < 67.5f) {
            u32 t16 = (u32)((t15 > 0.0f) ? 0x5u : 0x6u);  // cold
            m4 = t16;  // cold
        } else {
            u32 m2;
            if (!(t12 < 112.5f)) {
                f32 v24 = At<f32>(G_71013BE7E4, 0);  // cold
                u32 m0;  // cold
                if (!(t12 < v24)) {  // cold
                    m0 = 0x2;  // cold
                } else {
                    u32 t17 = (u32)((t15 > 0.0f) ? 0x7u : 0x8u);  // cold
                    m0 = t17;  // cold
                }
                m2 = m0;  // cold
            } else {
                u32 t18 = (u32)((t15 > 0.0f) ? 0x3u : 0x4u);
                m2 = t18;
            }
            m4 = m2;
        }
        m8 = m4;
        m5 = t15;
    }
    self->mUnkF0 = m8;
    return {t12, m5};
}
