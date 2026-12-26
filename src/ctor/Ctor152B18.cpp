// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
u64 Fn_710010697C(void*, u64, void*, u32) __asm__("Fn_710010697C");

struct Obj152B18 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

struct Arg3_152B18 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_7100152B18(Obj152B18* self, u64 a1, u64 a2, Arg3_152B18* a3) __asm__("Fn_7100152B18");

// 0x7100152B18
u64 Fn_7100152B18(Obj152B18* self, u64 a1, u64 a2, Arg3_152B18* a3) {
    alignas(16) u8 frame[0x20];
    f32 v0 = a3->mUnk00;
    f32 v1 = G_71013BE6E8;
    f32 t0 = v0 * v1;
    u32 m1;
    if (t0 == 0.0f) {
        m1 = 1;
    } else {
        u32 m0;
        if (!(t0 >= 0.0f)) {
            u32 t1 = __builtin_floorf(t0) != __builtin_floorf(t0) ? 0 : __builtin_floorf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t0);
            m0 = t1;
        } else {
            u32 t2 = __builtin_ceilf(t0) != __builtin_ceilf(t0) ? 0 : __builtin_ceilf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t0);
            m0 = t2;
        }
        m1 = m0;
    }
    f32 t3 = a3->mUnk04 * v1;
    u32 m3;
    if (t3 == 0.0f) {
        m3 = 1;
    } else {
        u32 m2;
        if (!(t3 >= 0.0f)) {
            u32 t4 = __builtin_floorf(t3) != __builtin_floorf(t3) ? 0 : __builtin_floorf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t3);
            m2 = t4;
        } else {
            u32 t5 = __builtin_ceilf(t3) != __builtin_ceilf(t3) ? 0 : __builtin_ceilf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t3);
            m2 = t5;
        }
        m3 = m2;
    }
    f32 t6 = a3->mUnk08 * v1;
    u32 m5;
    if (t6 == 0.0f) {
        m5 = 1;
    } else {
        u32 m4;
        if (!(t6 >= 0.0f)) {
            u32 t7 = __builtin_floorf(t6) != __builtin_floorf(t6) ? 0 : __builtin_floorf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t6);
            m4 = t7;
        } else {
            u32 t8 = __builtin_ceilf(t6) != __builtin_ceilf(t6) ? 0 : __builtin_ceilf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t6);
            m4 = t8;
        }
        m5 = m4;
    }
    At<u32>(frame, 0x8) = m5;
    u64 t9 = (u64)((u64)m1 | ((u64)m3 << 32));
    At<u64>(frame, 0) = t9;
    u32 t11 = m5 + (m3 + m1 * 0x1000193u) * 0x1000193u;
    u64 v4 = (u64)(s32)self->mUnk38;
    u64 t12 = (u64)((u64)((u8*)v4 - 1) == 0 ? 0 : (u64)t11 / (u64)((u8*)v4 - 1));
    u64 t13 = (u64)((u64)t11 - t12 * (u64)((u8*)v4 - 1));
    u64 v5 = self->mUnk40;
    u64 t14 = v5 + (t13 << 3);
    u64 v6 = At<u64>(t14, 0);
    u64 v7 = At<u64>(t14, 0x8);
    u64 m16;
    if ((u8*)v6 == (u8*)v7) {
        u64 r0 = Fn_710010697C(self, a1, frame, (u64)(u32)a2);
        m16 = r0;
    } else {
        u64 m10;
        u64 l0 = v6;
        for (;;) {
            if (m1 != At<u32>(l0, 0x10)) {
                u64 v9 = At<u64>(l0, 0x8);
                if (v9 != v7) {
                    l0 = v9;
                    continue;
                } else {
                    u64 r1 = Fn_710010697C(self, a1, frame, (u64)(u32)a2);
                    m10 = r1;
                    break;
                }
            } else {
                if (m3 != At<u32>(l0, 0x14)) {
                    u64 v11 = At<u64>(l0, 0x8);
                    if (v11 != v7) {
                        l0 = v11;
                        continue;
                    } else {
                        u64 r2 = Fn_710010697C(self, a1, frame, (u64)(u32)a2);
                        m10 = r2;
                        break;
                    }
                } else {
                    if (m5 == At<u32>(l0, 0x18)) {
                        u64 v13 = self->mUnk18;
                        if (l0 == v13) {
                            u64 r3 = Fn_710010697C(self, a1, frame, (u64)(u32)a2);
                            m10 = r3;
                            break;
                        } else {
                            u64 v14 = At<u64>(l0, 0x30);
                            u32 v15 = At<u16>(l0, 0x28);
                            At<u16>(l0, 0x28) = (u16)(u32)a2;
                            u64 t15 = (u64)(u32)a2 & 0xFFFFull;
                            u64 t16 = (u64)((u8*)At<u64>(v14, 0x8)) + (t15 << 1);
                            At<u16>(t16, 0) = (u16)v15;
                            At<u32>(l0, 0x1D98) = At<u32>(l0, 0x1D98) + 1;
                            m10 = (u64)self;
                            break;
                        }
                    } else {
                        u64 v18 = At<u64>(l0, 0x8);
                        if (v18 == v7) {
                            u64 r4 = Fn_710010697C(self, a1, frame, (u64)(u32)a2);
                            m10 = r4;
                            break;
                        }
                        l0 = v18;
                    }
                }
            }
        }
        m16 = m10;
    }
    return m16;
}
