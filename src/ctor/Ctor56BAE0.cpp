// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_710035ED20(u64, u64, f32) __asm__("Fn_710035ED20");
Floats3f Fn_7100372B80(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100372B80");
Result Fn_710055147C(u64, u64) __asm__("Fn_710055147C");
void Fn_71005714CC(void*) __asm__("Fn_71005714CC");
Result Fn_710063A490(u64, u64, u64) __asm__("Fn_710063A490");
f32 Fn_7100641FE0(f32, f32, f32, f32) __asm__("Fn_7100641FE0");
u64 Fn_7101162D14(u64, u64, f32, f32, f32, f32) __asm__("Fn_7101162D14");
f32 Fn_AngleBetween(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats4f Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
f32 Fn_acosf(f32) __asm__("acosf");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj56BAE0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_710056BAE0(Obj56BAE0* self, u64 a1, u8* a2, f32 f0, f32 f1) __asm__("Fn_710056BAE0");

// 0x710056BAE0
u64 Fn_710056BAE0(Obj56BAE0* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    alignas(16) u8 loc10[0x40];
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x30);
    f32 m0;
    f32 m1;
    u64 m24;
    f32 m23;
    f32 m22;
    f32 m21;
    f32 m36;
    f32 m37;
    f32 m35;
    u64 m63;
    f32 m57;
    f32 m56;
    f32 m41;
    f32 m54;
    f32 m44;
    f32 m55;
    f32 m48;
    f32 m42;
    f32 m67;
    f32 m73;
    f32 m53;
    f32 m78;
    f32 m82;
    v4f m69;
    f32 m81;
    f32 m79;
    f32 m80;
    u64 m88;
    u64 m114;
    f32 m104;
    u64 m125;
    f32 m58;
    f32 m83;
    f32 m109;
    f32 m120;
    u64 m144;
    if (v1 == 0) {
        m0 = f0;
        m1 = f1;
        goto tail0;
    } else {
        f32 v2 = At<f32>((void*)v0, 0x20);
        f32 t0 = v2 + -180.0f;
        f32 v3 = At<f32>(G_71013BEEAC, 0);
        f32 t1 = __builtin_fabsf(t0);
        if (t1 < v3) {
            goto tail7;
        } else {
            m0 = t1;
            m1 = v3;
            goto tail0;
        }
    }
    tail0:;
    {
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x18);
        u64 r0 = ((u64 (*)(void*, f32, f32))v5)(a2, m0, m1);
        u64 m19;
        if (r0 == 0) {
            m19 = r0;
        } else {
            u64 v6 = At<u64>(a2, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x20);
            u64 r1 = ((u64 (*)(void*))v7)(a2);
            if (!(r1 == 0)) {
                u32 v8 = (u32)At<u8>((void*)r0, 0x68);
                if (v8 == 0) {
                    goto tail8;
                } else {
                    u32 v9 = (u32)At<u8>((void*)r1, 0x68);
                    if (v9 == 0) {
                        goto tail8;
                    } else {
                        f32 v10 = At<f32>((void*)r1, 0x44);
                        f32 v11 = At<f32>((void*)r1, 0x54);
                        f32 v12 = At<f32>((void*)r1, 0x64);
                        u64 v13 = At<u64>((void*)r1, 0x0);
                        u64 v14 = At<u64>((void*)r0, 0x0);
                        Floats4f r2 = Fn_memcpy((loc10 + 0x10), (u8*)r0 + 0x38, 0x30);
                        u64 v15 = self->mUnk08;
                        u32 v16 = At<u32>((void*)v15, 0x1C);
                        if (v16 == 0x2u) {
                            if (!(v14 == 0)) {
                                Floats3f r3 = Fn_7100372B80(a1, v14, r2.f0, r2.f1, r2.f2, r2.f3);
                                f32 t2 = r3.f1 * r3.f1;
                                f32 t3 = __builtin_elementwise_fma(r3.f0, r3.f0, t2);
                                f32 t4 = __builtin_elementwise_fma(r3.f2, r3.f2, t3);
                                f32 t5 = t4 + -1.0f;
                                f32 v17 = At<f32>(G_71013BEEAC, 0);
                                f32 t6 = __builtin_fabsf(t5);
                                if (!(!(t6 < v17))) {
                                    At<f32>(loc10, 0x18) = r3.f0;
                                    At<f32>(loc10, 0x28) = r3.f1;
                                    At<f32>(loc10, 0x38) = r3.f2;
                                    Fn_71005714CC((loc10 + 0x10));
                                }
                            }
                            m24 = v13;
                            m23 = v11;
                            m22 = v10;
                            m21 = v12;
                            goto tail1;
                        }
                        if (!(v16 == 0x1u)) {
                            m24 = v13;
                            m23 = v11;
                            m22 = v10;
                            m21 = v12;
                            goto tail1;
                        }
                        if (v14 == 0) {
                            m24 = v13;
                            m23 = v11;
                            m22 = v10;
                            m21 = v12;
                            goto tail1;
                        }
                        u64 r5 = Fn_7101162D14(v14, a1, r2.f0, r2.f1, r2.f2, r2.f3);
                        if (r5 == 0) {
                            m24 = v13;
                            m23 = v11;
                            m22 = v10;
                            m21 = v12;
                            goto tail1;
                        }
                        new ((loc10 + 0x10)) Result(Fn_710055147C(r5, a1));
                        if (!(v13 == 0)) {
                            new ((loc10 + 0x0)) Result(Fn_710063A490(r5, a1, v13));
                            u32 v18 = (u32)At<u8>(loc10, 0xC);
                            f32 v19 = At<f32>(loc10, 0x8);
                            f32 v20 = At<f32>(loc10, 0x0);
                            f32 v21 = At<f32>(loc10, 0x4);
                            f32 t7 = (v18 == 0x0u) ? v10 : v20;
                            f32 t8 = (v18 == 0x0u) ? v11 : v21;
                            f32 t9 = (v18 == 0x0u) ? v12 : v19;
                            m24 = v13;
                            m23 = t8;
                            m22 = t7;
                            m21 = t9;
                            goto tail1;
                        }
                        m36 = v10;
                        m37 = v11;
                        m35 = v12;
                        goto tail2;
                    }
                }
            }
            m19 = r1;
        }
        m144 = m19;
        goto tail10;
    }
    tail1:;
    {
        u64 v22 = self->mUnk08;
        u32 v23 = (u32)At<u8>((void*)v22, 0x32);
        f32 m32;
        f32 m33;
        f32 m31;
        if (v23 != 0) {
            f32 m28;
            f32 m29;
            f32 m27;
            if (m24 == 0) {
                m28 = m22;
                m29 = m23;
                m27 = m21;
            } else {
                f32 v24 = At<f32>((void*)v22, 0x2C);
                Floats3f r8 = Fn_710035ED20(a1, m24, v24);
                u64 v25 = At<u64>((void*)m24, 0x38);
                f32 v26 = At<f32>((void*)v25, 0x3C);
                f32 v27 = At<f32>((void*)v25, 0x40);
                f32 t10 = r8.f1 - v27;
                f32 t11 = r8.f0 - v26;
                f32 v28 = At<f32>((void*)v25, 0x44);
                f32 t12 = m23 + t10;
                f32 t13 = r8.f2 - v28;
                f32 t14 = m22 + t11;
                f32 t15 = m21 + t13;
                m28 = t14;
                m29 = t12;
                m27 = t15;
            }
            m32 = m28;
            m33 = m29;
            m31 = m27;
        } else {
            m32 = m22;
            m33 = m23;
            m31 = m21;
        }
        m36 = m32;
        m37 = m33;
        m35 = m31;
        goto tail2;
    }
    tail2:;
    {
        u64 v29 = self->mUnk08;
        f32 v30 = At<f32>((void*)v29, 0x10);
        f32 v31 = At<f32>((void*)v29, 0x8);
        f32 v32 = At<f32>((void*)v29, 0xC);
        f32 v33 = At<f32>(loc10, 0x10);
        f32 v34 = At<f32>(loc10, 0x14);
        f32 t16 = v32 * v34;
        f32 v35 = At<f32>(loc10, 0x18);
        f32 v36 = At<f32>(loc10, 0x1C);
        f32 t17 = m36 - v36;
        f32 v37 = At<f32>(loc10, 0x20);
        f32 v38 = At<f32>(loc10, 0x24);
        f32 t18 = __builtin_elementwise_fma(v33, v31, t16);
        f32 v39 = At<f32>(loc10, 0x28);
        f32 v40 = At<f32>(loc10, 0x2C);
        f32 t19 = m37 - v40;
        f32 t20 = __builtin_elementwise_fma(v35, v30, t18);
        f32 t21 = v32 * v38;
        f32 t22 = __builtin_elementwise_fma(v37, v31, t21);
        f32 t23 = __builtin_elementwise_fma(v39, v30, t22);
        f32 v41 = At<f32>(loc10, 0x30);
        f32 v42 = At<f32>(loc10, 0x34);
        f32 t24 = v32 * v42;
        f32 v43 = At<f32>(loc10, 0x38);
        f32 v44 = At<f32>(loc10, 0x3C);
        f32 t25 = __builtin_elementwise_fma(v41, v31, t24);
        f32 t26 = m35 - v44;
        f32 t27 = t19 * v38;
        f32 t28 = __builtin_elementwise_fma(t17, v34, t27);
        f32 t29 = __builtin_elementwise_fma(v43, v30, t25);
        At<f32>(loc10, 0x0) = t20;
        At<f32>(loc10, 0x4) = t23;
        f32 t30 = __builtin_elementwise_fma(t26, v42, t28);
        At<f32>(loc10, 0x8) = t29;
        f32 t31 = v34 * t30;
        f32 t32 = v38 * t30;
        f32 t33 = v42 * t30;
        f32 v45 = At<f32>(G_71013BEE0C, 0);
        f32 t34 = t17 - t31;
        f32 t35 = __builtin_fabsf(t17 - t31);
        f32 t36 = t19 - t32;
        f32 t37 = t26 - t33;
        At<f32>(loc4, 0x0) = t34;
        At<f32>(loc4, 0x4) = t36;
        At<f32>(loc4, 0x8) = t37;
        if (!(t35 < v45)) {
            m63 = v29;
            m57 = v37;
            m56 = t36;
            m41 = v33;
            m54 = t34;
            m44 = v41;
            m55 = t37;
            m48 = t23;
            m42 = t20;
            m53 = t29;
            m58 = t30;
            goto tail3;
        } else {
            f32 t38 = __builtin_fabsf(t19 - t32);
            if (!(t38 < v45)) {
                m63 = v29;
                m57 = v37;
                m56 = t36;
                m41 = v33;
                m54 = t34;
                m44 = v41;
                m55 = t37;
                m48 = t23;
                m42 = t20;
                m53 = t29;
                m58 = t30;
                goto tail3;
            } else {
                f32 t39 = __builtin_fabsf(t26 - t33);
                if (t39 < v45) {
                    goto tail7;
                } else {
                    m63 = v29;
                    m57 = v37;
                    m56 = t36;
                    m41 = v33;
                    m54 = t34;
                    m44 = v41;
                    m55 = t37;
                    m48 = t23;
                    m42 = t20;
                    m53 = t29;
                    m58 = t30;
                    goto tail3;
                }
            }
        }
    }
    tail3:;
    {
        u32 v46 = (u32)At<u8>((void*)m63, 0x30);
        if (v46 == 0) {
            f32 t40 = m57 * m56;
            f32 t41 = __builtin_elementwise_fma(m41, m54, t40);
            f32 t42 = __builtin_elementwise_fma(m44, m55, t41);
            f32 r9 = Fn_AngleBetween((loc4 + 0x0), (loc10 + 0x0), m41, t40, m48, t41, m54, m55, m56, m57);
            u64 v47 = self->mUnk08;
            f32 t43 = -(r9);
            f32 t44 = (t42 >= 0.0f) ? r9 : t43;
            f32 v48 = At<f32>(G_71013BEF24, 0);
            f32 v49 = At<f32>((void*)v47, 0x14);
            f32 v50 = At<f32>((void*)v47, 0x18);
            f32 t45 = v49 * v48;
            f32 t46 = v50 * v48;
            if ((!(t44 < t45)) ? !(t44 > t46) : 0) {
                m125 = v47;
                m120 = m58;
                goto tail6;
            } else {
                goto tail8;
            }
        } else {
            f32 t47 = m54 * m54;
            f32 t48 = __builtin_elementwise_fma(m56, m56, t47);
            v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t50 = __builtin_elementwise_fma(m55, m55, t48);
            f32 m66;
            if (!(t50 > 0.0f)) {
                m66 = 0.0f;
            } else {
                f64 v51 = At<f64>(G_71013BF2E0, 0);
                v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t49, 0);
                v4f t52 = vcombine_f32(vget_low_f32(vmaxq_f32(t51, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                f32 t60 = t50 * vgetq_lane_f32(t59, 0);
                m66 = t60;
            }
            m67 = m42;
            m73 = m48;
            m78 = m53;
            m82 = m66;
            m69 = t49;
            m81 = m56;
            m79 = m54;
            m80 = m55;
            m88 = m63;
            m83 = m58;
            goto tail4;
        }
    }
    tail4:;
    {
        f32 t61 = m67 * m67;
        f32 t62 = __builtin_elementwise_fma(m73, m73, t61);
        f32 t63 = __builtin_elementwise_fma(m78, m78, t62);
        u64 m103;
        f32 m99;
        if (!(t63 > 0.0f)) {
            m103 = m88;
            m99 = 0.0f;
        } else {
            u64 m98;
            f32 m94;
            if (!(m82 > 1.1920928955078125e-07f)) {
                m98 = m88;
                m94 = 0.0f;
            } else {
                v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), m69, 0);
                f64 v52 = At<f64>(G_71013BF2E0, 0);
                v4f t65 = vcombine_f32(vget_low_f32(vmaxq_f32(t64, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vrsqrte_f32(vget_low_f32(t65)), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                f32 t73 = t63 * vgetq_lane_f32(t72, 0);
                u64 m93;
                f32 m89;
                if (!(t73 > 1.1920928955078125e-07f)) {
                    m93 = m88;
                    m89 = 0.0f;
                } else {
                    f32 t74 = m81 * m73;
                    f32 t75 = __builtin_elementwise_fma(m79, m67, t74);
                    f32 t76 = m82 * t73;
                    f32 t77 = __builtin_elementwise_fma(m80, m78, t75);
                    f32 t78 = t77 / t76;
                    f32 t79 = -1.0f - t78;
                    f32 t80 = (t79 >= 0.0f) ? -1.0f : t78;
                    f32 t81 = t80 + -1.0f;
                    f32 t82 = (t81 >= 0.0f) ? 1.0f : t80;
                    f32 r10 = Fn_acosf(t82);
                    u64 v53 = self->mUnk08;
                    m93 = v53;
                    m89 = r10;
                }
                m98 = m93;
                m94 = m89;
            }
            m103 = m98;
            m99 = m94;
        }
        m114 = m103;
        m104 = m99;
        m109 = m83;
        goto tail5;
    }
    tail5:;
    {
        f32 v54 = At<f32>((void*)m114, 0x20);
        f32 v55 = At<f32>(G_71013BED94, 0);
        f32 t83 = v54 * v55;
        f32 v56 = At<f32>(G_71013BE478, 0);
        [[gnu::nodebug]] f32 t84 = t83 * v56;
        if (m104 > t84) {
            goto tail8;
        } else {
            m125 = m114;
            m120 = m109;
            goto tail6;
        }
    }
    tail6:;
    {
        u32 v57 = (u32)At<u8>((void*)m125, 0x31);
        if (!(v57 != 0)) {
            goto tail7;
        }
        Floats4f r11 = Fn_Vec3Length((loc4 + 0x0));
        f32 r12 = Fn_7100641FE0(m120, r11.f0, r11.f2, r11.f3);
        u64 v58 = self->mUnk08;
        f32 v59 = At<f32>(G_71013BEF24, 0);
        f32 v60 = At<f32>((void*)v58, 0x24);
        f32 v61 = At<f32>((void*)v58, 0x28);
        f32 t85 = v60 * v59;
        f32 t86 = v61 * v59;
        u32 t87 = (u32)((!(r12 < t85)) ? 1 : 0);
        u32 t88 = (u32)((r12 > t86) ? 0x0u : t87);
        m144 = (u64)t88;
        goto tail10;
    }
    tail7:;
    {
        m144 = 0x1;
        goto tail10;
    }
    tail8:;
    {
        m144 = 0x0;
        goto tail10;
    }
    tail10:;
    return m144;
}
