// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710062B5B8(u64, u64, u64) __asm__("Fn_710062B5B8");

struct Obj62B4B8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_710062B4B8(Obj62B4B8* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710062B4B8");

// 0x710062B4B8
u64 Fn_710062B4B8(Obj62B4B8* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u32 t0 = (u32)a2 & 0xFFu;
    u64 m22;
    if (t0 == 0xFFu) {
        u64 v0 = (u64)(s32)self->mUnk10;  // cold
        u64 m5;  // cold
        if ((u32)v0 == 0) {  // cold
            m5 = (u64)self;  // cold
        } else {
            u64 t1 = (u64)a3 & 0xFFFFFFFFull;  // cold
            u64 m3;  // cold
            f32 l0 = f0;  // cold
            u64 l1 = (u64)self;  // cold
            u64 l2 = 0;  // cold
            for (;;) {  // cold
                u8* t2 = (u8*)((u64)&((u64*)(self->mUnk18))[l2]);  // cold
                u64 v2 = At<u64>(t2, 0);  // cold
                u8* t3 = (u8*)((u64)((u8*)v2) + 0x15BDull);  // cold
                u32 v3 = At<u8>(t3, 0);  // cold
                u64 m1;  // cold
                if (v3 == 0) {  // cold
                    m1 = v2;  // cold
                } else {
                    u64 r0 = Fn_710062B5B8(v2, a1, t1);  // cold
                    m1 = r0;  // cold
                }
                if (v0 != (u64)((u64)l2 + 0x1)) {  // cold
                    l1 = m1;  // cold
                    l2 = (u64)l2 + 0x1;  // cold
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
        if ((s32)(u32)v5 < (s32)1) {
            m12 = v4;  // cold
        } else {
            u64 m6;
            u64 l3 = v4;
            u64 l4 = v5 & 0x1FFFFFFFFFFFFFFFull;
            for (;;) {
                u64 t6 = l4 >> 1;
                u8* t9 = (u8*)((u64)&((u64*)(l3))[t6]);
                u8* t10 = (u8*)((u64)(At<u8*>(t9, 0)) + 0x1598ull);
                u32 v7 = At<u8>(t10, 0);
                u64 t11 = (v7 < t0) ? (l4 + (0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1))) : t6;
                u64 t12 = (u64)((v7 < t0) ? (u64)((u64)t9 + 0x8) : l3);
                if ((s64)t11 > (s64)0) {
                    l3 = t12;
                    l4 = t11;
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
            m20 = (u64)self;
        } else {
            u8* t13 = (u8*)((u64)(At<u8*>(m12, 0)) + 0x1598ull);
            u32 v9 = At<u8>(t13, 0);
            u64 m18;
            if (v9 <= t0) {
                u64 t15 = (s64)(m12 - v4) >> 3;  // cold
                u64 t16 = t15 + 1;  // cold
                u64 t17 = (u64)a3 & 0xFFFFFFFFull;  // cold
                u64 m16;  // cold
                f32 l5 = f0;  // cold
                u64 l6 = (u64)self;  // cold
                u64 l7 = t15;  // cold
                for (;;) {  // cold
                    u8* t18 = (u8*)((u64)&((u64*)(self->mUnk18))[l7]);  // cold
                    u64 v11 = At<u64>(t18, 0);  // cold
                    u8* t19 = (u8*)((u64)((u8*)v11) + 0x15BDull);  // cold
                    u32 v12 = At<u8>(t19, 0);  // cold
                    u64 m14;  // cold
                    if (v12 == 0) {  // cold
                        m14 = v11;  // cold
                    } else {
                        u64 r1 = Fn_710062B5B8(v11, a1, t17);  // cold
                        m14 = r1;  // cold
                    }
                    if (t16 != (u64)((u64)l7 + 0x1)) {  // cold
                        l6 = m14;  // cold
                        l7 = (u64)l7 + 0x1;  // cold
                        continue;
                    } else {
                        m16 = m14;  // cold
                        break;
                    }
                }
                m18 = m16;  // cold
            } else {
                m18 = (u64)self;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    return m22;
}
