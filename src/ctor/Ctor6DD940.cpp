// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
extern u8 G_71018E0428[] __asm__("g_71018E0428");

struct Obj6DD940 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

struct Arg1_6DD940 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_71006DD940(Obj6DD940* self, Arg1_6DD940* a1, f32 f0, f32 f1) __asm__("Fn_71006DD940");

// 0x71006DD940
u64 Fn_71006DD940(Obj6DD940* self, Arg1_6DD940* a1, f32 f0, f32 f1) {
    u32 v0 = self->mUnk30;
    u64 m14;
    if (v0 == 0) {
        m14 = (u64)G_71018E0428;
    } else {
        f32 v1 = a1->mUnk00;
        f32 v2 = At<f32>(G_71013BE6E8, 0);
        f32 t0 = v1 * v2;
        u32 m1;
        if (t0 == 0.0f) {
            m1 = 1;  // cold
        } else {
            u32 m0;
            if (!(t0 >= 0.0f)) {
                u32 t1 = __builtin_floorf(t0) != __builtin_floorf(t0) ? 0 : __builtin_floorf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t0);  // cold
                m0 = t1;  // cold
            } else {
                u32 t2 = __builtin_ceilf(t0) != __builtin_ceilf(t0) ? 0 : __builtin_ceilf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t0);
                m0 = t2;
            }
            m1 = m0;
        }
        f32 t3 = a1->mUnk04 * v2;
        u32 m3;
        if (t3 == 0.0f) {
            m3 = 1;  // cold
        } else {
            u32 m2;
            if (!(t3 >= 0.0f)) {
                u32 t4 = __builtin_floorf(t3) != __builtin_floorf(t3) ? 0 : __builtin_floorf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t3);  // cold
                m2 = t4;  // cold
            } else {
                u32 t5 = __builtin_ceilf(t3) != __builtin_ceilf(t3) ? 0 : __builtin_ceilf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t3);
                m2 = t5;
            }
            m3 = m2;
        }
        f32 v4 = a1->mUnk08;
        f32 t6 = v4 * v2;
        u32 m5;
        if (t6 == 0.0f) {
            m5 = 1;  // cold
        } else {
            u32 m4;
            if (!(t6 >= 0.0f)) {
                u32 t7 = __builtin_floorf(t6) != __builtin_floorf(t6) ? 0 : __builtin_floorf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t6);  // cold
                m4 = t7;  // cold
            } else {
                u32 t8 = __builtin_ceilf(t6) != __builtin_ceilf(t6) ? 0 : __builtin_ceilf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t6);
                m4 = t8;
            }
            m5 = m4;
        }
        u32 t10 = m5 + (m3 + m1 * 0x1000193u) * 0x1000193u;
        u64 v5 = (u64)(s32)self->mUnk38;
        u64 t11 = (u64)((u64)((u64)v5 - 1) == 0 ? 0 : (u64)t10 / (u64)((u64)v5 - 1));
        u64 t12 = (u64)((u64)t10 - t11 * (u64)((u64)v5 - 1));
        u64 v6 = self->mUnk40;
        u8* t13 = (u8*)((u64)(v6 + (t12 << 3)));
        u64 v7 = At<u64>(t13, 0);
        u64 v8 = At<u64>(t13, 0x8);
        u64 m9;
        u64 m11;
        if (v8 == v7) {
            u64 v9 = self->mUnk18;
            m9 = v9;
            m11 = v9;
        } else {
            u64 m6;
            u64 m8;
            u64 l0 = v7;
            for (;;) {
                if (m1 != At<u32>(l0, 0x10)) {
                    u64 v11 = At<u64>(l0, 0x8);
                    if (v11 != v8) {
                        l0 = v11;
                        continue;
                    }
                    u64 v12 = self->mUnk18;
                    m6 = v12;
                    m8 = v12;
                    break;
                }
                u32 v13 = At<u32>(l0, 0x14);
                if (m3 != v13) {
                    u64 v14 = At<u64>(l0, 0x8);
                    if (v14 != v8) {
                        l0 = v14;
                        continue;
                    }
                    u64 v15 = self->mUnk18;
                    m6 = v15;
                    m8 = v15;
                    break;
                }
                if (m5 == At<u32>(l0, 0x18)) {
                    u64 v17 = self->mUnk18;
                    m6 = l0;
                    m8 = v17;
                    break;
                }
                u64 v18 = At<u64>(l0, 0x8);
                if (v18 == v8) {
                    u64 v19 = self->mUnk18;
                    m6 = v19;
                    m8 = v19;
                    break;
                }
                l0 = v18;
            }
            m9 = m6;
            m11 = m8;
        }
        u64 t14 = (u64)((m9 == m11) ? (u64)G_71018E0428 : (u64)((u64)m9 + 0x174));
        m14 = t14;
    }
    return m14;
}
