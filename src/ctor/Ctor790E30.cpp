// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
void Fn_71007912FC(void*, void*) __asm__("Fn_71007912FC");
u64 Fn_7100791360(u64, void*) __asm__("Fn_7100791360");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Pair2 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_acosf(f32) __asm__("acosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj790E30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x4];
    f32 mUnk13C;  // 0x13C
    u8 mPad140[0x4];
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    u8 mPad150[0x4];
    f32 mUnk154;  // 0x154
    u8 mPad158[0x4];
    f32 mUnk15C;  // 0x15C
    u8 mPad160[0x4];
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x1C];
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u8 mUnk190;  // 0x190
    u8 mUnk191;  // 0x191
    u8 mPad192[0x3];
    u8 mUnk195;  // 0x195
};

u64 Fn_7100790E30(Obj790E30* self, u8* a1, u64 a2) __asm__("Fn_7100790E30");

// 0x7100790E30
u64 Fn_7100790E30(Obj790E30* self, u8* a1, u64 a2) {
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 != 0) {
            if ((u32)a2 != 0x2u) {
                return (u64)(u64)self;
            } else {
                self->mUnk190 = 0x0;
                At<u16>(self, 0x192) = 0x100;
                At<u8>(self, 0x194) = 0x0;
                Fn_71007912FC(self, a1);
                return Fn_CEntityComponent_SendState(self, 0xE7ADE958, a1);
            }
        } else {
            self->mUnk190 = 0x1;
            At<u16>(self, 0x193) = 0x0;
            Fn_71007912FC(self, a1);
            u32 v0 = (u32)self->mUnk191;
            if (!(v0 == 0)) {
                u32 v1 = (u32)self->mUnk195;
                if (!(v1 == 0)) {
                    u64 v2 = self->mUnk30;
                    u32 v3 = (u32)At<u8>((void*)v2, 0x178);
                    if (!(v3 != 0)) {
                        u32 v4 = self->mUnk120;
                        u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
                        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                        u64 v5 = At<u64>((void*)t2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x10);
                        ((void (*)(u64))v7)(v5);
                        u64 v8 = At<u64>((void*)v5, 0x260);
                        u64 v9 = At<u64>((void*)v8, 0xF8);
                        u32 v10 = (u32)At<u16>((void*)v9, 0x1A);
                        if (!((u64)v10 == 0)) {
                            u64 t3 = (u64)(v9 + (u64)v10);  // warm 300
                            u64 l0 = t3;  // warm 300
                            for (;;) {  // warm 300
                                u32 v11 = (u32)At<u8>((void*)l0, 0x0);
                                u32 t4 = (u32)(v11 | 0x2u);
                                At<u8>((void*)l0, 0x0) = (u8)t4;
                                u64 v12 = At<u64>((void*)l0, 0x38);
                                if (v12 != 0) {
                                    l0 = v12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            u64 v13 = self->mUnk20;
            u64 v14 = At<u64>((void*)v13, 0x38);
            return Fn_memcpy((u8*)self + 0x13C, v14, 0x30);
        }
    } else {
        u64 v15 = self->mUnk30;
        u32 v16 = (u32)At<u8>((void*)v15, 0x176);
        u64 m49;
        void* m51;
        u64 m50;
        if (v16 != 0) {
            u32 v17 = self->mUnk188;
            u64 m46;
            void* m48;
            u64 m47;
            if ((u32)(v17 + 0x1u) == 0) {
                m46 = (u64)(u64)self;
                m48 = a1;
                m47 = (u64)(u64)a1;
            } else {
                Pair2 p5 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x8E647E3);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u64 m44;
                u64 m45;
                if ((u32)((u32)r5 + 0x1u) == 0) {
                    m44 = r5;
                    m45 = y5;
                } else {
                    u32 t5 = (u32)((u32)r5 & 0x1FFFFu);
                    u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 4);
                    u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
                    u64 v18 = At<u64>((void*)t7, 0x0);
                    u64 m41;
                    u64 m42;
                    if (v18 == 0) {
                        m41 = r5;
                        m42 = y5;
                    } else {
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        u64 m38;
                        u64 m39;
                        if (v19 != (u32)r5) {
                            m38 = r5;
                            m39 = y5;
                        } else {
                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                            u32 t8 = (u32)(v20 & 0x6u);
                            u64 m35;
                            u64 m36;
                            if (t8 != 0x2u) {
                                m35 = r5;
                                m36 = y5;
                            } else {
                                u64 v21 = At<u64>((void*)v18, 0x20);
                                u64 m32;
                                u64 m33;
                                if (v21 == 0) {
                                    m32 = r5;
                                    m33 = y5;
                                } else {
                                    u64 v22 = At<u64>((void*)v21, 0x38);
                                    f32 v23 = At<f32>((void*)v22, 0x4);
                                    f32 v24 = At<f32>((void*)v22, 0x14);
                                    f32 v25 = At<f32>((void*)v22, 0x24);
                                    f32 t9 = __builtin_elementwise_fma(v23, 0.0f, v24);
                                    f32 t10 = __builtin_elementwise_fma(v25, 0.0f, t9);
                                    f32 t11 = -1.0f - t10;
                                    f32 t12 = (t11 >= 0.0f) ? -1.0f : t10;
                                    f32 t13 = t12 + -1.0f;
                                    f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
                                    f32 r6 = Fn_acosf(t14);
                                    u32 v26 = self->mUnk120;
                                    u64 t15 = (u64)((u64)v26 & 0x1FFFFull);
                                    u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                                    u64 v27 = At<u64>((void*)t17, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x0);
                                    u64 v29 = At<u64>((void*)v28, 0x10);
                                    u64 r7 = ((u64 (*)(u64))v29)(v27);
                                    u32 v30 = self->mUnk188;
                                    u64 m30;
                                    u64 m31;
                                    if ((u32)(v30 + 0x1u) == 0) {
                                        m30 = r7;
                                        m31 = (u64)v30;
                                    } else {
                                        f32 v31 = At<f32>(G_71013BEE04, 0);
                                        u64 v32 = At<u64>((void*)v27, 0x260);
                                        f32 t18 = r6 * v31;
                                        u64 v33 = At<u64>((void*)v32, 0xF8);
                                        u32 v34 = (u32)At<u16>((void*)v33, 0x16);
                                        f32 t19 = t18 * 360.0f;
                                        u64 t20 = (u64)(v33 + (u64)v34);
                                        u64 m28;
                                        u64 m29;
                                        if (((v30 >> 31) & 1) != 0) {
                                            u32 t21 = __builtin_bit_cast(u32, t19);
                                            Pair2 p8 = Fn_RunOpsE56A68(t20, (u64)v30, (u64)t21);
                                            u64 r8 = p8.x;
                                            u64 y8 = p8.y;
                                            m28 = r8;
                                            m29 = y8;
                                        } else {
                                            u64 t22 = (u64)(((u64)v30 >> 21) & 0x7);
                                            u64 t23 = (u64)((u64)v30 & 0x3Full);
                                            u64 t24 = (u64)(t20 + (t22 << 3));
                                            u64 v35 = At<u64>((void*)t24, 0x30);
                                            u64 t25 = (u64)((u8*)v35) + (t23 << 3);
                                            u64 v36 = At<u64>((void*)t25, 0x0);
                                            u32 t26 = (u32)((v30 >> 6) & 0x3FF);
                                            u64 t27 = (u64)(v36 + ((u64)(u32)t26 << 2));
                                            At<f32>((void*)t27, 0x4) = t19;
                                            m28 = t20;
                                            m29 = (u64)v30;
                                        }
                                        m30 = m28;
                                        m31 = m29;
                                    }
                                    m32 = m30;
                                    m33 = m31;
                                }
                                m35 = m32;
                                m36 = m33;
                            }
                            m38 = m35;
                            m39 = m36;
                        }
                        m41 = m38;
                        m42 = m39;
                    }
                    m44 = m41;
                    m45 = m42;
                }
                m46 = m44;
                m48 = a1;
                m47 = m45;
            }
            m49 = m46;
            m51 = m48;
            m50 = m47;
        } else {
            m49 = (u64)(u64)self;
            m51 = a1;
            m50 = (u64)(u64)a1;
        }
        u32 v37 = self->mUnk18C;
        if ((u32)(v37 + 0x1u) != 0) {
            u32 v38 = self->mUnk134;
            if ((u32)(v38 + 0x1u) == 0) {
                return m49;
            } else {
                u64 t28 = (u64)((u64)v38 & 0x1FFFFull);
                u64 t30 = (u64)&((Elem10*)((u8*)m51 + 0x570160))[t28];
                u64 v39 = At<u64>((void*)t30, 0x0);
                if (v39 == 0) {
                    return m49;
                } else {
                    u32 v40 = At<u32>((void*)v39, 0x18);
                    if (v40 != v38) {
                        return m49;
                    } else {
                        u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                        u32 t31 = (u32)(v41 & 0x6u);
                        if (t31 != 0x2u) {
                            return m49;
                        } else {
                            u64 v42 = At<u64>((void*)v39, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x10);
                            u64 r9 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v43)(v39, m50, 0.0f, 0.0f, 0.0f, 0.0f);
                            if ((u32)r9 != 0x2095A979u) {
                                return r9;
                            } else {
                                u32 v44 = At<u32>((void*)v39, 0x120);
                                if ((u32)(v44 + 0x1u) == 0) {
                                    u64 r10 = Fn_7100791360(v39, m51);
                                    u32 v45 = At<u32>((void*)v39, 0x120);
                                    if ((u32)(v45 + 0x1u) == 0) {
                                        return r10;
                                    } else {
                                        u32 t32 = (u32)(v45 & 0x1FFFFu);
                                        u64 t33 = (u64)(((u64)t32 & 0xFFFFFFFF) << 4);
                                        u64 t34 = (u64)((u8*)m51 + 0x570160) + t33;
                                        u64 v46 = At<u64>((void*)t34, 0x0);
                                        if (v46 == 0) {
                                            return r10;
                                        } else {
                                            u32 v47 = At<u32>((void*)v46, 0x18);
                                            if (v47 != v45) {
                                                return r10;
                                            } else {
                                                u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                                u32 t35 = (u32)(v48 & 0x6u);
                                                if (t35 != 0x2u) {
                                                    return r10;
                                                } else {
                                                    u64 v49 = At<u64>((void*)v46, 0x20);
                                                    if (v49 == 0) {
                                                        return r10;
                                                    } else {
                                                        u32 v50 = (u32)At<u8>((void*)v49, 0x1C);
                                                        u32 t36 = (u32)(v50 & 0xF8u);
                                                        if (t36 != 0xD8u) {
                                                            return r10;
                                                        } else {
                                                            u64 v51 = At<u64>((void*)v49, 0x38);
                                                            f32 v52 = self->mUnk148;
                                                            f32 v53 = self->mUnk13C;
                                                            f32 v54 = self->mUnk14C;
                                                            f32 v55 = self->mUnk15C;
                                                            f32 v56 = At<f32>((void*)v51, 0x3C);
                                                            f32 t37 = v56 - v52;
                                                            u32 t38 = __builtin_bit_cast(u32, t37);
                                                            f32 m61;
                                                            v4f m64;
                                                            f32 m63;
                                                            if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                                                                m61 = 0.0f;
                                                                m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m63 = 0.0f;
                                                            } else {
                                                                f32 v57 = self->mUnk168;
                                                                f32 v58 = At<f32>((void*)v51, 0x44);
                                                                f32 t39 = v58 - v57;
                                                                u32 t40 = __builtin_bit_cast(u32, t39);
                                                                f32 m56;
                                                                v4f m59;
                                                                f32 m58;
                                                                if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                                                                    m56 = 0.0f;
                                                                    m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m58 = 0.0f;
                                                                } else {
                                                                    f32 t41 = __builtin_elementwise_fma(t37, t37, 0.0f);
                                                                    f32 v59 = At<f32>(G_71013BE960, 0);
                                                                    f32 t42 = __builtin_elementwise_fma(t39, t39, t41);
                                                                    f32 m52;
                                                                    v4f m55;
                                                                    f32 m54;
                                                                    if (!(t42 >= v59)) {
                                                                        m52 = 0.0f;
                                                                        m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                        m54 = 0.0f;
                                                                    } else {
                                                                        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                        f64 t44 = __builtin_bit_cast(f64, (u64)t40);
                                                                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                                                        v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
                                                                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                        v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
                                                                        v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                                                        v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                                                                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                                                        v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                                                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                                                        v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                                                                        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                                                        v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
                                                                        f32 t58 = vgetq_lane_f32(t57, 2);
                                                                        f32 t59 = vgetq_lane_f32(t57, 1);
                                                                        m52 = t59;
                                                                        m55 = t57;
                                                                        m54 = t58;
                                                                    }
                                                                    m56 = m52;
                                                                    m59 = m55;
                                                                    m58 = m54;
                                                                }
                                                                m61 = m56;
                                                                m64 = m59;
                                                                m63 = m58;
                                                            }
                                                            f32 v60 = self->mUnk154;
                                                            f32 t60 = v54 * m61;
                                                            f32 t61 = __builtin_elementwise_fma(v53, vgetq_lane_f32(m64, 0), t60);
                                                            f32 v61 = self->mUnk144;
                                                            f32 t62 = __builtin_elementwise_fma(v55, m63, t61);
                                                            u32 v62 = self->mUnk120;
                                                            u64 t63 = (u64)((u64)v62 & 0x1FFFFull);
                                                            f32 t64 = m61 * v60;
                                                            f32 v63 = self->mUnk164;
                                                            f32 t65 = __builtin_elementwise_fma(v61, vgetq_lane_f32(m64, 0), t64);
                                                            u64 t67 = (u64)&((Elem10*)((u8*)m51 + 0x570160))[t63];
                                                            u64 v64 = At<u64>((void*)t67, 0x0);
                                                            u64 v65 = self->mUnk30;
                                                            f32 t68 = __builtin_elementwise_fma(v63, m63, t65);
                                                            f32 v66 = At<f32>((void*)v65, 0x164);
                                                            u64 v67 = At<u64>((void*)v64, 0x0);
                                                            u64 v68 = At<u64>((void*)v67, 0x10);
                                                            f32 t69 = (t62 < 0.0f) ? -1.0f : 1.0f;
                                                            f32 t70 = (t68 < 0.0f) ? t69 : t62;
                                                            u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v68)(v64, t62, t68, t69, 1.0f, v63, m63, -1.0f, t65);
                                                            u32 v69 = self->mUnk18C;
                                                            if ((u32)(v69 + 0x1u) == 0) {
                                                                return r11;
                                                            } else {
                                                                u64 v70 = At<u64>((void*)v64, 0x260);
                                                                f32 t71 = v66 * t70;
                                                                u64 v71 = At<u64>((void*)v70, 0xF8);
                                                                u32 v72 = (u32)At<u16>((void*)v71, 0x16);
                                                                u64 t72 = (u64)(v71 + (u64)v72);
                                                                if (((v69 >> 31) & 1) != 0) {
                                                                    u32 t73 = __builtin_bit_cast(u32, t71);
                                                                    return ((u64 (*)(u64, u64, u64))Fn_RunOpsE56A68)(t72, (u64)v69, (u64)t73);
                                                                } else {
                                                                    u64 t74 = (u64)(((u64)v69 >> 21) & 0x7);
                                                                    u64 t75 = (u64)((u64)v69 & 0x3Full);
                                                                    u64 t76 = (u64)(t72 + (t74 << 3));
                                                                    u64 v73 = At<u64>((void*)t76, 0x30);
                                                                    u64 t77 = (u64)((u8*)v73) + (t75 << 3);
                                                                    u64 v74 = At<u64>((void*)t77, 0x0);
                                                                    u32 t78 = (u32)((v69 >> 6) & 0x3FF);
                                                                    u64 t79 = (u64)(v74 + ((u64)(u32)t78 << 2));
                                                                    At<f32>((void*)t79, 0x4) = t71;
                                                                    return t72;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u32 t80 = (u32)(v44 & 0x1FFFFu);
                                    u64 t81 = (u64)(((u64)t80 & 0xFFFFFFFF) << 4);
                                    u64 t82 = (u64)((u8*)m51 + 0x570160) + t81;
                                    u64 v75 = At<u64>((void*)t82, 0x0);
                                    if (v75 == 0) {
                                        return r9;
                                    } else {
                                        u32 v76 = At<u32>((void*)v75, 0x18);
                                        if (v76 != v44) {
                                            return r9;
                                        } else {
                                            u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                                            u32 t83 = (u32)(v77 & 0x6u);
                                            if (t83 != 0x2u) {
                                                return r9;
                                            } else {
                                                u64 v78 = At<u64>((void*)v75, 0x20);
                                                if (v78 == 0) {
                                                    return r9;
                                                } else {
                                                    u32 v79 = (u32)At<u8>((void*)v78, 0x1C);
                                                    u32 t84 = (u32)(v79 & 0xF8u);
                                                    if (t84 != 0xD8u) {
                                                        return r9;
                                                    } else {
                                                        u64 v80 = At<u64>((void*)v78, 0x38);
                                                        f32 v81 = self->mUnk148;
                                                        f32 v82 = self->mUnk13C;
                                                        f32 v83 = self->mUnk14C;
                                                        f32 v84 = self->mUnk15C;
                                                        f32 v85 = At<f32>((void*)v80, 0x3C);
                                                        f32 t85 = v85 - v81;
                                                        u32 t86 = __builtin_bit_cast(u32, t85);
                                                        f32 m76;
                                                        v4f m79;
                                                        f32 m78;
                                                        if ((u32)(0x7F800000u & (u32)~t86) == 0) {
                                                            m76 = 0.0f;
                                                            m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m78 = 0.0f;
                                                        } else {
                                                            f32 v86 = self->mUnk168;
                                                            f32 v87 = At<f32>((void*)v80, 0x44);
                                                            f32 t87 = v87 - v86;
                                                            u32 t88 = __builtin_bit_cast(u32, t87);
                                                            f32 m71;
                                                            v4f m74;
                                                            f32 m73;
                                                            if ((u32)(0x7F800000u & (u32)~t88) == 0) {
                                                                m71 = 0.0f;
                                                                m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m73 = 0.0f;
                                                            } else {
                                                                f32 t89 = __builtin_elementwise_fma(t85, t85, 0.0f);
                                                                f32 v88 = At<f32>(G_71013BE960, 0);
                                                                f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
                                                                f32 m67;
                                                                v4f m70;
                                                                f32 m69;
                                                                if (!(t90 >= v88)) {
                                                                    m67 = 0.0f;
                                                                    m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                    m69 = 0.0f;
                                                                } else {
                                                                    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                    f64 t92 = __builtin_bit_cast(f64, (u64)t88);
                                                                    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                                                    v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t91), 1));
                                                                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                    v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t93)), vdup_n_f32(0));
                                                                    v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                                                                    v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
                                                                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                                                    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                                                                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                                                                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                                                                    v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
                                                                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                                                                    v4f t105 = vmulxq_laneq_f32(t94, t104, 0);
                                                                    f32 t106 = vgetq_lane_f32(t105, 2);
                                                                    f32 t107 = vgetq_lane_f32(t105, 1);
                                                                    m67 = t107;
                                                                    m70 = t105;
                                                                    m69 = t106;
                                                                }
                                                                m71 = m67;
                                                                m74 = m70;
                                                                m73 = m69;
                                                            }
                                                            m76 = m71;
                                                            m79 = m74;
                                                            m78 = m73;
                                                        }
                                                        f32 v89 = self->mUnk154;
                                                        f32 t108 = v83 * m76;
                                                        f32 t109 = __builtin_elementwise_fma(v82, vgetq_lane_f32(m79, 0), t108);
                                                        f32 v90 = self->mUnk144;
                                                        f32 t110 = __builtin_elementwise_fma(v84, m78, t109);
                                                        u32 v91 = self->mUnk120;
                                                        u64 t111 = (u64)((u64)v91 & 0x1FFFFull);
                                                        f32 t112 = m76 * v89;
                                                        f32 v92 = self->mUnk164;
                                                        f32 t113 = __builtin_elementwise_fma(v90, vgetq_lane_f32(m79, 0), t112);
                                                        u64 t115 = (u64)&((Elem10*)((u8*)m51 + 0x570160))[t111];
                                                        u64 v93 = At<u64>((void*)t115, 0x0);
                                                        u64 v94 = self->mUnk30;
                                                        f32 t116 = __builtin_elementwise_fma(v92, m78, t113);
                                                        f32 v95 = At<f32>((void*)v94, 0x164);
                                                        u64 v96 = At<u64>((void*)v93, 0x0);
                                                        u64 v97 = At<u64>((void*)v96, 0x10);
                                                        f32 t117 = (t110 < 0.0f) ? -1.0f : 1.0f;
                                                        f32 t118 = (t116 < 0.0f) ? t117 : t110;
                                                        u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v97)(v93, t110, t116, t117, 1.0f, v92, m78, -1.0f, t113);
                                                        u32 v98 = self->mUnk18C;
                                                        if ((u32)(v98 + 0x1u) == 0) {
                                                            return r13;
                                                        } else {
                                                            u64 v99 = At<u64>((void*)v93, 0x260);
                                                            f32 t119 = v95 * t118;
                                                            u64 v100 = At<u64>((void*)v99, 0xF8);
                                                            u32 v101 = (u32)At<u16>((void*)v100, 0x16);
                                                            u64 t120 = (u64)(v100 + (u64)v101);
                                                            if (((v98 >> 31) & 1) != 0) {
                                                                u32 t121 = __builtin_bit_cast(u32, t119);
                                                                return ((u64 (*)(u64, u64, u64))Fn_RunOpsE56A68)(t120, (u64)v98, (u64)t121);
                                                            } else {
                                                                u64 t122 = (u64)(((u64)v98 >> 21) & 0x7);
                                                                u64 t123 = (u64)((u64)v98 & 0x3Full);
                                                                u64 t124 = (u64)(t120 + (t122 << 3));
                                                                u64 v102 = At<u64>((void*)t124, 0x30);
                                                                u64 t125 = (u64)((u8*)v102) + (t123 << 3);
                                                                u64 v103 = At<u64>((void*)t125, 0x0);
                                                                u32 t126 = (u32)((v98 >> 6) & 0x3FF);
                                                                u64 t127 = (u64)(v103 + ((u64)(u32)t126 << 2));
                                                                At<f32>((void*)t127, 0x4) = t119;
                                                                return t120;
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
        } else {
            return m49;
        }
    }
}
