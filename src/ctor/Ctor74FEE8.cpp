// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_7101A37C60[] __asm__("g_7101A37C60");
Floats3f Fn_71001A5334(u64, void*, u64) __asm__("Fn_71001A5334");
u64 Fn_71007503A8(void*, void*, u64, u32, u64) __asm__("Fn_71007503A8");
u64 Fn_7100750660(u64, void*, void*, void*, f32) __asm__("Fn_7100750660");
u64 Fn_71008ED2A4(void*, void*, u64, u32, u32, u64) __asm__("Fn_71008ED2A4");
u64 Fn_GetInvalidHandle8ED398() __asm__("_Z22GetInvalidHandle8ED398v");
Result Fn_Init2F45BC(void*, void*) __asm__("_Z10Init2F45BCP9Obj2F45BCm");
u64 Fn_Init7506F8(void*, void*, u32, u32, void*) __asm__("_Z10Init7506F8P9Obj7506F8Phjjm");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj74FEE8 {
    u8 mPad0[0x74];
    f32 mUnk74;  // 0x74
};

u64 Fn_710074FEE8(Obj74FEE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6) __asm__("Fn_710074FEE8");

// 0x710074FEE8
u64 Fn_710074FEE8(Obj74FEE8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6) {
    alignas(8) u8 loc8[0x1C];
    alignas(4) u8 loc24[0xC];
    alignas(16) u8 loc30[0x3C];
    alignas(4) u8 loc6C[0x84];
    At<u32>(loc30, 0x38) = (u32)a4;
    if ((u32)a3 != 0x1u) {
        if ((u32)a3 != 0x3u) {
            if ((u32)a3 != 0x2u) {
                u64 r0 = Fn_GetInvalidHandle8ED398();
                u64 v0 = At<u64>((void*)r0, 0x0);
                return v0;
            } else {
                u32 v1 = At<u32>(loc30, 0x38);
                return Fn_Init7506F8(self, a1, (u64)(u32)a5, (u64)v1, a6);
            }
        } else {
            u32 v2 = At<u32>(loc30, 0x38);
            return Fn_71008ED2A4(self, a1, a2, (u64)(u32)a5, (u64)v2, 0x1);
        }
    } else {
        u8 t0 = __atomic_load_n((u8*)(G_7101A37C60 + 0x8), __ATOMIC_ACQUIRE);
        if ((((u32)t0 >> 0) & 1) == 0) {
            u64 r3 = Fn___cxa_guard_acquire(G_7101A37C60 + 0x8);
            if (!((u32)r3 == 0)) {
                At<u64>(G_7101A37C60, 0) = 0xFFFFFFFFFFFFFFFF;
                Fn___cxa_guard_release(G_7101A37C60 + 0x8);
            }
        }
        f32 v3 = At<f32>(a6, 0x934);
        u32 t1 = __builtin_bit_cast(u32, v3);
        v4f m28;
        f32 m26;
        f32 m27;
        v4f m24;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m26 = 0.0f;
            m27 = 0.0f;
            m24 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
        } else {
            f32 v4 = At<f32>(a6, 0x93C);
            u32 t2 = __builtin_bit_cast(u32, v4);
            v4f m22;
            f32 m20;
            f32 m21;
            v4f m18;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m20 = 0.0f;
                m21 = 0.0f;
                m18 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
            } else {
                f32 t3 = __builtin_elementwise_fma(v3, v3, 0.0f);
                f32 v5 = At<f32>(G_71013BE960, 0);
                f32 t4 = __builtin_elementwise_fma(v4, v4, t3);
                v4f m16;
                f32 m14;
                f32 m15;
                v4f m12;
                if (!(t4 >= v5)) {
                    m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m14 = 0.0f;
                    m15 = 0.0f;
                    m12 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);
                } else {
                    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t6 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
                    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t5), 1));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t9, t7)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vmulxq_laneq_f32(t8, t18, 0);
                    f32 t20 = vgetq_lane_f32(t19, 2);
                    f32 t21 = vgetq_lane_f32(t19, 1);
                    m16 = t19;
                    m14 = t21;
                    m15 = t20;
                    m12 = t18;
                }
                m22 = m16;
                m20 = m14;
                m21 = m15;
                m18 = m12;
            }
            m28 = m22;
            m26 = m20;
            m27 = m21;
            m24 = m18;
        }
        u64 v6 = At<u64>(G_7101A37C60, 0);
        At<f32>(loc24, 0x0) = vgetq_lane_f32(m28, 0);
        At<f32>(loc24, 0x4) = m26;
        u32 v7 = At<u32>(a6, 0xDA4);
        At<f32>(loc24, 0x8) = m27;
        At<u64>(loc8, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m28), 0);
        At<u64>(loc8, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m28), 1);
        f32 m32;
        f32 m31;
        f32 m33;
        if ((u32)(v7 + 0x1u) == 0) {
            new ((loc30 + 0x0)) Result(Fn_Init2F45BC(a6, a1));
            f32 v8 = At<f32>(loc30, 0xC);
            f32 v9 = At<f32>(loc30, 0x1C);
            f32 v10 = At<f32>(loc30, 0x2C);
            m32 = v8;
            m31 = v9;
            m33 = v10;
        } else {
            u64 t22 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t23 = (u64)((u64)(u64)a1 + (t22 << 4));
            u64 t24 = (u64)((u8*)t23) + 0x570160ull;
            u64 v11 = At<u64>((void*)t24, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v13)(v11, vgetq_lane_f32(m24, 0), 0.0f, vgetq_lane_f32(m28, 0), 0.0f);
            Floats3f r7 = Fn_71001A5334(v11, a1, 0xFFFFFFFF);
            m32 = r7.f0;
            m31 = r7.f1;
            m33 = r7.f2;
        }
        u32 t25 = (u32)((u32)a5 | 0x2u);
        At<f32>(loc30, 0x0) = m32;
        At<f32>(loc30, 0x4) = m31;
        At<f32>(loc30, 0x8) = m33;
        At<u32>(loc6C, 0x0) = 0xBF800000;
        u64 m42;
        void* m40;
        if (t25 != 0x2u) {
            m42 = v6;
            m40 = self;
        } else {
            u64 v14 = At<u64>(a1, 0x6F0268);
            u64 v15 = At<u64>((void*)v14, 0x20);
            u64 m38;
            void* m37;
            if (v15 == 0) {
                m38 = v6;
                m37 = self;
            } else {
                f32 v16 = self->mUnk74;
                u64 v17 = At<u64>((void*)v15, 0x38);
                u64 r8 = Fn_7100750660(v17, (loc24 + 0x0), (loc30 + 0x0), (loc6C + 0x0), v16);
                u64 m35;
                if ((((u32)r8 >> 0) & 1) != 0) {
                    u32 v18 = At<u32>((void*)v15, 0x18);
                    u64 t26 = (u64)((u64)v18 | 0x200000000ull);
                    m35 = t26;
                } else {
                    m35 = v6;
                }
                m38 = m35;
                m37 = self;
            }
            m42 = m38;
            m40 = m37;
        }
        At<u64>(loc8, 0x0) = m42;
        if (!((u32)a5 > 0x5u)) {
            u32 t27 = (u32)(0x1u << ((u32)a5 & 31));
            if (!((u32)(t27 & 0x23u) == 0)) {
                u64 v19 = At<u64>(a1, 0x6F0270);
                u64 v20 = At<u64>((void*)v19, 0x20);
                u64 t28 = (u64)((u8*)v20) + 0x6F0178ull;
                u64 v21 = At<u64>((void*)t28, 0x0);
                u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x2C0);
                if (!((u32)v22 == 0)) {
                    u64 v23 = At<u64>((void*)v21, 0x2C8);
                    u64 t29 = (u64)(v23 + (v22 << 4));
                    u64 t30 = (u64)(v22 << 4);
                    u64 l0 = v23;
                    u64 l1 = t30;
                    for (;;) {
                        u64 v24 = At<u64>((void*)l0, 0x0);
                        if (v24 == 0) {
                            u64 t31 = (u64)(l1 - 0x10ull);
                            if (l1 != 0x10ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x10);
                                u64 nl1 = t31;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            if (v25 != 0) {
                                f32 v26 = At<f32>(G_71013BE960, 0);
                                u64 l2 = v25;
                                u64 l3 = l0;
                                u64 l4 = (u64)((u64)v24 + 0x10);
                                for (;;) {
                                    u64 t32 = (u64)((l2 != 0x0ull) ? (u64)((u64)l2 + 0x40) : l4);
                                    u64 v27 = At<u64>((void*)t32, 0x0);
                                    u32 m53;
                                    u64 m54;
                                    u64 m55;
                                    u64 m56;
                                    if (v27 == 0) {
                                        u32 m48;
                                        u64 m49;
                                        u64 m50;
                                        u64 m51;
                                        if ((u64)((u64)l3 + 0x10) == t29) {
                                            m48 = 0x1;
                                            m49 = 0x0;
                                            m50 = t29;
                                            m51 = l4;
                                        } else {
                                            u32 m43;
                                            u64 m44;
                                            u64 m45;
                                            u64 m46;
                                            u64 l5 = (u64)((u64)l3 + 0x10);
                                            for (;;) {
                                                u64 v28 = At<u64>((void*)l5, 0x0);
                                                if (v28 == 0) {
                                                    if ((u64)((u64)l5 + 0x10) != t29) {
                                                        l5 = (u64)((u64)l5 + 0x10);
                                                        continue;
                                                    } else {
                                                        m43 = 0x1;
                                                        m44 = 0x0;
                                                        m45 = t29;
                                                        m46 = l4;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v29 = At<u64>((void*)v28, 0x10);
                                                    if (v29 != 0) {
                                                        m43 = 0x0;
                                                        m44 = v29;
                                                        m45 = l5;
                                                        m46 = (u64)((u64)v28 + 0x10);
                                                        break;
                                                    } else {
                                                        if ((u64)((u64)l5 + 0x10) != t29) {
                                                            l5 = (u64)((u64)l5 + 0x10);
                                                            continue;
                                                        } else {
                                                            m43 = 0x1;
                                                            m44 = 0x0;
                                                            m45 = t29;
                                                            m46 = l4;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m48 = m43;
                                            m49 = m44;
                                            m50 = m45;
                                            m51 = m46;
                                        }
                                        m53 = m48;
                                        m54 = m49;
                                        m55 = m50;
                                        m56 = m51;
                                    } else {
                                        m53 = 0x0;
                                        m54 = v27;
                                        m55 = l3;
                                        m56 = l4;
                                    }
                                    u32 v30 = (u32)At<u8>((void*)l2, 0x1C);
                                    u32 t33 = (u32)(v30 & 0xF8u);
                                    if (!(t33 != 0xD8u)) {
                                        u64 v31 = At<u64>((void*)l2, 0x20);
                                        u32 v32 = At<u32>(loc30, 0x38);
                                        u32 t34 = (u32)(((u32)a5 == 0x5u) ? 1 : 0);
                                        u64 r9 = Fn_71007503A8(m40, a1, v31, (u64)v32, (u64)t34);
                                        if (!((((u32)r9 >> 0) & 1) == 0)) {
                                            u64 v33 = At<u64>((void*)l2, 0x20);
                                            u64 v34 = At<u64>((void*)v33, 0x38);
                                            f32 v35 = At<f32>((void*)v34, 0x3C);
                                            f32 t35 = v35 - m32;
                                            u32 t36 = __builtin_bit_cast(u32, t35);
                                            f32 m66;
                                            v4f m68;
                                            f32 m69;
                                            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                                                m66 = 0.0f;
                                                m68 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m69 = 0.0f;
                                            } else {
                                                f32 v36 = At<f32>((void*)v34, 0x44);
                                                f32 t37 = v36 - m33;
                                                u32 t38 = __builtin_bit_cast(u32, t37);
                                                f32 m62;
                                                v4f m64;
                                                f32 m65;
                                                if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                                                    m62 = 0.0f;
                                                    m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m65 = 0.0f;
                                                } else {
                                                    f32 t39 = __builtin_elementwise_fma(t35, t35, 0.0f);
                                                    f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
                                                    f32 m58;
                                                    v4f m60;
                                                    f32 m61;
                                                    if (!(t40 >= v26)) {
                                                        m58 = 0.0f;
                                                        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m61 = 0.0f;
                                                    } else {
                                                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        f64 t42 = __builtin_bit_cast(f64, (u64)t38);
                                                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                                        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                                                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                                                        v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                                        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                                                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                                        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                                        v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                                                        f32 t56 = vgetq_lane_f32(t55, 2);
                                                        f32 t57 = vgetq_lane_f32(t55, 1);
                                                        m58 = t57;
                                                        m60 = t55;
                                                        m61 = t56;
                                                    }
                                                    m62 = m58;
                                                    m64 = m60;
                                                    m65 = m61;
                                                }
                                                m66 = m62;
                                                m68 = m64;
                                                m69 = m65;
                                            }
                                            u64 v37 = At<u64>(loc8, 0x8);
                                            u64 v38 = At<u64>(loc8, 0x10);
                                            f32 t58 = m26 * m66;
                                            f32 t59 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v37), vgetq_lane_f32(m68, 0), t58);
                                            f32 v39 = At<f32>((void*)m40, 0x74);
                                            f32 v40 = At<f32>(loc6C, 0x0);
                                            f32 t60 = __builtin_elementwise_fma(m27, m69, t59);
                                            if ((t60 >= v39) ? t60 > v40 : 0) {
                                                At<f32>(loc6C, 0x0) = t60;
                                                u64 r10 = Fn_ParamUserUnk18(l2);
                                                u32 v41 = At<u32>((void*)r10, 0x0);
                                                u64 t61 = (u64)((u64)v41 | 0x100000000ull);
                                                At<u64>(loc8, 0x0) = t61;
                                            }
                                        }
                                    }
                                    if (m53 == 0) {
                                        u64 nl2 = m54;
                                        u64 nl3 = m55;
                                        u64 nl4 = m56;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                break;
                            } else {
                                u64 t62 = (u64)(l1 - 0x10ull);
                                if (l1 != 0x10ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = t62;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v42 = At<u64>(loc8, 0x0);
        return v42;
    }
}
