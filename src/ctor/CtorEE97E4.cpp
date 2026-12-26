// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100EE98EC(void*, void*) __asm__("Fn_7100EE98EC");

struct ObjEE97E4 {
    u8 mPad00[0x1A0];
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
    u32 v0 = self->mUnk250;
    At<u32>(loc1C, 0) = (u32)a3;
    u64 m29;
    u32 m28;
    if (v0 == 0) {
        u64 v1 = self->mUnk1A8;  // cold
        u64 v2 = (u64)(s32)self->mUnk1A0;  // cold
        u64 t0 = v1 + (v2 << 4);  // cold
        u64 m7;  // cold
        if ((s32)(u32)v2 < (s32)1) {  // cold
            m7 = v1;  // cold
        } else {
            u64 m5;  // cold
            u64 l0 = v2 & 0xFFFFFFFFFFFFFFFull;  // cold
            u64 l1 = v1;  // cold
            for (;;) {  // cold
                u64 t2 = l0 >> 1;  // cold
                u64 t3 = 0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1);  // cold
                u64 t5 = l1 + (t2 << 4);  // cold
                u32 v3 = At<u32>(t5, 0);  // cold
                u64 t6 = (u64)((v3 < (u32)a3) ? (l0 + t3) : t2);  // cold
                u64 t7 = (u64)((v3 < (u32)a3) ? (u64)((u64)t5 + 0x10) : l1);  // cold
                if ((s64)t6 > (s64)0) {  // cold
                    l0 = t6;  // cold
                    l1 = t7;  // cold
                    continue;
                }
                m5 = t7;  // cold
                break;
            }
            m7 = m5;  // cold
        }
        u64 m19;  // cold
        u32 m18;  // cold
        if (m7 == t0) {  // cold
            Pair2 p0 = Fn_7100EE98EC((u8*)self + 0x2B8, loc1C);  // cold
            u64 y0 = p0.y;  // cold
            u64 v4 = self->mUnk2C0;  // cold
            u64 v5 = (u64)(s32)self->mUnk2B8;  // cold
            u64 t8 = v4 + (v5 << 2);  // cold
            u64 v6 = self->mUnk2D0;  // cold
            u64 v7 = (u64)(s32)self->mUnk2C8;  // cold
            u64 t9 = v6 + (v7 << 5);  // cold
            u64 m13;  // cold
            u32 m12;  // cold
            if ((t8 != p0.x) ? t9 != y0 : 0) {  // cold
                u64 v8 = At<u64>(y0, 0);  // cold
                u64 v9 = At<u64>(y0, 0x8);  // cold
                u64 v10 = At<u64>(y0, 0x10);  // cold
                u64 t10 = (u64)(v8 + (u64)((s64)v10 >> 1));  // cold
                u64 m8;  // cold
                if ((((u32)v10 >> 0) & 1) == 0) {  // cold
                    m8 = v9;  // cold
                } else {
                    u64 t11 = (u64)((u8*)At<u64>(t10, 0)) + v9;  // cold
                    m8 = At<u64>(t11, 0);  // cold
                }
                u64 r1 = ((u64 (*)(u64, u64, u64))m8)(t10, a1, a2);  // cold
                u32 t12 = (u32)r1 & 1;  // cold
                m13 = (u64)t12;  // cold
                m12 = 1;  // cold
            } else {
                m13 = t9;  // cold
                m12 = 0;  // cold
            }
            m19 = m13;  // cold
            m18 = m12;  // cold
        } else {
            u64 v13 = At<u64>(m7, 0x8);  // cold
            u64 v14 = At<u64>(v13, 0);  // cold
            u64 v15 = At<u64>(v13, 0x8);  // cold
            u64 v16 = At<u64>(v13, 0x10);  // cold
            u64 t13 = (u64)(v14 + (u64)((s64)v16 >> 1));  // cold
            u64 m14;  // cold
            if ((((u32)v16 >> 0) & 1) != 0) {  // cold
                u64 t14 = (u64)((u8*)At<u64>(t13, 0)) + v15;  // cold
                m14 = At<u64>(t14, 0);  // cold
            } else {
                m14 = v15;  // cold
            }
            u64 r2 = ((u64 (*)(u64, u64, u64))m14)(t13, a1, a2);  // cold
            u32 t15 = (u32)r2 & 1;  // cold
            m19 = (u64)t15;  // cold
            m18 = 1;  // cold
        }
        m29 = m19;  // cold
        m28 = m18;  // cold
    } else {
        Pair2 p3 = Fn_7100EE98EC((u8*)self + 0x2B8, loc1C);
        u64 y3 = p3.y;
        u64 v19 = self->mUnk2C0;
        u64 v20 = (u64)(s32)self->mUnk2B8;
        u64 t16 = v19 + (v20 << 2);
        u64 v21 = self->mUnk2D0;
        u64 v22 = (u64)(s32)self->mUnk2C8;
        u64 t17 = v21 + (v22 << 5);
        u64 m25;
        u32 m24;
        if ((t16 != p3.x) ? t17 != y3 : 0) {
            u64 v23 = At<u64>(y3, 0);
            u64 v24 = At<u64>(y3, 0x8);
            u64 v25 = At<u64>(y3, 0x10);
            u64 t18 = (u64)(v23 + (u64)((s64)v25 >> 1));
            u64 m20;
            if ((((u32)v25 >> 0) & 1) == 0) {
                m20 = v24;
            } else {
                u64 t19 = (u64)((u8*)At<u64>(t18, 0)) + v24;
                m20 = At<u64>(t19, 0);
            }
            u64 r4 = ((u64 (*)(u64, u64, u64))m20)(t18, a1, a2);
            u32 t20 = (u32)r4 & 1;
            m25 = (u64)t20;
            m24 = 1;
        } else {
            m25 = t17;
            m24 = 0;
        }
        m29 = m25;
        m28 = m24;
    }
    u32 t21 = (u32)m29 & 0xFFu;
    u32 t22 = t21 | (m28 << 8);
    return t22;
}
