// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern f32 G_71019FDA88 __asm__("g_71019FDA88");
u64 Fn_TimersAF3534_Clear(u64, void*) __asm__("_ZN12TimersAF35345ClearEP12StateContext");

struct ObjAF3170 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

u64 InitAF3170(ObjAF3170* self, u8* a1);

// 0x7100AF3170
u64 InitAF3170(ObjAF3170* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
        return (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m9 = m0;  // cold
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x9007569Fu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m3 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        if ((u32)(v7 + 0x1u) == 0) {
            return (u64)(u64)self;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v8 = At<u64>((void*)t11, 0x0);
            if (v8 == 0) {
                return (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != v7) {
                    return (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    if (t12 != 0x2u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        if ((u32)r0 != 0x9007569Fu) {
                            return r0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r1 = ((u64 (*)(u64))v14)(v8);
                            if ((u32)r1 != 0x9007569Fu) {
                                return r1;
                            } else {
                                u32 v15 = At<u32>((void*)v8, 0xFD8);
                                if ((u32)(v15 + 0x1u) == 0) {
                                    return r1;
                                } else {
                                    u64 t13 = (u64)((u64)v15 & 0x1FFFFull);
                                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                    u64 v16 = At<u64>((void*)t15, 0x0);
                                    if (v16 == 0) {
                                        return r1;
                                    } else {
                                        u32 v17 = At<u32>((void*)v16, 0x18);
                                        if (v17 != v15) {
                                            return r1;
                                        } else {
                                            u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                            u32 t16 = (u32)(v18 & 0x6u);
                                            if (t16 != 0x2u) {
                                                return r1;
                                            } else {
                                                u64 t17 = (u64)(v8 + 0x1039ull);
                                                u32 v19 = (u32)At<u8>((void*)t17, 0x0);
                                                if (v19 == 0) {
                                                    return r1;
                                                } else {
                                                    u32 v20 = (u32)At<u8>((void*)t17, 0x1);
                                                    if (v20 == 0) {
                                                        return r1;
                                                    } else {
                                                        u64 v21 = At<u64>((void*)v1, 0xF0);
                                                        u64 v22 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                                                        u64 m22;
                                                        if ((u32)v22 == 0) {
                                                            u64 t18 = (u64)(v21 + (v22 << 2));
                                                            u64 m13;
                                                            if (v21 == t18) {
                                                                m13 = (u64)(u64)G_71013CE3C0;
                                                            } else {
                                                                u64 v23 = At<u64>((void*)v1, 0xB0);
                                                                u64 t19 = (u64)(v21 - v21);
                                                                u64 t20 = (u64)(v23 + t19);
                                                                m13 = t20;
                                                            }
                                                            m22 = m13;
                                                        } else {
                                                            u64 t21 = (u64)(v22 << 2);
                                                            u64 m16;
                                                            u64 l2 = v21;
                                                            u64 l3 = t21;
                                                            for (;;) {
                                                                u32 v24 = At<u32>((void*)l2, 0x0);
                                                                if (v24 == 0xE9D3DC6Eu) {
                                                                    u64 t22 = (u64)&((f32*)(v21))[v22];
                                                                    if (l2 == t22) {
                                                                        m16 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    } else {
                                                                        u64 v25 = At<u64>((void*)v1, 0xB0);
                                                                        u64 t23 = (u64)(l2 - v21);
                                                                        u64 t24 = (u64)(v25 + t23);
                                                                        m16 = t24;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t25 = (u64)(l3 - 0x4ull);
                                                                    if (l3 != 0x4ull) {
                                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                                        u64 nl3 = t25;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        continue;
                                                                    } else {
                                                                        m16 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m22 = m16;
                                                        }
                                                        u32 v26 = At<u32>((void*)m22, 0x0);
                                                        if ((u32)(v26 + 0x1u) == 0) {
                                                            return r1;
                                                        } else {
                                                            u64 t26 = (u64)((u64)v26 & 0x1FFFFull);
                                                            u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                                                            u64 v27 = At<u64>((void*)t28, 0x0);
                                                            if (v27 == 0) {
                                                                return r1;
                                                            } else {
                                                                u32 v28 = At<u32>((void*)v27, 0x18);
                                                                if (v28 != v26) {
                                                                    return r1;
                                                                } else {
                                                                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                                                    u32 t29 = (u32)(v29 & 0x6u);
                                                                    if (t29 != 0x2u) {
                                                                        return r1;
                                                                    } else {
                                                                        u64 v30 = At<u64>((void*)v27, 0x0);
                                                                        u64 v31 = At<u64>((void*)v30, 0x10);
                                                                        u64 r2 = ((u64 (*)(u64))v31)(v27);
                                                                        if ((u32)r2 != 0xE9D3DC6Eu) {
                                                                            return r2;
                                                                        } else {
                                                                            u64 v32 = At<u64>((void*)v27, 0x0);
                                                                            u64 v33 = At<u64>((void*)v32, 0x10);
                                                                            u64 r3 = ((u64 (*)(u64))v33)(v27);
                                                                            if ((u32)r3 != 0xE9D3DC6Eu) {
                                                                                return r3;
                                                                            } else {
                                                                                u32 v34 = self->mUnk80;
                                                                                u64 m57;
                                                                                u64 m55;
                                                                                if ((u32)(v34 + 0x1u) == 0) {
                                                                                    m57 = 0x0;
                                                                                    m55 = r3;
                                                                                } else {
                                                                                    u64 t30 = (u64)((u64)v34 & 0x1FFFFull);
                                                                                    u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                                                                                    u64 v35 = At<u64>((void*)t32, 0x0);
                                                                                    u64 m49;
                                                                                    u64 m47;
                                                                                    if (v35 == 0) {
                                                                                        m49 = 0x0;
                                                                                        m47 = r3;
                                                                                    } else {
                                                                                        u32 v36 = At<u32>((void*)v35, 0x18);
                                                                                        u64 m41;
                                                                                        u64 m39;
                                                                                        if (v36 != v34) {
                                                                                            m41 = 0x0;
                                                                                            m39 = r3;
                                                                                        } else {
                                                                                            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                                                                            u32 t33 = (u32)(v37 & 0x6u);
                                                                                            u64 m33;
                                                                                            u64 m31;
                                                                                            if (t33 != 0x2u) {
                                                                                                m33 = 0x0;
                                                                                                m31 = r3;
                                                                                            } else {
                                                                                                u64 v38 = At<u64>((void*)v35, 0x0);
                                                                                                u64 v39 = At<u64>((void*)v38, 0x10);
                                                                                                u64 r4 = ((u64 (*)(u64))v39)(v35);
                                                                                                u64 m26;
                                                                                                if ((u32)r4 != 0xC0281AE7u) {
                                                                                                    m26 = 0x0;
                                                                                                } else {
                                                                                                    m26 = v35;
                                                                                                }
                                                                                                m33 = m26;
                                                                                                m31 = r4;
                                                                                            }
                                                                                            m41 = m33;
                                                                                            m39 = m31;
                                                                                        }
                                                                                        m49 = m41;
                                                                                        m47 = m39;
                                                                                    }
                                                                                    m57 = m49;
                                                                                    m55 = m47;
                                                                                }
                                                                                f32 v40 = At<f32>((void*)v27, 0xD1C);
                                                                                f32 t34 = v40 * v40;
                                                                                f32 v41 = At<f32>((void*)v27, 0xD20);
                                                                                f32 t35 = __builtin_elementwise_fma(v41, v41, t34);
                                                                                f32 v42 = At<f32>((void*)v27, 0xD24);
                                                                                f32 t36 = __builtin_elementwise_fma(v42, v42, t35);
                                                                                f32 m59;
                                                                                if (!(t36 > 0.0f)) {
                                                                                    m59 = 0.0f;
                                                                                } else {
                                                                                    v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                                    f64 v43 = G_71013BF2E0;
                                                                                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t37, 0);
                                                                                    v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                                                                                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                                                                    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                                                                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                                                                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                                                                    v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                                                                                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                                                                    f32 t47 = t36 * vgetq_lane_f32(t46, 0);
                                                                                    m59 = t47;
                                                                                }
                                                                                f32 t48 = __builtin_fabsf(m59);
                                                                                f32 v44 = G_71013BEEAC;
                                                                                if (!(t48 < v44)) {
                                                                                    u64 v45 = self->mUnk20;
                                                                                    f32 v46 = At<f32>((void*)v8, 0x1030);
                                                                                    f32 v47 = At<f32>((void*)v8, 0x102C);
                                                                                    f32 v48 = At<f32>((void*)v8, 0x1034);
                                                                                    u64 v49 = At<u64>((void*)v45, 0x38);
                                                                                    f32 v50 = At<f32>((void*)v49, 0x0);
                                                                                    f32 v51 = At<f32>((void*)v49, 0x4);
                                                                                    f32 t49 = v46 * v51;
                                                                                    f32 v52 = At<f32>((void*)v49, 0x8);
                                                                                    f32 t50 = __builtin_elementwise_fma(v50, v47, t49);
                                                                                    f32 t51 = __builtin_elementwise_fma(v52, v48, t50);
                                                                                    f32 v53 = At<f32>((void*)v49, 0x10);
                                                                                    f32 v54 = At<f32>((void*)v49, 0x14);
                                                                                    f32 t52 = v46 * v54;
                                                                                    f32 v55 = At<f32>((void*)v49, 0x18);
                                                                                    f32 t53 = __builtin_elementwise_fma(v53, v47, t52);
                                                                                    f32 t54 = __builtin_elementwise_fma(v55, v48, t53);
                                                                                    f32 v56 = At<f32>((void*)v49, 0x20);
                                                                                    f32 v57 = At<f32>((void*)v49, 0x24);
                                                                                    f32 t55 = v46 * v57;
                                                                                    f32 v58 = At<f32>((void*)v49, 0x28);
                                                                                    f32 t56 = __builtin_elementwise_fma(v56, v47, t55);
                                                                                    f32 t57 = __builtin_elementwise_fma(v58, v48, t56);
                                                                                    f32 t58 = t54 * v41;
                                                                                    [[gnu::nodebug]] f32 t59 = __builtin_elementwise_fma(v40, t51, t58);
                                                                                    [[gnu::nodebug]] f32 t60 = __builtin_elementwise_fma(v42, t57, t59);
                                                                                    if (!(t60 > 0.0f)) {
                                                                                        f32 v59 = At<f32>((void*)m57, 0x90);
                                                                                        if (v59 > 0.0f) {
                                                                                            return Fn_TimersAF3534_Clear(m57, a1);
                                                                                        } else {
                                                                                            return m55;
                                                                                        }
                                                                                    } else {
                                                                                        u64 v60 = self->mUnk30;
                                                                                        v4f t61 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                                        f32 v61 = At<f32>((void*)v60, 0x68);
                                                                                        v4f t62 = vsetq_lane_f32(v61, t61, 0);
                                                                                        f32 v62 = G_71019FDA88;
                                                                                        v4f t63 = vcombine_f32(vrecpe_f32(vget_low_f32(t62)), vdup_n_f32(0));
                                                                                        [[gnu::nodebug]] f32 t64 = v62 * vgetq_lane_f32(t63, 0);
                                                                                        f32 t65 = m59 * t64;
                                                                                        At<f32>((void*)m57, 0x90) = t65;
                                                                                        return m55;
                                                                                    }
                                                                                } else {
                                                                                    f32 v63 = At<f32>((void*)m57, 0x90);
                                                                                    if (v63 > 0.0f) {
                                                                                        return Fn_TimersAF3534_Clear(m57, a1);
                                                                                    } else {
                                                                                        return m55;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
