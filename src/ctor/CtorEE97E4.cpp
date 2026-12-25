// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100EE98EC(void*, void*) __asm__("Fn_7100EE98EC");

struct ObjEE97E4 {
    u8 mPad0[0x1A0];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0xA0];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x67];
    u32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x4];
    u64 mUnk2C0;  // 0x2C0
    u32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x4];
    u64 mUnk2D0;  // 0x2D0
};

u32 Fn_7100EE97E4(ObjEE97E4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100EE97E4");

// 0x7100EE97E4
u32 Fn_7100EE97E4(ObjEE97E4* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk250;
    At<u32>(loc1C, 0x0) = (u32)a3;
    u64 m29;
    u32 m28;
    if (v0 == 0) {
        u64 v1 = self->mUnk1A8;  // cold
        u64 v2 = (u64)(s32)self->mUnk1A0;  // cold
        u64 t0 = (u64)(v1 + (v2 << 4));  // cold
        u64 m7;  // cold
        if ((s32)(u32)v2 < (s32)0x1u) {  // cold
            m7 = v1;  // cold
        } else {
            u64 t1 = (u64)(v2 & 0xFFFFFFFFFFFFFFFull);  // cold
            u64 m5;  // cold
            u64 l0 = t1;  // cold
            u64 l1 = v1;  // cold
            for (;;) {  // cold
                u64 t2 = (u64)(l0 >> 1);  // cold
                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));  // cold
                u64 t4 = (u64)(l0 + t3);  // cold
                u64 t5 = (u64)(l1 + (t2 << 4));  // cold
                u32 v3 = At<u32>((void*)t5, 0x0);  // cold
                u64 t6 = (u64)((v3 < (u32)a3) ? t4 : t2);  // cold
                u64 t7 = (u64)((v3 < (u32)a3) ? (u64)((u64)t5 + 0x10) : l1);  // cold
                if ((s64)t6 > (s64)0x0ull) {  // cold
                    u64 nl0 = t6;  // cold
                    u64 nl1 = t7;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    m5 = t7;  // cold
                    break;
                }
            }
            m7 = m5;  // cold
        }
        u64 m19;  // cold
        u32 m18;  // cold
        if (m7 == t0) {  // cold
            Pair2 p0 = Fn_7100EE98EC((u8*)self + 0x2B8, (loc1C + 0x0));  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            u64 v4 = self->mUnk2C0;  // cold
            u64 v5 = (u64)(s32)self->mUnk2B8;  // cold
            u64 t8 = (u64)(v4 + (v5 << 2));  // cold
            u64 v6 = self->mUnk2D0;  // cold
            u64 v7 = (u64)(s32)self->mUnk2C8;  // cold
            u64 t9 = (u64)(v6 + (v7 << 5));  // cold
            u64 m13;  // cold
            u32 m12;  // cold
            if ((t8 != r0) ? t9 != y0 : 0) {  // cold
                u64 v8 = At<u64>((void*)y0, 0x0);  // cold
                u64 v9 = At<u64>((void*)y0, 0x8);  // cold
                u64 v10 = At<u64>((void*)y0, 0x10);  // cold
                u64 t10 = (u64)(v8 + (u64)((s64)v10 >> 1));  // cold
                u64 m8;  // cold
                if ((((u32)v10 >> 0) & 1) == 0) {  // cold
                    m8 = v9;  // cold
                } else {
                    u64 v11 = At<u64>((void*)t10, 0x0);  // cold
                    u64 t11 = (u64)((u8*)v11) + v9;  // cold
                    u64 v12 = At<u64>((void*)t11, 0x0);  // cold
                    m8 = v12;  // cold
                }
                u64 r1 = ((u64 (*)(u64, u64, u64))m8)(t10, a1, a2);  // cold
                u32 t12 = (u32)((u32)r1 & 0x1u);  // cold
                m13 = (u64)t12;  // cold
                m12 = 0x1;  // cold
            } else {
                m13 = t9;  // cold
                m12 = 0x0;  // cold
            }
            m19 = m13;  // cold
            m18 = m12;  // cold
        } else {
            u64 v13 = At<u64>((void*)m7, 0x8);  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v13, 0x8);  // cold
            u64 v16 = At<u64>((void*)v13, 0x10);  // cold
            u64 t13 = (u64)(v14 + (u64)((s64)v16 >> 1));  // cold
            u64 m14;  // cold
            if ((((u32)v16 >> 0) & 1) != 0) {  // cold
                u64 v17 = At<u64>((void*)t13, 0x0);  // cold
                u64 t14 = (u64)((u8*)v17) + v15;  // cold
                u64 v18 = At<u64>((void*)t14, 0x0);  // cold
                m14 = v18;  // cold
            } else {
                m14 = v15;  // cold
            }
            u64 r2 = ((u64 (*)(u64, u64, u64))m14)(t13, a1, a2);  // cold
            u32 t15 = (u32)((u32)r2 & 0x1u);  // cold
            m19 = (u64)t15;  // cold
            m18 = 0x1;  // cold
        }
        m29 = m19;  // cold
        m28 = m18;  // cold
    } else {
        Pair2 p3 = Fn_7100EE98EC((u8*)self + 0x2B8, (loc1C + 0x0));
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v19 = self->mUnk2C0;
        u64 v20 = (u64)(s32)self->mUnk2B8;
        u64 t16 = (u64)(v19 + (v20 << 2));
        u64 v21 = self->mUnk2D0;
        u64 v22 = (u64)(s32)self->mUnk2C8;
        u64 t17 = (u64)(v21 + (v22 << 5));
        u64 m25;
        u32 m24;
        if ((t16 != r3) ? t17 != y3 : 0) {
            u64 v23 = At<u64>((void*)y3, 0x0);
            u64 v24 = At<u64>((void*)y3, 0x8);
            u64 v25 = At<u64>((void*)y3, 0x10);
            u64 t18 = (u64)(v23 + (u64)((s64)v25 >> 1));
            u64 m20;
            if ((((u32)v25 >> 0) & 1) == 0) {
                m20 = v24;
            } else {
                u64 v26 = At<u64>((void*)t18, 0x0);
                u64 t19 = (u64)((u8*)v26) + v24;
                u64 v27 = At<u64>((void*)t19, 0x0);
                m20 = v27;
            }
            u64 r4 = ((u64 (*)(u64, u64, u64))m20)(t18, a1, a2);
            u32 t20 = (u32)((u32)r4 & 0x1u);
            m25 = (u64)t20;
            m24 = 0x1;
        } else {
            m25 = t17;
            m24 = 0x0;
        }
        m29 = m25;
        m28 = m24;
    }
    u32 t21 = (u32)((u32)m29 & 0xFFu);
    u32 t22 = (u32)(t21 | (m28 << 8));
    return t22;
}
