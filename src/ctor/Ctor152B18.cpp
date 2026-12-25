// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE6E8 __asm__("g_71013BE6E8");
u64 Fn_710010697C(void*, u64, void*, u32) __asm__("Fn_710010697C");

struct Obj152B18 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100152B18(Obj152B18* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100152B18");

// 0x7100152B18
u64 Fn_7100152B18(Obj152B18* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = G_71013BE6E8;
    f32 t0 = v0 * v1;
    u32 m1;
    if (t0 == 0.0f) {
        m1 = 0x1;
    } else {
        u32 m0;
        if (!(t0 >= 0.0f)) {
            u32 t1 = (u32)(__builtin_floorf(t0) != __builtin_floorf(t0) ? 0 : __builtin_floorf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t0));
            m0 = t1;
        } else {
            u32 t2 = (u32)(__builtin_ceilf(t0) != __builtin_ceilf(t0) ? 0 : __builtin_ceilf(t0) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t0) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t0));
            m0 = t2;
        }
        m1 = m0;
    }
    f32 v2 = At<f32>(a3, 0x4);
    f32 t3 = v2 * v1;
    u32 m3;
    if (t3 == 0.0f) {
        m3 = 0x1;
    } else {
        u32 m2;
        if (!(t3 >= 0.0f)) {
            u32 t4 = (u32)(__builtin_floorf(t3) != __builtin_floorf(t3) ? 0 : __builtin_floorf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t3));
            m2 = t4;
        } else {
            u32 t5 = (u32)(__builtin_ceilf(t3) != __builtin_ceilf(t3) ? 0 : __builtin_ceilf(t3) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t3) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t3));
            m2 = t5;
        }
        m3 = m2;
    }
    f32 v3 = At<f32>(a3, 0x8);
    f32 t6 = v3 * v1;
    u32 m5;
    if (t6 == 0.0f) {
        m5 = 0x1;
    } else {
        u32 m4;
        if (!(t6 >= 0.0f)) {
            u32 t7 = (u32)(__builtin_floorf(t6) != __builtin_floorf(t6) ? 0 : __builtin_floorf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t6));
            m4 = t7;
        } else {
            u32 t8 = (u32)(__builtin_ceilf(t6) != __builtin_ceilf(t6) ? 0 : __builtin_ceilf(t6) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t6) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t6));
            m4 = t8;
        }
        m5 = m4;
    }
    At<u32>(frame, 0x8) = m5;
    u64 t9 = (u64)((u64)m1 | ((u64)m3 << 32));
    At<u64>(frame, 0x0) = t9;
    u32 t10 = (u32)(m3 + m1 * 0x1000193u);
    u32 t11 = (u32)(m5 + t10 * 0x1000193u);
    u64 v4 = (u64)(s32)self->mUnk38;
    u64 t12 = (u64)((u64)(u64)((u8*)v4 - 0x1) == 0 ? 0 : (u64)t11 / (u64)(u64)((u8*)v4 - 0x1));
    u64 t13 = (u64)((u64)t11 - t12 * (u64)(u64)((u8*)v4 - 0x1));
    u64 v5 = self->mUnk40;
    u64 t14 = (u64)(v5 + (t13 << 3));
    u64 v6 = At<u64>((void*)t14, 0x0);
    u64 v7 = At<u64>((void*)t14, 0x8);
    u64 m16;
    if ((u8*)v6 == (u8*)v7) {
        u64 r0 = Fn_710010697C(self, a1, (frame + 0x0), (u64)(u32)a2);
        m16 = r0;
    } else {
        u64 m10;
        u64 l0 = v6;
        for (;;) {
            u32 v8 = At<u32>((void*)l0, 0x10);
            if (m1 != v8) {
                u64 v9 = At<u64>((void*)l0, 0x8);
                if (v9 != v7) {
                    l0 = v9;
                    continue;
                } else {
                    u64 r1 = Fn_710010697C(self, a1, (frame + 0x0), (u64)(u32)a2);
                    m10 = r1;
                    break;
                }
            } else {
                u32 v10 = At<u32>((void*)l0, 0x14);
                if (m3 != v10) {
                    u64 v11 = At<u64>((void*)l0, 0x8);
                    if (v11 != v7) {
                        l0 = v11;
                        continue;
                    } else {
                        u64 r2 = Fn_710010697C(self, a1, (frame + 0x0), (u64)(u32)a2);
                        m10 = r2;
                        break;
                    }
                } else {
                    u32 v12 = At<u32>((void*)l0, 0x18);
                    if (m5 == v12) {
                        u64 v13 = self->mUnk18;
                        if (l0 == v13) {
                            u64 r3 = Fn_710010697C(self, a1, (frame + 0x0), (u64)(u32)a2);
                            m10 = r3;
                            break;
                        } else {
                            u64 v14 = At<u64>((void*)l0, 0x30);
                            u32 v15 = (u32)At<u16>((void*)l0, 0x28);
                            At<u16>((void*)l0, 0x28) = (u16)(u32)a2;
                            u64 t15 = (u64)((u64)(u32)a2 & 0xFFFFull);
                            u64 v16 = At<u64>((void*)v14, 0x8);
                            u64 t16 = (u64)((u8*)v16) + (t15 << 1);
                            At<u16>((void*)t16, 0x0) = (u16)v15;
                            u32 v17 = At<u32>((void*)l0, 0x1D98);
                            u32 t17 = (u32)(v17 + 0x1u);
                            At<u32>((void*)l0, 0x1D98) = t17;
                            m10 = (u64)(u64)self;
                            break;
                        }
                    } else {
                        u64 v18 = At<u64>((void*)l0, 0x8);
                        if (v18 != v7) {
                            l0 = v18;
                            continue;
                        } else {
                            u64 r4 = Fn_710010697C(self, a1, (frame + 0x0), (u64)(u32)a2);
                            m10 = r4;
                            break;
                        }
                    }
                }
            }
        }
        m16 = m10;
    }
    return m16;
}
