// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjF3EE08 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x134];
    f32 mUnk184;  // 0x184
    u8 mPad188[0xC];
    f32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mPad199[0x3];
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x3];
    f32 mUnk1AC;  // 0x1AC
    u8 mUnk1B0;  // 0x1B0
};

Floats4f InitF3EE08(ObjF3EE08* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x7100F3EE08
Floats4f InitF3EE08(ObjF3EE08* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u32 v0 = (u32)self->mUnk1A8;
    f32 t0 = f0 * 6.0f;
    f32 m1;
    f32 m0;
    if (v0 != 0) {
        f32 v1 = self->mUnk19C;
        f32 v2 = self->mUnk1A4;
        m1 = v2;
        m0 = v1;
    } else {
        u64 v3 = self->mUnk30;
        f32 v4 = self->mUnk19C;
        f32 v5 = At<f32>((void*)v3, 0xF0);
        m1 = v5;
        m0 = v4;
    }
    f32 t1 = m1 - m0;
    u32 v6 = (u32)self->mUnk1B0;
    f32 t2 = __builtin_elementwise_fma(t1, t0, m0);
    self->mUnk19C = t2;
    void* m3;
    if (v6 != 0) {
        m3 = (u8*)self + 0x1AC;
    } else {
        u64 v7 = self->mUnk30;
        m3 = (u8*)v7 + 0xF4;
    }
    f32 v8 = self->mUnk1A0;
    f32 v9 = At<f32>((void*)m3, 0x0);
    f32 t3 = v9 - v8;
    u32 v10 = (u32)self->mUnk198;
    f32 t4 = __builtin_elementwise_fma(t3, t0, v8);
    self->mUnk1A0 = t4;
    f32 m6;
    f32 m5;
    if (v10 == 0) {
        m6 = v8;
        m5 = f0;
        goto tail0;
    } else {
        f32 v11 = self->mUnk194;
        f32 t5 = v11 + f0;
        f32 v12 = self->mUnk184;
        self->mUnk194 = t5;
        if (t5 > v12) {
            self->mUnk198 = 0x0;
            m6 = v12;
            m5 = t5;
            goto tail0;
        } else {
            u32 v13 = (u32)self->mUnk1C;
            u32 t6 = (u32)(v13 & 0xF8u);
            if (t6 != 0xD8u) {
                goto tail1;
            } else {
                goto tail2;
            }
            tail2:;
            {
                return Floats4f{t5, t2, t4, v12};
            }
        }
        tail1:;
        {
            u64 v14 = self->mUnk48;
            if (v14 == 0) {
                return Floats4f{t5, t2, t4, v12};
            } else {
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x10);
                return ((Floats4f (*)(u64, void*, u32, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v16)(v14, (u8*)self + 0x40, 0x0, v16, a4, a5, a6, a7, t5, t2, t4, v12, t3);
            }
        }
    }
    tail0:;
    {
        u32 v17 = (u32)self->mUnk1C;
        u32 t7 = (u32)(v17 & 0xF8u);
        f32 m12;
        f32 m13;
        if (t7 != 0xD8u) {
            m12 = m5;
            m13 = t2;
            goto tail6;
        } else {
            f32 m7;
            if (v0 != 0) {
                f32 v18 = self->mUnk1A4;
                m7 = v18;
            } else {
                u64 v19 = self->mUnk30;
                f32 v20 = At<f32>((void*)v19, 0xF0);
                m7 = v20;
            }
            f32 t8 = __builtin_fabsf(m7 - t2);
            f32 v21 = At<f32>(G_71013BEEAC, 0);
            f32 m10;
            f32 m11;
            if (!(t8 < v21)) {
                m10 = t8;
                m11 = v21;
                goto tail7;
            } else {
                f32 m9;
                if (v6 != 0) {
                    f32 v22 = self->mUnk1AC;
                    m9 = v22;
                } else {
                    u64 v23 = self->mUnk30;
                    f32 v24 = At<f32>((void*)v23, 0xF4);
                    m9 = v24;
                }
                f32 t9 = __builtin_fabsf(m9 - t4);
                f32 v25 = At<f32>(G_71013BEEAC, 0);
                if (!(t9 < v25)) {
                    m10 = t9;
                    m11 = v25;
                    goto tail7;
                } else {
                    m12 = t9;
                    m13 = v25;
                    goto tail6;
                }
            }
            tail7:;
            {
                return Floats4f{m10, m11, t4, m6};
            }
        }
        tail6:;
        {
            u64 v26 = self->mUnk48;
            if (v26 == 0) {
                return Floats4f{m12, m13, t4, m6};
            } else {
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x10);
                return ((Floats4f (*)(u64, void*, u32, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v28)(v26, (u8*)self + 0x40, 0x0, v28, a4, a5, a6, a7, m12, m13, t4, m6, t3);
            }
        }
    }
}
