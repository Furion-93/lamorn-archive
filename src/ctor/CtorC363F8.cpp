// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC363F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
};

void InitC363F8(ObjC363F8* self, u8* a1, f32 f0, f32 f1);

// 0x7100C363F8
void InitC363F8(ObjC363F8* self, u8* a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x40);
    f32 m17;
    f32 m18;
    if (v1 != 0) {
        f32 m7;
        f32 m8;
        if (v1 != 0x1u) {
            m7 = f0;
            m8 = f1;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0298ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 v4 = At<u64>((void*)v3, 0x188);
            u64 m1;
            if (v4 != 0) {
                m1 = (u64)(u64)(u8*)v4 + 0x18;
            } else {
                u64 v5 = At<u64>((void*)v3, 0x190);
                u64 t1 = (u64)((v5 == 0x0ull) ? (u64)(u64)((u8*)v3 + 0x8) : (u64)(u64)((u8*)v5 + 0x18));
                m1 = t1;
            }
            u32 v6 = At<u32>((void*)m1, 0x0);
            f64 v7 = At<f64>((void*)v0, 0x34);
            u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));
            u64 t4 = (u64)((u8*)t3) + 0x570160ull;
            u64 v8 = At<u64>((void*)t4, 0x0);
            u64 v9 = self->mUnk20;
            u64 v10 = At<u64>((void*)v9, 0x90);
            u64 v11 = At<u64>((void*)v8, 0x38);
            f64 v12 = At<f64>((void*)v10, 0x68);
            u64 v13 = At<u64>((void*)v10, 0x48);
            u64 v14 = At<u64>((void*)v10, 0x50);
            u64 v15 = At<u64>((void*)v10, 0x58);
            u64 v16 = At<u64>((void*)v10, 0x60);
            f32 v17 = At<f32>((void*)v11, 0xC);
            f32 v18 = At<f32>((void*)v10, 0x70);
            v4f t5 = vsetq_lane_f32(v18, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 2);
            u32 v19 = At<u32>((void*)v0, 0x3C);
            v4f t6 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t7 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f64 t8 = __builtin_bit_cast(f64, (u64)v19);
            v4f t9 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t5);
            v4f t10 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t5);
            f32 v20 = At<f32>((void*)v11, 0x1C);
            v4f t11 = vzip1q_f32(t9, t6);
            v4f t12 = vzip2q_f32(t9, t6);
            v4f t13 = vzip1q_f32(t10, t7);
            v4f t14 = vmulq_laneq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
            v4f t15 = vfmaq_laneq_f32(t14, t12, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
            v4f t16 = vfmaq_laneq_f32(t15, t13, vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)), 0);
            f32 v21 = At<f32>((void*)v11, 0x2C);
            u64 v22 = At<u64>((void*)v9, 0x38);
            f32 v23 = At<f32>((void*)v22, 0x3C);
            f32 v24 = At<f32>((void*)v22, 0x40);
            v4f t17 = vaddq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            f32 t18 = v23 + vgetq_lane_f32(t17, 0);
            f32 t19 = vgetq_lane_f32(t17, 2);
            f32 t20 = vgetq_lane_f32(t17, 1);
            f32 v25 = At<f32>((void*)v22, 0x44);
            f32 t21 = v25 + t19;
            f32 t22 = v24 + t20;
            f32 v26 = At<f32>((void*)v0, 0x44);
            f32 v27 = At<f32>((void*)v0, 0x48);
            f32 v28 = At<f32>(G_71013BEF18, 0);
            f32 t23 = __builtin_fabsf(v26 - v27);
            f32 m2;
            if (t23 < v28) {
                f32 t24 = v27 + v28;
                m2 = t24;
            } else {
                m2 = v27;
            }
            f32 t25 = v17 - t18;
            f32 t26 = v20 - t22;
            f32 t27 = v21 - t21;
            f32 t28 = v26 - m2;
            f32 t29 = t25 * t25;
            f32 t30 = __builtin_elementwise_fma(t26, t26, t29);
            f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
            f32 m3;
            if (!(t31 > 0.0f)) {
                m3 = 0.0f;
            } else {
                v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v29 = G_71013BF2E0;
                v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t32, 0);
                v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                f32 t42 = t31 * vgetq_lane_f32(t41, 0);
                m3 = t42;
            }
            f32 t43 = m3 - m2;
            f32 t44 = t43 / t28;
            f32 t45 = 0.0f - t44;
            f32 t46 = (t45 >= 0.0f) ? 0.0f : t44;
            f32 t47 = t46 + -1.0f;
            f32 t48 = (t47 >= 0.0f) ? 1.0f : t46;
            self->mUnk98 = t48;
            m7 = t48;
            m8 = 1.0f;
        }
        m17 = m7;
        m18 = m8;
    } else {
        self->mUnk98 = 1.0f;
        m17 = 1.0f;
        m18 = f1;
    }
    u64 v30 = self->mUnk80;
    u64 m123;
    f32 m119;
    f32 m120;
    if (v30 == 0) {
        m123 = (u64)(u64)self;
        m119 = m17;
        m120 = m18;
    } else {
        f32 v31 = At<f32>((void*)v0, 0x4C);
        f32 v32 = At<f32>((void*)v0, 0x1C);
        f32 v33 = At<f32>((void*)v0, 0x20);
        f32 t49 = v31 * v33;
        f32 v34 = At<f32>((void*)v0, 0x14);
        f32 v35 = At<f32>((void*)v0, 0x18);
        f32 v36 = self->mUnk94;
        f32 v37 = self->mUnk98;
        f32 v38 = self->mUnk90;
        f32 t50 = v37 * v36;
        f32 t51 = v34 * t49;
        f32 t52 = v35 * t49;
        f32 t53 = v32 * t49;
        f32 v39 = self->mUnk88;
        f32 v40 = self->mUnk8C;
        At<u32>((void*)v30, 0x84) = 0x3F800000;
        f32 t54 = v40 * t50;
        f32 t55 = v39 * t50;
        f32 t56 = v38 * t50;
        f32 t57 = t52 * t54;
        f32 t58 = t51 * t55;
        f32 t59 = t53 * t56;
        At<f32>((void*)v30, 0x78) = t58;
        At<f32>((void*)v30, 0x7C) = t57;
        At<f32>((void*)v30, 0x80) = t59;
        u64 v41 = self->mUnk80;
        u64 m115;
        f32 m111;
        f32 m112;
        if (v41 == 0) {
            m115 = (u64)(u64)self;
            m111 = t58;
            m112 = t57;
        } else {
            u32 v42 = (u32)self->mUnk1C;
            u32 t60 = (u32)(v42 & 0xF8u);
            u64 v43 = self->mUnk20;
            u64 m104;
            if (t60 != 0xD8u) {
                u32 v44 = (u32)At<u8>((void*)v41, 0x48);
                u64 m46;
                if (((v44 >> 1) & 1) != 0) {
                    u32 t61 = (u32)(v44 & 0xFFFFFFFDu);
                    u32 t62 = (u32)(t61 | 0x0u);
                    At<u8>((void*)v41, 0x48) = (u8)t62;
                    u64 m39;
                    if (((v44 >> 2) & 1) != 0) {
                        m39 = (u64)(u64)self;
                    } else {
                        u32 t63 = (u32)(t62 & 0x3u);
                        u64 m32;
                        if (t63 != 0x3u) {
                            m32 = (u64)(u64)self;
                        } else {
                            u64 v45 = At<u64>((void*)v41, 0x28);
                            u64 l0 = v45;
                            for (;;) {
                                u64 v46 = At<u64>((void*)l0, 0x0);
                                if (v46 != 0) {
                                    l0 = v46;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l0 + 0x78);
                            u64 v47 = At<u64>((void*)l0, 0x30);
                            At<u64>((void*)v41, 0x18) = v47;
                            At<u64>((void*)v41, 0x20) = 0x0;
                            if (!(v47 == 0)) {
                                At<u64>((void*)v47, 0x20) = v41;
                            }
                            u64 v48 = At<u64>((void*)l0, 0x38);
                            At<void*>((void*)l0, 0x38) = (u8*)v48 + 0x1;
                            u64 v49 = At<u64>((void*)l0, 0x28);
                            if (v49 == 0) {
                                At<u64>((void*)l0, 0x28) = v41;
                            }
                            u64 v50 = At<u64>((void*)l0, 0x30);
                            if (!(v50 != v47)) {
                                At<u64>((void*)l0, 0x30) = v41;
                            }
                            u64 r1 = Fn_7100063580(l0);
                            u64 v51 = At<u64>((void*)r1, 0x0);
                            Fn_71001C0B60(v51, (u8*)v41 + 0x38);
                            u64 r3 = Fn_nn_os_3((u8*)l0 + 0x78);
                            u32 v52 = (u32)At<u8>((void*)v41, 0x48);
                            u32 t64 = (u32)(v52 | 0x4u);
                            At<u8>((void*)v41, 0x48) = (u8)t64;
                            m32 = r3;
                        }
                        m39 = m32;
                    }
                    m46 = m39;
                } else {
                    m46 = (u64)(u64)self;
                }
                m104 = m46;
            } else {
                f32 v53 = At<f32>((void*)v41, 0x80);
                f32 v54 = At<f32>((void*)v41, 0x78);
                f32 v55 = At<f32>((void*)v41, 0x7C);
                f32 t65 = (v53 < v55) ? v55 : v53;
                f32 t66 = (t65 < v54) ? v54 : t65;
                u64 m97;
                if (t66 <= 0.0f) {
                    u32 v56 = (u32)At<u8>((void*)v41, 0x48);
                    u64 m68;
                    if (((v56 >> 1) & 1) != 0) {
                        u32 t67 = (u32)(v56 & 0xFFFFFFFDu);
                        u32 t68 = (u32)(t67 | 0x0u);
                        At<u8>((void*)v41, 0x48) = (u8)t68;
                        u64 m61;
                        if (((v56 >> 2) & 1) != 0) {
                            m61 = (u64)(u64)self;
                        } else {
                            u32 t69 = (u32)(t68 & 0x3u);
                            u64 m54;
                            if (t69 != 0x3u) {
                                m54 = (u64)(u64)self;
                            } else {
                                u64 v57 = At<u64>((void*)v41, 0x28);
                                u64 l1 = v57;
                                for (;;) {
                                    u64 v58 = At<u64>((void*)l1, 0x0);
                                    if (v58 != 0) {
                                        l1 = v58;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_nn_os((u8*)l1 + 0x78);
                                u64 v59 = At<u64>((void*)l1, 0x30);
                                At<u64>((void*)v41, 0x18) = v59;
                                At<u64>((void*)v41, 0x20) = 0x0;
                                if (!(v59 == 0)) {
                                    At<u64>((void*)v59, 0x20) = v41;
                                }
                                u64 v60 = At<u64>((void*)l1, 0x38);
                                At<void*>((void*)l1, 0x38) = (u8*)v60 + 0x1;
                                u64 v61 = At<u64>((void*)l1, 0x28);
                                if (v61 == 0) {
                                    At<u64>((void*)l1, 0x28) = v41;
                                }
                                u64 v62 = At<u64>((void*)l1, 0x30);
                                if (!(v62 != v59)) {
                                    At<u64>((void*)l1, 0x30) = v41;
                                }
                                u64 r5 = Fn_7100063580(l1);
                                u64 v63 = At<u64>((void*)r5, 0x0);
                                Fn_71001C0B60(v63, (u8*)v41 + 0x38);
                                u64 r7 = Fn_nn_os_3((u8*)l1 + 0x78);
                                u32 v64 = (u32)At<u8>((void*)v41, 0x48);
                                u32 t70 = (u32)(v64 | 0x4u);
                                At<u8>((void*)v41, 0x48) = (u8)t70;
                                m54 = r7;
                            }
                            m61 = m54;
                        }
                        m68 = m61;
                    } else {
                        m68 = (u64)(u64)self;
                    }
                    m97 = m68;
                } else {
                    u32 v65 = (u32)At<u8>((void*)v41, 0x48);
                    u64 m90;
                    if (((v65 >> 1) & 1) != 0) {
                        m90 = (u64)(u64)self;
                    } else {
                        u32 t71 = (u32)(v65 & 0xFFFFFFFDu);
                        u32 t72 = (u32)(t71 | 0x2u);
                        At<u8>((void*)v41, 0x48) = (u8)t72;
                        u64 m83;
                        if (((v65 >> 2) & 1) != 0) {
                            m83 = (u64)(u64)self;
                        } else {
                            u32 t73 = (u32)(t72 & 0x3u);
                            u64 m76;
                            if (t73 != 0x3u) {
                                m76 = (u64)(u64)self;
                            } else {
                                u64 v66 = At<u64>((void*)v41, 0x28);
                                u64 l2 = v66;
                                for (;;) {
                                    u64 v67 = At<u64>((void*)l2, 0x0);
                                    if (v67 != 0) {
                                        l2 = v67;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_nn_os((u8*)l2 + 0x78);
                                u64 v68 = At<u64>((void*)l2, 0x30);
                                At<u64>((void*)v41, 0x18) = v68;
                                At<u64>((void*)v41, 0x20) = 0x0;
                                if (!(v68 == 0)) {
                                    At<u64>((void*)v68, 0x20) = v41;
                                }
                                u64 v69 = At<u64>((void*)l2, 0x38);
                                At<void*>((void*)l2, 0x38) = (u8*)v69 + 0x1;
                                u64 v70 = At<u64>((void*)l2, 0x28);
                                if (v70 == 0) {
                                    At<u64>((void*)l2, 0x28) = v41;
                                }
                                u64 v71 = At<u64>((void*)l2, 0x30);
                                if (!(v71 != v68)) {
                                    At<u64>((void*)l2, 0x30) = v41;
                                }
                                u64 r9 = Fn_7100063580(l2);
                                u64 v72 = At<u64>((void*)r9, 0x0);
                                Fn_71001C0B60(v72, (u8*)v41 + 0x38);
                                u64 r11 = Fn_nn_os_3((u8*)l2 + 0x78);
                                u32 v73 = (u32)At<u8>((void*)v41, 0x48);
                                u32 t74 = (u32)(v73 | 0x4u);
                                At<u8>((void*)v41, 0x48) = (u8)t74;
                                m76 = r11;
                            }
                            m83 = m76;
                        }
                        m90 = m83;
                    }
                    m97 = m90;
                }
                m104 = m97;
            }
            u64 v74 = self->mUnk30;
            u64 v75 = self->mUnk80;
            u32 v76 = (u32)At<u8>((void*)v74, 0x10);
            f32 m107;
            f32 m108;
            if (v76 != 0) {
                f32 v77 = At<f32>((void*)v74, 0x8);
                m107 = v77;
                m108 = v77;
            } else {
                u64 v78 = At<u64>((void*)v43, 0x38);
                f32 v79 = At<f32>((void*)v78, 0x30);
                f32 v80 = At<f32>((void*)v78, 0x34);
                f32 t75 = v79 * 0.5f;
                f32 t76 = v80 * 0.5f;
                m107 = t75;
                m108 = t76;
            }
            At<f32>((void*)v75, 0x64) = m107;
            At<f32>((void*)v75, 0x68) = m108;
            u64 v81 = At<u64>((void*)v43, 0x38);
            u64 v82 = self->mUnk80;
            u64 v83 = At<u64>((void*)v81, 0x3C);
            u32 v84 = At<u32>((void*)v81, 0x44);
            At<u32>((void*)v82, 0x74) = v84;
            At<u64>((void*)v82, 0x6C) = v83;
            m115 = m104;
            m111 = m107;
            m112 = m108;
        }
        m123 = m115;
        m119 = m111;
        m120 = m112;
    }

}
