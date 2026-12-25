// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100540590[] __asm__("g_7100540590");
extern u8 G_7101233CBC[] __asm__("g_7101233CBC");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100153C3C(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100153C3C");
Floats2f Fn_7100402328(void*, void*) __asm__("Fn_7100402328");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
Pair2 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct ObjCC1D98 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF2C];
    u32 mUnkF54;  // 0xF54
    u32 mUnkF58;  // 0xF58
    u8 mPadF5C[0x4];
    u32 mUnkF60;  // 0xF60
    u8 mPadF64[0x8];
    f32 mUnkF6C;  // 0xF6C
    u8 mPadF70[0x167C];
    u32 mUnk25EC;  // 0x25EC
};

u64 Fn_7100CC1D98(ObjCC1D98* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CC1D98");

// 0x7100CC1D98
u64 Fn_7100CC1D98(ObjCC1D98* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 m4;
    if ((u32)a2 == 0x2u) {
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
        if (!(r0 == 0)) {
            u32 v1 = At<u32>((void*)r0, 0x38);
            u32 t0 = (u32)(v1 - 0x1u);
            At<u32>((void*)r0, 0x38) = t0;
            u32 v2 = (u32)At<u8>((void*)r0, 0x3C);
            u64 t1 = (u64)((v2 == 0x0u) ? (u64)((u64)r0 + 0x40) : (u64)((u64)r0 + 0x188));
            u32 v3 = At<u32>((void*)t1, 0x0);
            u32 t2 = (u32)(v3 - 0x1u);
            At<u32>((void*)t1, 0x0) = t2;
        }
        u64 r1 = Fn_FindEntity4EA0D0(v0, a1);
        if (!(r1 == 0)) {
            u64 v4 = At<u64>((void*)r1, 0x208);
            u64 v5 = At<u64>((void*)v4, 0x0);
            At<u64>((void*)v5, 0x740) = 0x0;
            At<u64>((void*)v5, 0x738) = 0x0;
            At<u64>((void*)v5, 0x730) = 0x0;
            At<u64>((void*)v5, 0x728) = 0x0;
        }
        m4 = r1;
    } else {
        u64 m2;
        if ((u32)a2 == 0) {
            u32 v6 = self->mUnkF54;
            self->mUnkF58 = v6;
            self->mUnkF60 = 0xFFFFFFFF;
            u64 r2 = Fn_FindEntity4EA0D0(v0, a1);
            if (!(r2 == 0)) {
                u64 v7 = At<u64>((void*)r2, 0x208);
                u64 v8 = At<u64>((void*)v7, 0x0);
                At<void*>((void*)v8, 0x728) = self;
                At<void*>((void*)v8, 0x730) = G_7101233CBC;
                At<u64>((void*)v8, 0x738) = 0x0;
                At<u64>((void*)v8, 0x740) = 0x0;
            }
            u64 v9 = self->mUnk20;
            u64 r3 = Fn_FindEntity4EA1F0(v9, a1);
            u64 m0;
            if (r3 == 0) {
                m0 = r3;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100540590;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r4 = Fn_71004EA2D4(r3, (frame + 0x0));
                m0 = r4;
            }
            m2 = m0;
        } else {
            m2 = (u64)(u64)self;
        }
        m4 = m2;
    }
    u64 v10 = At<u64>((void*)v0, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m15;
    if ((u32)v11 == 0) {
        u64 t3 = (u64)(v10 + (v11 << 2));
        u64 m6;
        if (v10 == t3) {
            m6 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v12 = At<u64>((void*)v0, 0xB0);
            u64 t4 = (u64)(v10 - v10);
            u64 t5 = (u64)(v12 + t4);
            m6 = t5;
        }
        m15 = m6;
    } else {
        u64 t6 = (u64)(v11 << 2);
        u64 m9;
        u64 l0 = v10;
        u64 l1 = t6;
        for (;;) {
            u32 v13 = At<u32>((void*)l0, 0x0);
            if (v13 == 0xE7D5ED8Bu) {
                u64 t7 = (u64)(v10 + (v11 << 2));
                if ((u8*)l0 == (u8*)t7) {
                    m9 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v14 = At<u64>((void*)v0, 0xB0);
                    u64 t8 = (u64)(l0 - v10);
                    u64 t9 = (u64)(v14 + t8);
                    m9 = t9;
                    break;
                }
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m9 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m15 = m9;
    }
    u32 v15 = At<u32>((void*)m15, 0x0);
    u64 m92;
    if ((u32)(v15 + 0x1u) == 0) {
        m92 = m4;
    } else {
        u64 t11 = (u64)((u64)v15 & 0x1FFFFull);
        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
        u64 v16 = At<u64>((void*)t13, 0x0);
        u64 m87;
        if (v16 == 0) {
            m87 = m4;
        } else {
            u32 v17 = At<u32>((void*)v16, 0x18);
            u64 m82;
            if (v17 != v15) {
                m82 = m4;
            } else {
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t14 = (u32)(v18 & 0x6u);
                u64 m77;
                if (t14 != 0x2u) {
                    m77 = m4;
                } else {
                    u64 v19 = At<u64>((void*)v16, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    u64 r5 = ((u64 (*)(u64))v20)(v16);
                    u64 m72;
                    if ((u32)r5 != 0xE7D5ED8Bu) {
                        m72 = r5;
                    } else {
                        u64 v21 = At<u64>((void*)v16, 0x208);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        Fn_7100153C3C(v22, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 v23 = At<u64>((void*)v16, 0x208);
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        Floats2f r7 = Fn_7100402328(self, a1);
                        u64 xj7_0 = JUNK_X(0);
                        f32 v26 = At<f32>(self, 0xF64);
                        f32 t15 = f0 * 4.0f;
                        f32 t16 = __builtin_fabsf(r7.f0 - v26);
                        f32 m19;
                        if (!(t15 >= t16)) {
                            f32 t17 = r7.f0 - v26;
                            f32 t18 = (t17 >= 0.0f) ? 1.0f : -1.0f;
                            f32 t19 = __builtin_elementwise_fma(t15, t18, v26);
                            At<f32>(self, 0xF64) = t19;
                            m19 = t19;
                        } else {
                            u32 t20 = __builtin_bit_cast(u32, r7.f0);
                            u32 t21 = __builtin_bit_cast(u32, r7.f1);
                            u64 t22 = (u64)((u64)t20 | ((u64)t21 << 32));
                            At<u64>(self, 0xF64) = t22;
                            m19 = r7.f0;
                        }
                        u32 v27 = self->mUnk25EC;
                        At<u32>(self, 0xF68) = 0x0;
                        u64 m24;
                        u64 m23;
                        if ((u32)(v27 + 0x1u) == 0) {
                            m24 = (u64)v27;
                            m23 = xj7_0;
                        } else {
                            u32 v28 = (u32)At<u16>((void*)v25, 0x16);
                            u64 t23 = (u64)(v25 + (u64)v28);
                            u64 m22;
                            u64 m21;
                            if (((v27 >> 31) & 1) != 0) {
                                u32 t24 = __builtin_bit_cast(u32, m19);
                                Pair2 p8 = Fn_RunOpsE56A68(t23, (u64)v27, (u64)t24);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                m22 = y8;
                                m21 = r8;
                            } else {
                                u64 t25 = (u64)(((u64)v27 >> 21) & 0x7);
                                u64 t26 = (u64)((u64)v27 & 0x3Full);
                                u64 t27 = (u64)&((u64*)(t23))[t25];
                                u64 v29 = At<u64>((void*)t27, 0x30);
                                u64 t28 = (u64)&((u64*)(v29))[t26];
                                u64 v30 = At<u64>((void*)t28, 0x0);
                                u32 t29 = (u32)((v27 >> 6) & 0x3FF);
                                u64 t30 = (u64)&((f32*)(v30))[(u64)(u32)t29];
                                At<f32>((void*)t30, 0x4) = m19;
                                m22 = (u64)v27;
                                m21 = t23;
                            }
                            m24 = m22;
                            m23 = m21;
                        }
                        f32 v31 = self->mUnkF6C;
                        u64 m68;
                        if (!(v31 > 0.0f)) {
                            m68 = m23;
                        } else {
                            u64 v32 = self->mUnk20;
                            u64 v33 = At<u64>((void*)v32, 0xF0);
                            u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xE8);
                            u64 m36;
                            if ((u32)v34 == 0) {
                                u64 t31 = (u64)(v33 + (v34 << 2));
                                u64 m25;
                                if (v33 == t31) {
                                    m25 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v35 = At<u64>((void*)v32, 0xB0);
                                    u64 t32 = (u64)(v33 - v33);
                                    u64 t33 = (u64)(v35 + t32);
                                    m25 = t33;
                                }
                                m36 = m25;
                            } else {
                                u64 t34 = (u64)(v34 << 2);
                                u64 m29;
                                u64 l2 = v33;
                                u64 l3 = t34;
                                for (;;) {
                                    u32 v36 = At<u32>((void*)l2, 0x0);
                                    if (v36 == 0x97EE0FEAu) {
                                        u64 t35 = (u64)(v33 + (v34 << 2));
                                        if (l2 == t35) {
                                            m29 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v37 = At<u64>((void*)v32, 0xB0);
                                            u64 t36 = (u64)(l2 - v33);
                                            u64 t37 = (u64)(v37 + t36);
                                            m29 = t37;
                                            break;
                                        }
                                    } else {
                                        u64 t38 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t38;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m29 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m36 = m29;
                            }
                            u32 v38 = At<u32>((void*)m36, 0x0);
                            u64 m64;
                            if ((u32)(v38 + 0x1u) == 0) {
                                m64 = m23;
                            } else {
                                u64 t39 = (u64)((u64)v38 & 0x1FFFFull);
                                u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                                u64 v39 = At<u64>((void*)t41, 0x0);
                                u64 m61;
                                if (v39 == 0) {
                                    m61 = m23;
                                } else {
                                    u32 v40 = At<u32>((void*)v39, 0x18);
                                    u64 m58;
                                    if (v40 != v38) {
                                        m58 = m23;
                                    } else {
                                        u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                        u32 t42 = (u32)(v41 & 0x6u);
                                        u64 m55;
                                        if (t42 != 0x2u) {
                                            m55 = m23;
                                        } else {
                                            u64 v42 = At<u64>((void*)v39, 0x0);
                                            u64 v43 = At<u64>((void*)v42, 0x10);
                                            u64 r9 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v43)(v39, m24, v31, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                            u64 m52;
                                            if ((u32)r9 != 0x97EE0FEAu) {
                                                m52 = r9;
                                            } else {
                                                u64 v44 = At<u64>((void*)v39, 0x0);
                                                u64 v45 = At<u64>((void*)v44, 0x10);
                                                u64 r10 = ((u64 (*)(u64))v45)(v39);
                                                if (!((u32)r10 != 0x97EE0FEAu)) {
                                                    f32 v46 = At<f32>((void*)v39, 0x598);
                                                    f32 t43 = v46 * v46;
                                                    f32 v47 = At<f32>((void*)v39, 0x5A0);
                                                    f32 t44 = __builtin_elementwise_fma(v47, v47, t43);
                                                    u64 v48 = At<u64>((void*)v21, 0x0);
                                                    f32 m40;
                                                    if (!(t44 > 0.0f)) {
                                                        m40 = 0.0f;
                                                    } else {
                                                        v4f t45 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                        f64 v49 = At<f64>(G_71013BF2E0, 0);
                                                        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t45, 0);
                                                        v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                                                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                                        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                                        f32 t55 = t44 * vgetq_lane_f32(t54, 0);
                                                        m40 = t55;
                                                    }
                                                    f32 v50 = self->mUnkF6C;
                                                    f32 t56 = m40 / v50;
                                                    f32 t57 = 0.25f - t56;
                                                    f32 t58 = (t57 >= 0.0f) ? 0.25f : t56;
                                                    f32 t59 = t58 + -2.0f;
                                                    f32 t60 = (t59 >= 0.0f) ? 2.0f : t58;
                                                    f32 v51 = At<f32>((void*)v48, 0x7B8);
                                                    f32 t61 = v51 * t60;
                                                    At<f32>((void*)v48, 0x7B8) = t61;
                                                }
                                                m52 = r10;
                                            }
                                            m55 = m52;
                                        }
                                        m58 = m55;
                                    }
                                    m61 = m58;
                                }
                                m64 = m61;
                            }
                            m68 = m64;
                        }
                        m72 = m68;
                    }
                    m77 = m72;
                }
                m82 = m77;
            }
            m87 = m82;
        }
        m92 = m87;
    }
    return m92;
}
