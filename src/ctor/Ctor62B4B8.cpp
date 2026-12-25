// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710062B5B8(u64, u64, u64) __asm__("Fn_710062B5B8");

struct Obj62B4B8 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_710062B4B8(Obj62B4B8* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710062B4B8");

// 0x710062B4B8
u64 Fn_710062B4B8(Obj62B4B8* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    u64 m22;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;  // cold
        u64 m5;  // cold
        if ((u32)v0 == 0) {  // cold
            m5 = (u64)(u64)self;  // cold
        } else {
            u64 t1 = (u64)((u64)a3 & 0xFFFFFFFFull);  // cold
            u64 m3;  // cold
            f32 l0 = f0;  // cold
            u64 l1 = (u64)(u64)self;  // cold
            u64 l2 = 0x0;  // cold
            for (;;) {  // cold
                u64 v1 = self->mUnk18;  // cold
                u64 t2 = (u64)&((u64*)(v1))[l2];  // cold
                u64 v2 = At<u64>((void*)t2, 0x0);  // cold
                u64 t3 = (u64)((u8*)v2) + 0x15BDull;  // cold
                u32 v3 = (u32)At<u8>((void*)t3, 0x0);  // cold
                u64 m1;  // cold
                if (v3 == 0) {  // cold
                    m1 = v2;  // cold
                } else {
                    u64 r0 = Fn_710062B5B8(v2, a1, t1);  // cold
                    m1 = r0;  // cold
                }
                if (v0 != (u64)((u64)l2 + 0x1)) {  // cold
                    u64 nl1 = m1;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    m3 = m1;  // cold
                    break;
                }
            }
            m5 = m3;  // cold
        }
        m22 = m5;  // cold
    } else {
        u64 v4 = self->mUnk18;
        u64 v5 = (u64)(s32)self->mUnk10;
        u64 t4 = (u64)&((u64*)(v4))[v5];
        u64 m12;
        if ((s32)(u32)v5 < (s32)0x1u) {
            m12 = v4;  // cold
        } else {
            u64 t5 = (u64)(v5 & 0x1FFFFFFFFFFFFFFFull);
            u64 m6;
            u64 l3 = v4;
            u64 l4 = t5;
            for (;;) {
                u64 t6 = (u64)(l4 >> 1);
                u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t8 = (u64)(l4 + t7);
                u64 t9 = (u64)&((u64*)(l3))[t6];
                u64 v6 = At<u64>((void*)t9, 0x0);
                u64 t10 = (u64)((u8*)v6) + 0x1598ull;
                u32 v7 = (u32)At<u8>((void*)t10, 0x0);
                u64 t11 = (u64)((v7 < t0) ? t8 : t6);
                u64 t12 = (u64)((v7 < t0) ? (u64)((u64)t9 + 0x8) : l3);
                if ((s64)t11 > (s64)0x0ull) {
                    u64 nl3 = t12;
                    u64 nl4 = t11;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m6 = t12;
                    break;
                }
            }
            m12 = m6;
        }
        u64 m20;
        if (t4 == m12) {
            m20 = (u64)(u64)self;
        } else {
            u64 v8 = At<u64>((void*)m12, 0x0);
            u64 t13 = (u64)((u8*)v8) + 0x1598ull;
            u32 v9 = (u32)At<u8>((void*)t13, 0x0);
            u64 m18;
            if (v9 <= t0) {
                u64 t14 = (u64)(m12 - v4);  // cold
                u64 t15 = (u64)((s64)t14 >> 3);  // cold
                u64 t16 = (u64)(t15 + 0x1ull);  // cold
                u64 t17 = (u64)((u64)a3 & 0xFFFFFFFFull);  // cold
                u64 m16;  // cold
                f32 l5 = f0;  // cold
                u64 l6 = (u64)(u64)self;  // cold
                u64 l7 = t15;  // cold
                for (;;) {  // cold
                    u64 v10 = self->mUnk18;  // cold
                    u64 t18 = (u64)&((u64*)(v10))[l7];  // cold
                    u64 v11 = At<u64>((void*)t18, 0x0);  // cold
                    u64 t19 = (u64)((u8*)v11) + 0x15BDull;  // cold
                    u32 v12 = (u32)At<u8>((void*)t19, 0x0);  // cold
                    u64 m14;  // cold
                    if (v12 == 0) {  // cold
                        m14 = v11;  // cold
                    } else {
                        u64 r1 = Fn_710062B5B8(v11, a1, t17);  // cold
                        m14 = r1;  // cold
                    }
                    if (t16 != (u64)((u64)l7 + 0x1)) {  // cold
                        u64 nl6 = m14;  // cold
                        u64 nl7 = (u64)((u64)l7 + 0x1);  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        continue;
                    } else {
                        m16 = m14;  // cold
                        break;
                    }
                }
                m18 = m16;  // cold
            } else {
                m18 = (u64)(u64)self;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    return m22;
}
