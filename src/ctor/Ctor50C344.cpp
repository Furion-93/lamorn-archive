// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_7101882040[] __asm__("g_7101882040");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1B30(u64, void*, void*, u64, void*, u32, void*, void*) __asm__("Fn_71001E1B30");
Floats3f Fn_71003AC640(void*, u64, u32, u64) __asm__("Fn_71003AC640");
u64 Fn_71005077AC() __asm__("Fn_71005077AC");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj50C344 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_710050C344(Obj50C344* self, u64 a1, f32 f0, u8* a2, u64 a3, u64 a4, f32 f1, f32 f2, f32 f3, f32 f4, u8* a5, u8* a6) __asm__("Fn_710050C344");

// 0x710050C344
u32 Fn_710050C344(Obj50C344* self, u64 a1, f32 f0, u8* a2, u64 a3, u64 a4, f32 f1, f32 f2, f32 f3, f32 f4, u8* a5, u8* a6) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0xE0];
    f32 v0 = At<f32>(a2, 0x54);
    f32 v1 = At<f32>(a2, 0x64);
    f32 v2 = At<f32>(a2, 0x74);
    u32 v3 = (u32)At<u8>(a2, 0x34);
    f32 m34;
    v4f m35;
    v4f m37;
    f32 m39;
    f32 m36;
    if (v3 == 0) {
        m34 = f0;
        m35 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m37 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m39 = f4;
        m36 = 10.0f;
    } else {
        f32 v4 = At<f32>(a2, 0x28);
        f32 t0 = v4 - v0;
        u32 t1 = __builtin_bit_cast(u32, t0);
        f32 m26;
        v4f m27;
        v4f m29;
        f32 m31;
        f32 m28;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m26 = t0;
            m27 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            m29 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m31 = f4;
            m28 = 10.0f;
        } else {
            f32 v5 = At<f32>(a2, 0x2C);
            f32 t2 = v5 - v1;
            u32 t3 = __builtin_bit_cast(u32, t2);
            f32 m18;
            v4f m19;
            v4f m21;
            f32 m23;
            f32 m20;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m18 = t0;
                m19 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
                m21 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                m23 = f4;
                m20 = 10.0f;
            } else {
                f32 v6 = At<f32>(a2, 0x30);
                f32 t4 = v6 - v2;
                u32 t5 = __builtin_bit_cast(u32, t4);
                f32 m11;
                v4f m12;
                v4f m14;
                f32 m16;
                f32 m13;
                if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                    m11 = t0;
                    m12 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
                    m14 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
                    m16 = f4;
                    m13 = 10.0f;
                } else {
                    f32 t6 = t2 * t2;
                    f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                    f32 v7 = G_71013BE960;
                    f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                    f32 m5;
                    v4f m6;
                    v4f m8;
                    f32 m7;
                    if (!(t8 >= v7)) {
                        m5 = t0;
                        m6 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
                        m8 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
                        m7 = 10.0f;
                    } else {
                        f32 t9 = t0 * t0;
                        f32 t10 = __builtin_elementwise_fma(t2, t2, t9);
                        f32 t11 = __builtin_elementwise_fma(t4, t4, t10);
                        v4f m0;
                        v4f m2;
                        f32 m1;
                        if (!(t11 > 0.0f)) {
                            m0 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
                            m2 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
                            m1 = 0.0f;
                        } else {
                            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v8 = G_71013BF2E0;
                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t12, 0);
                            v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                            f32 t22 = t11 * vgetq_lane_f32(t21, 0);
                            m0 = t21;
                            m2 = t18;
                            m1 = t22;
                        }
                        m5 = t11;
                        m6 = m0;
                        m8 = m2;
                        m7 = m1;
                    }
                    m11 = m5;
                    m12 = m6;
                    m14 = m8;
                    m16 = v7;
                    m13 = m7;
                }
                m18 = m11;
                m19 = m12;
                m21 = m14;
                m23 = m16;
                m20 = m13;
            }
            m26 = m18;
            m27 = m19;
            m29 = m21;
            m31 = m23;
            m28 = m20;
        }
        m34 = m26;
        m35 = m27;
        m37 = m29;
        m39 = m31;
        m36 = m28;
    }
    f32 v9 = At<f32>(a2, 0x50);
    f32 v10 = At<f32>(a2, 0x60);
    f32 v11 = At<f32>(a2, 0x70);
    u32 v12 = At<u32>(a2, 0x0);
    f32 m104;
    v4f m107;
    f32 m105;
    f32 m103;
    if ((u32)(v12 + 0x1u) == 0) {
        m104 = m36;
        m107 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
        m105 = v10;
        m103 = v11;
    } else {
        u64 t23 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t24 = (u64)((u64)(u64)self + (t23 << 4));
        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
        u64 v13 = At<u64>((void*)t25, 0x0);
        f32 m93;
        v4f m96;
        f32 m94;
        f32 m92;
        if (v13 == 0) {
            m93 = m36;
            m96 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
            m94 = v10;
            m92 = v11;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            f32 m82;
            v4f m85;
            f32 m83;
            f32 m81;
            if (v14 != v12) {
                m82 = m36;
                m85 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
                m83 = v10;
                m81 = v11;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t26 = (u32)(v15 & 0x6u);
                At<u64>(loc8, 0x8) = (u64)__builtin_bit_cast(u32, v9);
                At<u64>(loc8, 0x10) = 0x0;
                f32 m71;
                v4f m74;
                f32 m72;
                f32 m70;
                if (t26 != 0x2u) {
                    u64 v16 = At<u64>(loc8, 0x8);
                    u64 v17 = At<u64>(loc8, 0x10);
                    m71 = m36;
                    m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17)));
                    m72 = v10;
                    m70 = v11;
                } else {
                    u64 v18 = At<u64>((void*)v13, 0x0);
                    At<f32>(loc8, 0x0) = v10;
                    At<f32>(loc8, 0x4) = v11;
                    u64 v19 = At<u64>((void*)v18, 0x18);
                    u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v19)(v13, m34, vgetq_lane_f32(m35, 0), vgetq_lane_f32(m37, 0), v9, m39);
                    f32 m60;
                    v4f m63;
                    f32 m61;
                    f32 m59;
                    if ((u32)r0 != 0x7AA90231u) {
                        u64 v20 = At<u64>(loc8, 0x8);
                        u64 v21 = At<u64>(loc8, 0x10);
                        f32 v22 = At<f32>(loc8, 0x0);
                        f32 v23 = At<f32>(loc8, 0x4);
                        m60 = m36;
                        m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21)));
                        m61 = v22;
                        m59 = v23;
                    } else {
                        f32 v24 = At<f32>(a5, 0x0);
                        f32 v25 = At<f32>(a5, 0x4);
                        f32 v26 = At<f32>(a2, 0x48);
                        f32 v27 = At<f32>(a2, 0x4C);
                        f32 v28 = At<f32>(a5, 0x8);
                        f32 t27 = v25 * v27;
                        f32 v29 = At<f32>(a2, 0x50);
                        u32 v30 = At<u32>(a2, 0x0);
                        f32 t28 = __builtin_elementwise_fma(v26, v24, t27);
                        f32 t29 = __builtin_elementwise_fma(v29, v28, t28);
                        f32 v31 = At<f32>(a2, 0x58);
                        f32 v32 = At<f32>(a2, 0x5C);
                        f32 t30 = v25 * v32;
                        f32 t31 = __builtin_elementwise_fma(v31, v24, t30);
                        f32 v33 = At<f32>(a2, 0x60);
                        f32 t32 = __builtin_elementwise_fma(v33, v28, t31);
                        f32 v34 = At<f32>(a2, 0x68);
                        f32 v35 = At<f32>(a2, 0x6C);
                        f32 t33 = v25 * v35;
                        f32 t34 = __builtin_elementwise_fma(v34, v24, t33);
                        f32 v36 = At<f32>(a2, 0x70);
                        f32 t35 = __builtin_elementwise_fma(v36, v28, t34);
                        Floats3f r1 = Fn_71003AC640(self, a1, (u64)v30, (u64)(u32)a4);
                        f32 t36 = t29 + r1.f0;
                        f32 t37 = t32 + r1.f1;
                        f32 t38 = t35 + r1.f2;
                        f32 t39 = t36 - v0;
                        f32 t40 = t37 - v1;
                        f32 t41 = t38 - v2;
                        u32 t42 = __builtin_bit_cast(u32, t39);
                        u32 t43 = (u32)(0x7F800000u & ~ t42);
                        u32 t44 = __builtin_bit_cast(u32, t40);
                        u32 t45 = (u32)(0x7F800000u & ~ t44);
                        u32 t46 = __builtin_bit_cast(u32, t41);
                        u32 t47 = (u32)(0x7F800000u & ~ t46);
                        f32 m52;
                        v4f m55;
                        f32 m53;
                        f32 m51;
                        if (((t43 != 0x0u) ? t45 != 0x0u : 0) ? t47 == 0x0u : 1) {
                            u64 v37 = At<u64>(loc8, 0x8);
                            u64 v38 = At<u64>(loc8, 0x10);
                            f32 v39 = At<f32>(loc8, 0x0);
                            f32 v40 = At<f32>(loc8, 0x4);
                            m52 = m36;
                            m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
                            m53 = v39;
                            m51 = v40;
                        } else {
                            f32 t48 = t40 * t40;
                            f32 t49 = __builtin_elementwise_fma(t39, t39, t48);
                            f32 v41 = G_71013BE960;
                            f32 v42 = At<f32>(loc8, 0x0);
                            f32 v43 = At<f32>(loc8, 0x4);
                            f32 t50 = __builtin_elementwise_fma(t41, t41, t49);
                            f32 m44;
                            v4f m47;
                            f32 m45;
                            f32 m43;
                            if (!(t50 >= v41)) {
                                u64 v44 = At<u64>(loc8, 0x8);
                                u64 v45 = At<u64>(loc8, 0x10);
                                m44 = m36;
                                m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)));
                                m45 = v42;
                                m43 = v43;
                            } else {
                                u64 v46 = At<u64>(loc8, 0x8);
                                u64 v47 = At<u64>(loc8, 0x10);
                                f32 t51 = v42 * t40;
                                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
                                f32 t53 = __builtin_elementwise_fma(t39, __builtin_bit_cast(f32, (u32)v46), t51);
                                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t55 = __builtin_elementwise_fma(t41, v43, t53);
                                v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                                f32 t57 = m36 - t55;
                                v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0), vreinterpretq_u64_f32(t52), 1));
                                v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                                v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t59, t56)), vdup_n_f32(0));
                                v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                                f32 t62 = (t57 >= 0.0f) ? t55 : m36;
                                v4f t63 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t61)), vdup_n_f32(0));
                                v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t63)), vdup_n_f32(0));
                                v4f t65 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t61, t64)), vdup_n_f32(0));
                                v4f t66 = vcombine_f32(vget_low_f32(vmulq_f32(t63, t65)), vdup_n_f32(0));
                                v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t66)), vdup_n_f32(0));
                                v4f t68 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t61, t67)), vdup_n_f32(0));
                                v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t68)), vdup_n_f32(0));
                                v4f t70 = vmulxq_laneq_f32(t58, t69, 0);
                                f32 t71 = vgetq_lane_f32(t70, 2);
                                f32 t72 = vgetq_lane_f32(t70, 1);
                                m44 = t62;
                                m47 = t70;
                                m45 = t72;
                                m43 = t71;
                            }
                            m52 = m44;
                            m55 = m47;
                            m53 = m45;
                            m51 = m43;
                        }
                        m60 = m52;
                        m63 = m55;
                        m61 = m53;
                        m59 = m51;
                    }
                    m71 = m60;
                    m74 = m63;
                    m72 = m61;
                    m70 = m59;
                }
                m82 = m71;
                m85 = m74;
                m83 = m72;
                m81 = m70;
            }
            m93 = m82;
            m96 = m85;
            m94 = m83;
            m92 = m81;
        }
        m104 = m93;
        m107 = m96;
        m105 = m94;
        m103 = m92;
    }
    f32 v48 = At<f32>(a2, 0x7C);
    f32 t73 = m104 - v48;
    f32 t74 = v48 - t73;
    f32 t75 = (t74 >= 0.0f) ? v48 : t73;
    At<f32>(loc20, 0xC) = t75;
    u8 t76 = __atomic_load_n((u8*)(G_7101882040 + 0x10), __ATOMIC_ACQUIRE);
    At<u64>(loc8, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m107), 0);
    At<u64>(loc8, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m107), 1);
    v4f m121;
    if ((((u32)t76 >> 0) & 1) == 0) {
        u64 r2 = Fn___cxa_guard_acquire(G_7101882040 + 0x10);
        u64 v49 = At<u64>(loc8, 0x8);
        u64 v50 = At<u64>(loc8, 0x10);
        v4f m115;
        if ((u32)r2 == 0) {
            m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
        } else {
            u64 r3 = Fn_71005077AC();
            At<u32>(loc20, 0x10) = (u32)r3;
            Fn_71005077D4(G_7101882040, (loc20 + 0x10));
            Fn___cxa_guard_release(G_7101882040 + 0x10);
            u64 v51 = At<u64>(loc8, 0x8);
            u64 v52 = At<u64>(loc8, 0x10);
            m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
        }
        m121 = m115;
    } else {
        m121 = m107;
    }
    f32 v53 = At<f32>(loc20, 0xC);
    u64 v54 = self->mUnk6F02B8;
    f32 t77 = vgetq_lane_f32(m121, 0) * v53;
    f32 t78 = m105 * v53;
    f32 t79 = m103 * v53;
    f32 t80 = v0 + t77;
    f32 t81 = v1 + t78;
    f32 t82 = v2 + t79;
    v4f m127;
    u64 m128;
    if (v54 == 0) {
        Fn_710017316C(self);
        u64 v55 = At<u64>(loc8, 0x8);
        u64 v56 = At<u64>(loc8, 0x10);
        u64 v57 = self->mUnk6F02B8;
        m127 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56)));
        m128 = v57;
    } else {
        m127 = m121;
        m128 = v54;
    }
    f32 t83 = -(vgetq_lane_f32(m127, 0));
    f32 t84 = -(m105);
    u32 v58 = G_71013CB294;
    f32 t85 = -(m103);
    At<f32>(loc20, 0x0) = t83;
    At<f32>(loc20, 0x4) = t84;
    At<u32>(loc20, 0x20) = v58;
    At<u32>(loc20, 0x24) = v58;
    At<u32>(loc20, 0x28) = v58;
    At<f32>(loc20, 0x8) = t85;
    At<u64>(loc20, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(loc20, 0x10) = G_710179FBD0;
    At<u64>(loc20, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<f32>(loc20, 0x34) = t80;
    At<f32>(loc20, 0x38) = t81;
    At<f32>(loc20, 0x3C) = t82;
    At<f32>(loc20, 0x40) = f0;
    At<u32>(loc20, 0x44) = 0x0;
    At<u8>(loc20, 0x48) = 0x0;
    u64 r7 = Fn_71001E1B30(m128, (loc20 + 0x10), G_71013C0168, a3, G_7101882040, 0xFFFFFFFF, (loc20 + 0x0), (loc20 + 0xC));
    if ((((u32)r7 >> 0) & 1) != 0) {
        f32 v59 = At<f32>(loc20, 0xC);
        f32 t86 = m105 * v59;
        u64 v60 = At<u64>(loc8, 0x8);
        u64 v61 = At<u64>(loc8, 0x10);
        f32 t87 = __builtin_bit_cast(f32, (u32)v60) * v59;
        f32 t88 = m103 * v59;
        f32 t89 = t80 - t87;
        f32 t90 = t81 - t86;
        f32 t91 = t82 - t88;
        At<f32>(a6, 0x0) = t89;
        At<f32>(a6, 0x4) = t90;
        At<f32>(a6, 0x8) = t91;
    }
    u32 t92 = (u32)((u32)r7 & 0x1u);
    return t92;
}
