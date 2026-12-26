// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjFF4ECC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100FF4ECC(ObjFF4ECC* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100FF4ECC");

// 0x7100FF4ECC
void Fn_7100FF4ECC(ObjFF4ECC* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)a2 + (u64)a3;
    u64 t1 = v0 - t0;
    if (t1 <= (u64)a2) {
        u64 m15;
        if (v0 == t0) {
            m15 = (u64)self;
        } else {
            u64 t2 = (t1 > 1) ? t1 : 0 + 1;
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)a2;
            u64 l3 = t2;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t3 = l2 + v2;
                u64 t4 = t3 + (u64)a3;
                u64 t5 = (t4 < v3) ? 0 : v3;
                u64 t6 = (t3 < v3) ? 0 : v3;
                u64 t9 = v1 + (t4 - t5) * 0x24ull;
                u64 t10 = l2 + (v2 - t6);
                f32 r0 = RawMemcpy(v1 + t10 * 0x24ull, t9, 0x24);
                u64 t12 = l3 - 1;
                if (l3 == 1) {
                    m4 = 0;
                    break;
                }
                l0 = r0;
                l1 = 0;
                l2 = (u64)l2 + 0x1;
                l3 = t12;
            }
            m15 = m4;
        }
        u64 v4 = (u64)(s32)self->mUnk18;
        u64 t13 = v4 - (u64)a3;
        u64 v5 = self->mUnk10;
        u64 t14 = t13 + v5;
        self->mUnk10 = t14 - ((t14 < v4) ? 0 : v4);
    } else {
        u64 m43;
        if ((u64)a2 == 0) {
            m43 = (u64)self;
        } else {
            u64 m33;
            f32 l4 = f0;
            u64 l5 = (u64)self;
            u64 l6 = (u64)a2 - 1;
            for (;;) {
                u64 v6 = self->mUnk00;
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)self->mUnk18;
                u64 t17 = l6 + v7;
                u64 t18 = (u64)(((s64)t17 < (s64)v8) ? 0 : v8);
                u64 t19 = (u64)(((s64)t17 < (s64)0) ? v8 : -t18);
                u64 t21 = v6 + (t17 + t19) * 0x24ull;
                u64 t22 = (u64)a3 + l6;
                u64 t23 = t22 + v7;
                u64 t24 = (u64)(((s64)t23 < (s64)v8) ? 0 : v8);
                u64 t25 = (u64)(((s64)t23 < (s64)0) ? v8 : -t24);
                u64 t26 = t25 + v7;
                f32 r1 = RawMemcpy(v6 + (t22 + t26) * 0x24ull, t21, 0x24);
                if ((u64)((u64)((u8*)l6 - 1) + 1) != 0) {
                    l4 = r1;
                    l5 = 0;
                    l6 = (u64)l6 - 1;
                    continue;
                }
                m33 = 0;
                break;
            }
            m43 = m33;
        }
        u64 v9 = self->mUnk08;
        u64 t29 = v9 + (u64)a3;
        u64 v10 = (u64)(s32)self->mUnk18;
        u64 t30 = (t29 < v10) ? 0 : v10;
        self->mUnk08 = t29 - t30;
    }
    u32 v11 = self->mUnk1C;
    self->mUnk1C = v11 - (u32)a3;
}
