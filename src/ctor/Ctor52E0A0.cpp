// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71004CBF7C(u64, u64, u64, u32) __asm__("Fn_71004CBF7C");

struct Obj52E0A0 {
    u8 mPad00[0x8];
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
    u32 t0 = (u32)a2 & 0xFFu;
    u64 m14;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;
        u64 m2;
        if ((u32)v0 == 0) {
            m2 = (u64)self;
        } else {
            u64 m1;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = 0;
            for (;;) {
                u32 v1 = self->mUnk40;
                u64 m0;
                if (v1 != 0) {
                    u8* v2 = (u8*)self->mUnk38;
                    u64 t1 = l2 >> 3;
                    u32 t2 = (u32)(1 << ((u32)l2 & 31));
                    u64 t3 = t1 & 0x1FFFFFFFFFFFFFFCull;
                    u8* t4 = (u8*)((u64)(v2) + t3);
                    u32 t5 = At<u32>(t4, 0) & ~ t2;
                    u8* t6 = (u8*)((u64)(v2) + t3);
                    At<u32>(t6, 0) = t5;
                    m0 = l1;
                } else {
                    u64 v4 = self->mUnk18;
                    u64 v5 = self->mUnk08;
                    u8* t7 = (u8*)((u64)&((u64*)(v4))[l2]);
                    u64 r0 = Fn_71004CBF7C(At<u64>(t7, 0), a1, v5, 0);
                    m0 = r0;
                }
                if (v0 != (u64)((u8*)l2 + 0x1)) {
                    l1 = m0;
                    l2 = (u64)l2 + 0x1;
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
        if ((s32)(u32)v8 < (s32)1) {
            m9 = v7;
        } else {
            u64 t9 = v8 & 0x1FFFFFFFFFFFFFFFull;
            u64 m3;
            u64 l3 = v7;
            u64 l4 = t9;
            for (;;) {
                u64 t10 = l4 >> 1;
                u64 t12 = l4 + (0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t13 = (u64)&((u64*)(l3))[t10];
                u8* t14 = (u8*)((u64)(At<u8*>(t13, 0)) + 0x1598ull);
                u32 v10 = At<u8>(t14, 0);
                u64 rt0 = t13 + 0x8;
                u64 t15 = (v10 < t0) ? t12 : t10;
                u64 t16 = (v10 < t0) ? rt0 : l3;
                if ((s64)t15 > (s64)0) {
                    l3 = t16;
                    l4 = t15;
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
            m13 = (u64)self;
        } else {
            u8* t17 = (u8*)((u64)(At<u8*>(m9, 0)) + 0x1598ull);
            u32 v12 = At<u8>(t17, 0);
            u64 m12;
            if (v12 <= t0) {
                u64 t19 = (s64)(m9 - v7) >> 3;
                u64 t20 = t19 + 1;
                u64 m11;
                f32 l5 = f0;
                u64 l6 = (u64)self;
                u64 l7 = t19;
                u64 l8 = v7;
                for (;;) {
                    u32 v13 = self->mUnk40;
                    u64 m10;
                    if (v13 != 0) {
                        u8* v14 = (u8*)self->mUnk38;
                        u64 t21 = l7 >> 3;
                        u32 t22 = (u32)(1 << ((u32)l7 & 31));
                        u64 t23 = t21 & 0x1FFFFFFFFFFFFFFCull;
                        u8* t24 = (u8*)((u64)(v14) + t23);
                        u32 t25 = At<u32>(t24, 0) & ~ t22;
                        u8* t26 = (u8*)((u64)(v14) + t23);
                        At<u32>(t26, 0) = t25;
                        m10 = l6;
                    } else {
                        u64 v16 = self->mUnk18;
                        u64 v17 = self->mUnk08;
                        u8* t27 = (u8*)((u64)&((u64*)(v16))[l7]);
                        u64 r1 = Fn_71004CBF7C(At<u64>(t27, 0), a1, v17, 0);
                        m10 = r1;
                    }
                    if (t20 != (u64)((u8*)l7 + 0x1)) {
                        l6 = m10;
                        l7 = (u64)l7 + 0x1;
                        continue;
                    } else {
                        m11 = m10;
                        break;
                    }
                }
                m12 = m11;
            } else {
                m12 = (u64)self;
            }
            m13 = m12;
        }
        m14 = m13;
    }
    return m14;
}
