// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004CBF7C(u64, u64, u64, u32) __asm__("Fn_71004CBF7C");

struct Obj52E0A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
};

u64 Fn_710052E0A0(Obj52E0A0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710052E0A0");

// 0x710052E0A0
u64 Fn_710052E0A0(Obj52E0A0* self, u64 a1, u64 a2, f32 f0) {
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    u64 m14;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;
        u64 m2;
        if ((u32)v0 == 0) {
            m2 = (u64)(u64)self;
        } else {
            u64 m1;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            for (;;) {
                u32 v1 = (u32)self->mUnk40;
                u64 m0;
                if (v1 != 0) {
                    u64 v2 = self->mUnk38;
                    u64 t1 = (u64)(l2 >> 3);
                    u32 t2 = (u32)(0x1u << ((u32)l2 & 31));
                    u64 t3 = (u64)(t1 & 0x1FFFFFFFFFFFFFFCull);
                    u64 t4 = (u64)((u8*)v2) + t3;
                    u32 v3 = At<u32>((void*)t4, 0x0);
                    u32 t5 = (u32)(v3 & ~ t2);
                    u64 t6 = (u64)((u8*)v2) + t3;
                    At<u32>((void*)t6, 0x0) = t5;
                    m0 = l1;
                } else {
                    u64 v4 = self->mUnk18;
                    u64 v5 = self->mUnk08;
                    u64 t7 = (u64)&((u64*)(v4))[l2];
                    u64 v6 = At<u64>((void*)t7, 0x0);
                    u64 r0 = Fn_71004CBF7C(v6, a1, v5, 0x0);
                    m0 = r0;
                }
                if (v0 != (u64)(u64)((u8*)l2 + 0x1)) {
                    u64 nl1 = m0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = m0;
                    break;
                }
            }
            m2 = m1;
        }
        m14 = m2;
    } else {
        u64 v7 = self->mUnk18;
        u64 v8 = (u64)(s32)self->mUnk10;
        u64 t8 = (u64)&((u64*)(v7))[v8];
        u64 m9;
        if ((s32)(u32)v8 < (s32)0x1u) {
            m9 = v7;
        } else {
            u64 t9 = (u64)(v8 & 0x1FFFFFFFFFFFFFFFull);
            u64 m3;
            u64 l3 = v7;
            u64 l4 = t9;
            for (;;) {
                u64 t10 = (u64)(l4 >> 1);
                u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t12 = (u64)(l4 + t11);
                u64 t13 = (u64)&((u64*)(l3))[t10];
                u64 v9 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v9) + 0x1598ull;
                u32 v10 = (u32)At<u8>((void*)t14, 0x0);
                u64 rt0 = t13 + 0x8;
                u64 t15 = (u64)((v10 < t0) ? t12 : t10);
                u64 t16 = (u64)((v10 < t0) ? rt0 : l3);
                if ((s64)t15 > (s64)0x0ull) {
                    u64 nl3 = t16;
                    u64 nl4 = t15;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m3 = t16;
                    break;
                }
            }
            m9 = m3;
        }
        u64 m13;
        if (t8 == m9) {
            m13 = (u64)(u64)self;
        } else {
            u64 v11 = At<u64>((void*)m9, 0x0);
            u64 t17 = (u64)((u8*)v11) + 0x1598ull;
            u32 v12 = (u32)At<u8>((void*)t17, 0x0);
            u64 m12;
            if (v12 <= t0) {
                u64 t18 = (u64)(m9 - v7);
                u64 t19 = (u64)((s64)t18 >> 3);
                u64 t20 = (u64)(t19 + 0x1ull);
                u64 m11;
                f32 l5 = f0;
                u64 l6 = (u64)(u64)self;
                u64 l7 = t19;
                u64 l8 = v7;
                for (;;) {
                    u32 v13 = (u32)self->mUnk40;
                    u64 m10;
                    if (v13 != 0) {
                        u64 v14 = self->mUnk38;
                        u64 t21 = (u64)(l7 >> 3);
                        u32 t22 = (u32)(0x1u << ((u32)l7 & 31));
                        u64 t23 = (u64)(t21 & 0x1FFFFFFFFFFFFFFCull);
                        u64 t24 = (u64)((u8*)v14) + t23;
                        u32 v15 = At<u32>((void*)t24, 0x0);
                        u32 t25 = (u32)(v15 & ~ t22);
                        u64 t26 = (u64)((u8*)v14) + t23;
                        At<u32>((void*)t26, 0x0) = t25;
                        m10 = l6;
                    } else {
                        u64 v16 = self->mUnk18;
                        u64 v17 = self->mUnk08;
                        u64 t27 = (u64)&((u64*)(v16))[l7];
                        u64 v18 = At<u64>((void*)t27, 0x0);
                        u64 r1 = Fn_71004CBF7C(v18, a1, v17, 0x0);
                        m10 = r1;
                    }
                    if (t20 != (u64)(u64)((u8*)l7 + 0x1)) {
                        u64 nl6 = m10;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m11 = m10;
                        break;
                    }
                }
                m12 = m11;
            } else {
                m12 = (u64)(u64)self;
            }
            m13 = m12;
        }
        m14 = m13;
    }
    return m14;
}
