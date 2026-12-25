// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11FE0DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Floats4f Get11FE0DC(Obj11FE0DC* self);

// 0x71011FE0DC
Floats4f Get11FE0DC(Obj11FE0DC* self) {
    u64 v0 = self->mUnk10;
    f32 v1 = At<f32>((void*)v0, 0x1F8C);
    f32 m4;
    f32 m5;
    f32 m6;
    if (v1 > 0.0f) {
        u32 v2 = At<u32>((void*)v0, 0x1F9C);  // cold
        f32 m0;  // cold
        f32 m1;  // cold
        f32 m2;  // cold
        if (v2 > 0x1u) {  // cold
            m0 = 0.0f;  // cold
            m1 = 0.0f;  // cold
            m2 = 0.0f;  // cold
        } else {
            f32 v3 = At<f32>((void*)v0, 0x1F94);  // cold
            f32 t0 = v3 * 0.0f;  // cold
            f32 v4 = At<f32>((void*)v0, 0x1FA0);  // cold
            f32 v5 = At<f32>((void*)v0, 0x1FA4);  // cold
            f32 v6 = At<f32>((void*)v0, 0x1FA8);  // cold
            f32 t1 = v4 * t0;  // cold
            f32 t2 = t0 * v5;  // cold
            f32 t3 = t0 * v6;  // cold
            m0 = t1;  // cold
            m1 = t2;  // cold
            m2 = t3;  // cold
        }
        m4 = m0;  // cold
        m5 = m1;  // cold
        m6 = m2;  // cold
    } else {
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
    }
    u64 t4 = (u64)(v0 + 0x1F7Cull);
    u64 t5 = (u64)(v0 + 0x1F78ull);
    u32 v7 = (u32)At<u8>((void*)t4, 0x4);
    u64 t6 = (u64)((v7 == 0x0u) ? t5 : t4);
    u32 v8 = At<u32>((void*)t6, 0x0);
    u64 t7 = (u64)(v0 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0xF80u);
    f32 v9 = At<f32>((void*)t7, 0xFC8);
    f32 t8 = m4 + v9;
    f32 v10 = At<f32>((void*)t7, 0xFCC);
    f32 t9 = m5 + v10;
    f32 v11 = At<f32>((void*)t7, 0xFD0);
    f32 t10 = m6 + v11;
    f32 t11 = -1.0f - t8;
    f32 t12 = -1.0f - t9;
    f32 t13 = (t11 >= 0.0f) ? -1.0f : t8;
    f32 t14 = t13 + -1.0f;
    f32 t15 = (t14 >= 0.0f) ? 1.0f : t13;
    f32 t16 = (t12 >= 0.0f) ? -1.0f : t9;
    f32 t17 = t16 + -1.0f;
    f32 t18 = (t17 >= 0.0f) ? 1.0f : t16;
    f32 t19 = -1.0f - t10;
    f32 t20 = (t19 >= 0.0f) ? -1.0f : t10;
    f32 t21 = t20 + -0.25f;
    f32 t22 = (t21 >= 0.0f) ? 0.25f : t20;
    return {t15, t18, t22, 0.25f};
}
