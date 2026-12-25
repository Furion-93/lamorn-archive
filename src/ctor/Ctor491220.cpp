// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj491220 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x64];
    u32 mUnkB4;  // 0xB4
};

Floats3f Init491220(Obj491220* self, f32 f0, f32 f1, f32 f2);

// 0x7100491220
Floats3f Init491220(Obj491220* self, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk40;
    u32 t0 = (u32)(v0 - 0x1u);
    f32 m17;
    f32 m18;
    f32 m19;
    if (v0 == 0x1u) {
        m17 = f0;
        m18 = f1;
        m19 = f2;
    } else {
        f32 m11;
        f32 m12;
        f32 m13;
        f32 l0 = f0;
        u64 l1 = (u64)t0;
        for (;;) {  // warm
            u32 v1 = self->mUnk40;  // warm
            f32 m5;  // warm
            f32 m4;  // warm
            f32 m3;  // warm
            if (v1 == 0) {  // warm
                m5 = 0.0f;  // warm
                m4 = 0.0f;  // warm
                m3 = 0.0f;  // warm
            } else {
                u32 v2 = (u32)self->mUnk08;  // warm
                u32 t1 = (u32)((u32)l1 - 0x1u);  // warm
                u32 m1;  // warm
                u64 m0;  // warm
                if (((v2 >> 0) & 1) == 0) {  // warm
                    u64 v3 = self->mUnk48;  // warm
                    u32 t2 = (u32)(v1 - 0x1u);  // warm
                    u32 t3 = (u32)((t2 < t1) ? t2 : t1);  // warm
                    u32 t4 = (u32)((t2 < (u32)l1) ? t2 : (u32)l1);  // warm
                    u64 t5 = (u64)(v3 + (u64)(u64)(u32)t3 * (u64)(u64)(u32)0xCu);  // warm
                    m1 = t4;  // warm
                    m0 = t5;  // warm
                } else {
                    u32 t6 = (u32)(v1 == 0 ? 0 : t1 / v1);  // warm
                    u32 t7 = (u32)(t1 - t6 * v1);  // warm
                    u64 v4 = self->mUnk48;  // warm
                    u64 t8 = (u64)(v4 + (u64)(u64)(u32)t7 * (u64)(u64)(u32)0xCu);  // warm
                    u32 t9 = (u32)(v1 == 0 ? 0 : (u32)l1 / v1);  // warm
                    u32 t10 = (u32)((u32)l1 - t9 * v1);  // warm
                    m1 = t10;  // warm
                    m0 = t8;  // warm
                }
                u64 v5 = self->mUnk28;  // warm
                u64 t11 = (u64)(v5 + (u64)(u64)(u32)m1 * (u64)(u64)(u32)0xCu);  // warm
                f32 v6 = At<f32>((void*)m0, 0x8);  // warm
                f32 v7 = At<f32>((void*)m0, 0x0);  // warm
                f32 v8 = At<f32>((void*)m0, 0x4);  // warm
                At<f32>((void*)t11, 0x0) = v7;  // warm
                At<f32>((void*)t11, 0x4) = v8;  // warm
                At<f32>((void*)t11, 0x8) = v6;  // warm
                u64 v9 = self->mUnk48;  // warm
                u64 t12 = (u64)(v9 + (u64)(u64)(u32)m1 * (u64)(u64)(u32)0xCu);  // warm
                At<f32>((void*)t12, 0x0) = v7;  // warm
                At<f32>((void*)t12, 0x4) = v8;  // warm
                At<f32>((void*)t12, 0x8) = v6;  // warm
                self->mUnkB4 = 0xFFFFFFFF;  // warm
                f32 v10 = At<f32>((void*)m0, 0x0);  // warm
                f32 v11 = At<f32>((void*)m0, 0x4);  // warm
                f32 v12 = At<f32>((void*)m0, 0x8);  // warm
                m5 = v10;  // warm
                m4 = v11;  // warm
                m3 = v12;  // warm
            }
            u32 v13 = self->mUnk30;  // warm
            if (!(v13 == 0)) {  // warm
                u32 v14 = (u32)self->mUnk08;  // warm
                u32 m7;  // warm
                if (((v14 >> 0) & 1) != 0) {  // warm
                    u32 t13 = (u32)(v13 == 0 ? 0 : (u32)l1 / v13);  // warm
                    u32 t14 = (u32)((u32)l1 - t13 * v13);  // warm
                    m7 = t14;  // warm
                } else {
                    u32 t15 = (u32)(v13 - 0x1u);  // warm
                    u32 t16 = (u32)((t15 < (u32)l1) ? t15 : (u32)l1);  // warm
                    m7 = t16;  // warm
                }
                u64 v15 = self->mUnk18;  // warm
                u64 t17 = (u64)(v15 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0xCu);  // warm
                At<f32>((void*)t17, 0x0) = m5;  // warm
                At<f32>((void*)t17, 0x4) = m4;  // warm
                At<f32>((void*)t17, 0x8) = m3;  // warm
                u64 v16 = self->mUnk38;  // warm
                u64 t18 = (u64)(v16 + (u64)(u64)(u32)m7 * (u64)(u64)(u32)0xCu);  // warm
                At<f32>((void*)t18, 0x0) = m5;  // warm
                At<f32>((void*)t18, 0x4) = m4;  // warm
                At<f32>((void*)t18, 0x8) = m3;  // warm
                self->mUnkB4 = 0xFFFFFFFF;  // warm
            }
            u32 t19 = (u32)((u32)l1 - 0x1u);  // warm
            if ((u32)l1 != 0x1u) {  // warm
                f32 nl0 = m3;  // cold
                u64 nl1 = (u64)t19;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {
                m11 = m3;  // warm
                m12 = m4;  // warm
                m13 = m5;  // warm
                break;  // warm
            }
        }
        m17 = m11;
        m18 = m12;
        m19 = m13;
    }
    return {m17, m18, m19};
}
