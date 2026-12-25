// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF418 __asm__("g_71013BF418");
extern u8 G_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
Pair2 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_71007C6730(void*) __asm__("Fn_71007C6730");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj124AECC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    f32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
};

u64 Fn_710124AECC(Obj124AECC* self, u64 a1, f32 f0) __asm__("Fn_710124AECC");

// 0x710124AECC
u64 Fn_710124AECC(Obj124AECC* self, u64 a1, f32 f0) {
    alignas(8) u8 loc28[0x68];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    u32 v0 = (u32)self->mUnk95;
    u64 m42;
    if (v0 == 0) {
        m42 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk90;
        f32 v2 = G_71013BEEAC;
        f32 t0 = __builtin_fabsf(v1 - f0);
        u64 m40;
        if (!(t0 < v2)) {
            self->mUnk94 = 0x1;
            u64 v3 = (u64)(s32)self->mUnk80;
            f32 t1 = -1.0f - f0;
            f32 t2 = (t1 >= 0.0f) ? -1.0f : f0;
            f32 t3 = (t2 >= 0.0f) ? 0.0f : t2;
            self->mUnk90 = t3;
            u64 m12;
            if ((u32)v3 == 0) {
                m12 = (u64)(u64)self;
            } else {
                u64 v4 = self->mUnk88;
                u64 t4 = (u64)(v4 + (v3 << 5));
                u64 m6;
                f32 l0 = t3;
                f32 l1 = t1;
                u64 l2 = (u64)(u64)self;
                u64 l3 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l3, 0x0);
                    u64 v6 = At<u64>((void*)l3, 0x8);
                    u64 v7 = At<u64>((void*)l3, 0x10);
                    u64 t5 = (u64)(v5 + (u64)((s64)v7 >> 1));
                    u64 m0;
                    if ((((u32)v7 >> 0) & 1) == 0) {
                        m0 = v6;
                    } else {
                        u64 v8 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v8) + v6;
                        u64 v9 = At<u64>((void*)t6, 0x0);
                        m0 = v9;
                    }
                    Floats3f r0 = ((Floats3f (*)(u64, u64, void*, f32, f32, f32))m0)(t5, a1, self, v1, JUNK_S(1), l1);
                    u64 xj0_0 = JUNK_X(0);
                    if ((u64)((u64)l3 + 0x20) != t4) {
                        f32 nl0 = r0.f0;
                        f32 nl1 = r0.f2;
                        u64 nl2 = xj0_0;
                        u64 nl3 = (u64)((u64)l3 + 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m6 = xj0_0;
                        break;
                    }
                }
                m12 = m6;
            }
            u32 v10 = (u32)self->mUnk1C;
            u32 t7 = (u32)(v10 & 0xF8u);
            u64 m38;
            if (t7 != 0xD8u) {
                m38 = m12;
            } else {
                u64 r1 = Fn_CEntityComponent_SendState(self, 0xA183330E, a1);
                f32 v11 = self->mUnk90;
                u64 m36;
                if (!(v11 < 0.0f)) {
                    m36 = r1;
                } else {
                    u64 m34;
                    if (!(v11 < v1)) {
                        m34 = r1;
                    } else {
                        f32 m15;
                        if (!(v11 <= 0.0f)) {
                            m15 = 0.0f;
                        } else {
                            f64 v12 = G_71013BF418;
                            v4f t8 = vcombine_f32(vget_low_f32(vrecpeq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f32 t9 = v11 * vgetq_lane_f32(t8, 0);
                            m15 = t9;
                        }
                        f32 m17;
                        if (!(v1 <= 0.0f)) {
                            m17 = 0.0f;
                        } else {
                            f64 v13 = G_71013BF418;
                            v4f t10 = vcombine_f32(vget_low_f32(vrecpeq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f32 t11 = v1 * vgetq_lane_f32(t10, 0);
                            m17 = t11;
                        }
                        Fn_71007C6730((loc28 + 0x58));
                        At<f32>(loc28, 0x60) = m15;
                        u64 r3 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<void*>((void*)r3, 0x0) = G_71017BE2D8;
                        At<u32>((void*)r3, 0x8) = 0x1;
                        f32 v14 = At<f32>(loc28, 0x60);
                        At<void*>((void*)r3, 0x10) = G_71017E05A8;
                        At<void*>(loc28, 0x48) = (u8*)r3 + 0x10;
                        At<u64>(loc28, 0x50) = r3;
                        At<f32>((void*)r3, 0x18) = v14;
                        for (;;) {
                            u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t13 = (u32)(t12 + 0x1u);
                            u32 t14 = t12;
                            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t15 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m21;
                        for (;;) {
                            u32 t16 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                            u32 t17 = (u32)(t16 - 0x1u);
                            u32 t18 = t16;
                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t19 != 0) {
                                continue;
                            } else {
                                m21 = t17;
                                break;
                            }
                        }
                        if ((s32)m21 <= (s32)0x0u) {
                            u64 v15 = At<u64>(G_7101825338, 0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            ((void (*)(void*, f32))v16)(G_7101825338, v14);
                        }
                        u64 v17 = self->mUnk20;
                        u32 v18 = self->mUnk18;
                        At<u32>(loc28, 0x10) = v18;
                        u64 v19 = At<u64>((void*)v17, 0x38);
                        At<u8>(loc28, 0x44) = 0x1;
                        Fn_memcpy((loc28 + 0x14), v19, 0x30);
                        Pair2 p6 = Fn_71005C4944(self, 0x6D08BCF0, 0x72268F18);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        At<u64>(loc28, 0x0) = r6;
                        At<u64>(loc28, 0x8) = y6;
                        Pair2 p7 = Fn_FindEntry50B01C((loc28 + 0x0));
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        At<u64>(loc18, 0x0) = r7;
                        At<u64>(loc18, 0x8) = y7;
                        Pair2 p8 = Fn_71005C4954((loc28 + 0x0));
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        At<u64>(loc8, 0x0) = r8;
                        At<u64>(loc8, 0x8) = y8;
                        u64 m28;
                        for (;;) {
                            Pair2 p9 = Fn_71005C4970((loc18 + 0x0), (loc8 + 0x0));
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            if ((((u32)r9 >> 0) & 1) == 0) {
                                m28 = r9;
                                break;
                            } else {
                                u64 v20 = At<u64>(loc18, 0x8);
                                u64 v21 = At<u64>((void*)v20, 0x20);
                                f32 v22 = At<f32>((void*)v21, 0x8);
                                u64 m27;
                                if ((m15 <= v22) ? !(m17 > v22) : 1) {
                                    m27 = y9;
                                } else {
                                    Pair2 p10 = Fn_FireConnection(self, a1, v20, (loc28 + 0x48), (loc28 + 0x10));
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    m27 = y10;
                                }
                                Fn_FilteredIterator_Next((loc18 + 0x0), m27, JUNK_X(2));
                                continue;
                            }
                        }
                        u64 v23 = At<u64>(loc28, 0x50);
                        u32 m31;
                        for (;;) {
                            u32 t20 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t21 = (u32)(t20 - 0x1u);
                            u32 t22 = t20;
                            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t23 != 0) {
                                continue;
                            } else {
                                m31 = t21;
                                break;
                            }
                        }
                        u64 m32;
                        if ((s32)m31 > (s32)0x0u) {
                            m32 = m28;
                        } else {
                            u64 v24 = At<u64>(loc28, 0x50);
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x8);
                            u64 r12 = ((u64 (*)(u64))v26)(v24);
                            m32 = r12;
                        }
                        m34 = m32;
                    }
                    m36 = m34;
                }
                m38 = m36;
            }
            m40 = m38;
        } else {
            m40 = (u64)(u64)self;
        }
        m42 = m40;
    }
    return m42;
}
