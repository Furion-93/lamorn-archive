// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
u64 Fn_IsBoxVisible(void*, u64, void*) __asm__("_Z12IsBoxVisiblePK10CullObjectPK12CullFrustumsPK8CullAABB");
u64 Fn_IsVisible(void*, u64, u64) __asm__("_Z9IsVisiblePK10CullObjectPK12CullFrustumsPK16CullBoundsSource");
u64 Fn_ReserveScratchRecords(void*, u64) __asm__("_Z21ReserveScratchRecordsP13ScratchVectorI15ScratchRecord30Em");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjAE7EC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2D];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x103];
    u8 mUnk139;  // 0x139
    u8 mPad13A[0x1];
    u8 mUnk13B;  // 0x13B
    u8 mPad13C[0x1C];
    f64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0x8];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0x60];
    u8 mUnk1D0;  // 0x1D0
    u8 mPad1D1[0x207];
    f64 mUnk3D8;  // 0x3D8
    u32 mUnk3E0;  // 0x3E0
    u8 mPad3E4[0x8];
    u32 mUnk3EC;  // 0x3EC
    u8 mPad3F0[0x60];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x207];
    u32 mUnk658;  // 0x658
    u8 mPad65C[0x97C];
    u64 mUnkFD8;  // 0xFD8
    u8 mPadFE0[0x100];
    u64 mUnk10E0;  // 0x10E0
    u64 mUnk10E8;  // 0x10E8
    u64 mUnk10F0;  // 0x10F0
    u64 mUnk10F8;  // 0x10F8
    u64 mUnk1100;  // 0x1100
    u64 mUnk1108;  // 0x1108
    u8 mPad1110[0x80];
    u32 mUnk1190;  // 0x1190
};

u64 InitAE7EC(ObjAE7EC* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x71000AE7EC
u64 InitAE7EC(ObjAE7EC* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnk1190;
    u32 v1 = (u32)self->mUnk13B;
    u64 m238;
    if (((v1 >> 2) & 1) == 0) {
        u64 m113;  // cold
        if (v0 == 0x3u) {  // cold
            u32 v2 = (u32)self->mUnk1D0;  // cold
            u64 m0;  // cold
            u32 m3;  // cold
            void* m2;  // cold
            if (v2 == 0) {  // cold
                m0 = (u64)(u64)self;  // cold
                m3 = 0x0;  // cold
                m2 = a3;  // cold
            } else {
                u32 v3 = self->mUnk160;  // cold
                f64 v4 = At<f64>(self, 0x164);  // cold
                u64 t0 = (u64)((u64)v3 | 0x3F80000000000000ull);  // cold
                u32 v5 = self->mUnk16C;  // cold
                f64 v6 = self->mUnk158;  // cold
                u64 t1 = (u64)((u64)v5 | 0x3F80000000000000ull);  // cold
                u64 v7 = self->mUnk10F0;  // cold
                u64 v8 = self->mUnk10F8;  // cold
                u64 v9 = self->mUnk1100;  // cold
                u64 v10 = self->mUnk1108;  // cold
                u64 v11 = At<u64>(a3, 0x28);  // cold
                f64 t2 = __builtin_bit_cast(f64, t0);  // cold
                v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));  // cold
                f64 t4 = __builtin_bit_cast(f64, t1);  // cold
                v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));  // cold
                u64 v12 = self->mUnk10E0;  // cold
                u64 v13 = self->mUnk10E8;  // cold
                v4f t6 = vmulq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));  // cold
                v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t3);  // cold
                v4f t8 = vmulq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));  // cold
                v4f t9 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t5);  // cold
                v4f t10 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));  // cold
                v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));  // cold
                v4f t12 = vminq_f32(t7, t9);  // cold
                v4f t13 = vmaxq_f32(t7, t9);  // cold
                v4f t14 = vminq_f32(t6, t10);  // cold
                v4f t15 = vmaxq_f32(t6, t10);  // cold
                v4f t16 = vminq_f32(t8, t11);  // cold
                v4f t17 = vmaxq_f32(t8, t11);  // cold
                v4f t18 = vextq_f32(t12, t12, 2);  // cold
                v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t12)), vdup_n_f32(0));  // cold
                v4f t20 = vextq_f32(t13, t13, 2);  // cold
                v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t13)), vdup_n_f32(0));  // cold
                v4f t22 = vextq_f32(t14, t14, 2);  // cold
                v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));  // cold
                v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t14)), vdup_n_f32(0));  // cold
                v4f t25 = vextq_f32(t15, t15, 2);  // cold
                v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));  // cold
                v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t15)), vdup_n_f32(0));  // cold
                v4f t28 = vextq_f32(t16, t16, 2);  // cold
                v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));  // cold
                v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t16)), vdup_n_f32(0));  // cold
                v4f t31 = vextq_f32(t17, t17, 2);  // cold
                v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));  // cold
                v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t17)), vdup_n_f32(0));  // cold
                v4f t34 = vcombine_f32(vzip1_f32(vget_low_f32(t23), vget_low_f32(t29)), vdup_n_f32(0));  // cold
                v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));  // cold
                v4f t36 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));  // cold
                At<f64>(loc8, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0);  // cold
                v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));  // cold
                At<f32>(loc8, 0x8) = vgetq_lane_f32(t35, 0);  // cold
                At<f64>(loc8, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);  // cold
                At<f32>(loc8, 0x14) = vgetq_lane_f32(t37, 0);  // cold
                u64 r0 = Fn_IsBoxVisible(self, v11, (loc8 + 0x0));  // cold
                m0 = r0;  // cold
                m3 = (u32)r0;  // cold
                m2 = a3;  // cold
            }
            u64 v14 = (u64)(s32)self->mUnk658;  // cold
            u32 m10;  // cold
            u64 m8;  // cold
            if ((u32)v14 != 0) {  // cold
                u64 v15 = self->mUnkFD8;  // cold
                u64 t38 = (u64)((u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x258u);  // cold
                u32 m6;  // cold
                u64 m4;  // cold
                u64 l0 = m0;  // cold
                u64 l1 = (u64)m3;  // cold
                u64 l2 = (u64)((u64)v15 + 0x10);  // cold
                u64 l3 = t38;  // cold
                for (;;) {  // cold
                    u64 v16 = At<u64>((void*)m2, 0x28);  // cold
                    u64 r1 = Fn_IsVisible(self, v16, l2);  // cold
                    u32 t39 = (u32)((u32)l1 | (u32)r1);  // cold
                    u64 t40 = (u64)(l3 - 0x258ull);  // cold
                    if (l3 == 0x258ull) {  // cold
                        m6 = t39;  // cold
                        m4 = r1;  // cold
                        break;
                    } else {
                        u64 nl0 = r1;  // cold
                        u64 nl1 = (u64)t39;  // cold
                        u64 nl2 = (u64)((u64)l2 + 0x258);  // cold
                        u64 nl3 = t40;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    }
                }
                m10 = m6;  // cold
                m8 = m4;  // cold
            } else {
                m10 = m3;  // cold
                m8 = m0;  // cold
            }
            u32 v17 = (u32)self->mUnk450;  // cold
            u64 m106;  // cold
            if (v17 == 0) {  // cold
                u32 v18 = (u32)self->mUnk35;  // cold
                u32 t41 = (u32)(((u32)(m10 & 0x1u) != 0) ? 0x4u : 0x0u);  // cold
                u32 t42 = (u32)(v18 & 0xFFFFFFFBu);  // cold
                u32 t43 = (u32)(t42 | t41);  // cold
                self->mUnk35 = (u8)t43;  // cold
                u64 m51;  // cold
                if (((m10 >> 0) & 1) != 0) {  // cold
                    u32 v19 = (u32)self->mUnk139;  // cold
                    void* m11;  // cold
                    if (((v19 >> 7) & 1) != 0) {  // cold
                        m11 = (u8*)a4 + 0x58;  // cold
                    } else {
                        m11 = (u8*)a4 + 0x98;  // cold
                    }
                    u64 v20 = self->mUnk00;  // cold
                    u64 v21 = At<u64>((void*)v20, 0xA8);  // cold
                    u64 r2 = ((u64 (*)(void*))v21)(self);  // cold
                    u64 v22 = At<u64>((void*)r2, 0x0);  // cold
                    At<u64>(loc8, 0x0) = v22;  // cold
                    u64 v23 = At<u64>((void*)r2, 0x8);  // cold
                    At<u64>(loc8, 0x8) = v23;  // cold
                    u64 v24 = At<u64>((void*)r2, 0x10);  // cold
                    At<u64>(loc8, 0x10) = v24;  // cold
                    u32 v25 = At<u32>((void*)m11, 0x8);  // cold
                    u64 m42;  // cold
                    u32 m41;  // cold
                    u64 m37;  // cold
                    if (v25 == 0) {  // cold
                        u32 v26 = At<u32>((void*)m11, 0x3C);  // cold
                        u64 v27 = (u64)(s32)At<u32>((void*)m11, 0xC);  // cold
                        u64 m35;  // cold
                        u32 m34;  // cold
                        u64 m30;  // cold
                        if (v27 >= (u64)v26) {  // cold
                            m35 = 0x0;  // cold
                            m34 = (u32)v27;  // cold
                            m30 = r2;  // cold
                        } else {
                            u64 v28 = At<u64>((void*)m11, 0x0);  // cold
                            u64 t44 = (u64)((u64)v26 + ((u64)v26 << 1));  // cold
                            u64 t45 = (u64)(t44 << 4);  // cold
                            u64 v29 = At<u64>((void*)v28, 0x8);  // cold
                            u64 v30 = At<u64>((void*)v28, 0x10);  // cold
                            u64 t46 = (u64)(v30 + (t44 << 4));  // cold
                            u64 t47 = (u64)(t46 + 0x7ull);  // cold
                            u64 m16;  // cold
                            u64 m14;  // cold
                            if (t47 > v29) {  // cold
                                u64 t48 = (u64)(t45 | 0xFull);  // cold
                                u64 m12;  // cold
                                if (t48 > v29) {  // cold
                                    At<u64>((void*)v28, 0x8) = t48;  // cold
                                    m12 = t48;  // cold
                                } else {
                                    m12 = v29;  // cold
                                }
                                u64 r3 = Fn_AllocScratch(m12);  // cold
                                u64 m13;  // cold
                                if (r3 == 0) {  // cold
                                    m13 = 0x0;  // cold
                                } else {
                                    u64 v31 = At<u64>((void*)v28, 0x0);  // cold
                                    At<u64>((void*)r3, 0x0) = v31;  // cold
                                    At<u64>((void*)v28, 0x0) = r3;  // cold
                                    u64 t49 = (u64)(r3 + 0x8ull);  // cold
                                    u64 t50 = (u64)(t49 + 0x7ull);  // cold
                                    u64 t51 = (u64)(t50 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                    u64 t52 = (u64)(t45 - r3);  // cold
                                    u64 t53 = (u64)(t52 + t51);  // cold
                                    At<u64>((void*)v28, 0x10) = t53;  // cold
                                    m13 = t51;  // cold
                                }
                                m16 = m13;  // cold
                                m14 = r3;  // cold
                            } else {
                                u64 v32 = At<u64>((void*)v28, 0x0);  // cold
                                u64 t54 = (u64)(v32 + v30);  // cold
                                u64 t55 = (u64)(t54 + 0x7ull);  // cold
                                u64 t56 = (u64)(t55 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                u64 t57 = (u64)(t45 - v32);  // cold
                                u64 t58 = (u64)(t57 + t56);  // cold
                                At<u64>((void*)v28, 0x10) = t58;  // cold
                                m16 = t56;  // cold
                                m14 = v32;  // cold
                            }
                            u64 v33 = (u64)(s32)At<u32>((void*)m11, 0x8);  // cold
                            u64 m29;  // cold
                            u64 m28;  // cold
                            u64 m24;  // cold
                            if ((u32)v33 != 0) {  // cold
                                u64 v34 = At<u64>((void*)m11, 0x10);  // cold
                                u64 t59 = (u64)(v33 + (v33 << 1));  // cold
                                u64 t60 = (u64)(t59 << 4);  // cold
                                u64 m21;  // cold
                                u64 l4 = m14;  // cold
                                u64 l5 = v34;  // cold
                                u64 l6 = m16;  // cold
                                u64 l7 = t60;  // cold
                                for (;;) {  // cold
                                    u64 r4 = Fn_memcpy(l6, l5, 0x30);  // cold
                                    u64 t61 = (u64)(l7 - 0x30ull);  // cold
                                    if (l7 != 0x30ull) {  // cold
                                        u64 nl4 = r4;  // cold
                                        u64 nl5 = (u64)((u64)l5 + 0x30);  // cold
                                        u64 nl6 = (u64)((u64)l6 + 0x30);  // cold
                                        u64 nl7 = t61;  // cold
                                        l4 = nl4;  // cold
                                        l5 = nl5;  // cold
                                        l6 = nl6;  // cold
                                        l7 = nl7;  // cold
                                        continue;
                                    } else {
                                        m21 = r4;  // cold
                                        break;
                                    }
                                }
                                u32 v35 = At<u32>((void*)m11, 0x8);  // cold
                                m29 = m16;  // cold
                                m28 = (u64)v35;  // cold
                                m24 = m21;  // cold
                            } else {
                                m29 = m16;  // cold
                                m28 = v33;  // cold
                                m24 = m14;  // cold
                            }
                            At<u64>((void*)m11, 0x10) = m29;  // cold
                            At<u32>((void*)m11, 0xC) = v26;  // cold
                            m35 = m28;  // cold
                            m34 = v26;  // cold
                            m30 = m24;  // cold
                        }
                        m42 = m35;  // cold
                        m41 = m34;  // cold
                        m37 = m30;  // cold
                    } else {
                        u32 v36 = At<u32>((void*)m11, 0xC);  // cold
                        m42 = (u64)v25;  // cold
                        m41 = v36;  // cold
                        m37 = r2;  // cold
                    }
                    u64 t62 = (u64)(s32)(u32)m42;  // cold
                    u64 t63 = (u64)(t62 + 0x1ull);  // cold
                    u64 m47;  // cold
                    u32 m46;  // cold
                    u64 m44;  // cold
                    if (t63 > (u64)(s32)m41) {  // cold
                        u32 t64 = (u32)(m41 << 1);  // cold
                        u32 t65 = (u32)((t64 > 0x1u) ? t64 : 0x0u + 1);  // cold
                        u64 t66 = (u64)(s32)t65;  // cold
                        u64 l8 = t66;  // cold
                        for (;;) {  // cold
                            u64 t67 = (u64)(l8 << 1);  // cold
                            if (l8 < t63) {  // cold
                                l8 = t67;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r5 = Fn_ReserveScratchRecords(m11, l8);  // cold
                        u32 v37 = At<u32>((void*)m11, 0x8);  // cold
                        u32 v38 = At<u32>((void*)m11, 0xC);  // cold
                        m47 = (u64)v37;  // cold
                        m46 = v38;  // cold
                        m44 = r5;  // cold
                    } else {
                        m47 = m42;  // cold
                        m46 = m41;  // cold
                        m44 = m37;  // cold
                    }
                    u64 m50;  // cold
                    u64 m48;  // cold
                    if ((s32)(u32)m47 >= (s32)m46) {  // cold
                        u32 t68 = (u32)(m46 << 1);  // cold
                        u32 t69 = (u32)((m46 == 0x0u) ? 0x4u : t68);  // cold
                        u64 t70 = (u64)(s32)t69;  // cold
                        u64 r6 = Fn_ReserveScratchRecords(m11, t70);  // cold
                        u32 v39 = At<u32>((void*)m11, 0x8);  // cold
                        m50 = (u64)v39;  // cold
                        m48 = r6;  // cold
                    } else {
                        m50 = m47;  // cold
                        m48 = m44;  // cold
                    }
                    u64 v40 = At<u64>((void*)m11, 0x10);  // cold
                    u32 t71 = (u32)((u32)m50 + 0x1u);  // cold
                    At<u32>((void*)m11, 0x8) = t71;  // cold
                    u64 t72 = (u64)(v40 + (u64)(s64)(s32)(u32)m50 * (u64)(s64)(s32)0x30u);  // cold
                    At<void*>((void*)t72, 0x0) = self;  // cold
                    u64 v41 = At<u64>(loc8, 0x0);  // cold
                    At<u64>((void*)t72, 0x8) = v41;  // cold
                    u64 v42 = At<u64>(loc8, 0x8);  // cold
                    At<u64>((void*)t72, 0x10) = v42;  // cold
                    u64 v43 = At<u64>(loc8, 0x10);  // cold
                    At<u8>((void*)t72, 0x20) = 0x0;  // cold
                    At<u64>((void*)t72, 0x24) = 0x0;  // cold
                    At<u64>((void*)t72, 0x18) = v43;  // cold
                    u64 v44 = At<u64>((void*)m11, 0x10);  // cold
                    u64 v45 = (u64)(s32)At<u32>((void*)m11, 0x8);  // cold
                    u32 v46 = (u32)At<u8>((void*)m11, 0x2C);  // cold
                    u64 t73 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x30u);  // cold
                    At<u8>((void*)t73, -0x10) = (u8)v46;  // cold
                    At<u8>((void*)m11, 0x39) = 0x0;  // cold
                    m51 = m48;  // cold
                } else {
                    m51 = m8;  // cold
                }
                m106 = m51;  // cold
            } else {
                u32 v47 = self->mUnk3E0;  // cold
                f64 v48 = At<f64>(self, 0x3E4);  // cold
                u64 t74 = (u64)((u64)v47 | 0x3F80000000000000ull);  // cold
                u32 v49 = self->mUnk3EC;  // cold
                f64 v50 = self->mUnk3D8;  // cold
                u64 v51 = self->mUnk10F0;  // cold
                u64 v52 = self->mUnk10F8;  // cold
                u64 t75 = (u64)((u64)v49 | 0x3F80000000000000ull);  // cold
                f64 t76 = __builtin_bit_cast(f64, t74);  // cold
                u64 v53 = self->mUnk1100;  // cold
                u64 v54 = self->mUnk1108;  // cold
                u64 v55 = At<u64>((void*)m2, 0x28);  // cold
                v4f t77 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t76, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0))), 1));  // cold
                f64 t78 = __builtin_bit_cast(f64, t75);  // cold
                v4f t79 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));  // cold
                u64 v56 = self->mUnk10E0;  // cold
                u64 v57 = self->mUnk10E8;  // cold
                v4f t80 = vmulq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))));  // cold
                v4f t81 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), t77);  // cold
                v4f t82 = vmulq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))));  // cold
                v4f t83 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), t79);  // cold
                v4f t84 = vmulq_f32(t79, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))));  // cold
                v4f t85 = vmulq_f32(t79, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))));  // cold
                v4f t86 = vminq_f32(t81, t83);  // cold
                v4f t87 = vmaxq_f32(t81, t83);  // cold
                v4f t88 = vminq_f32(t80, t84);  // cold
                v4f t89 = vmaxq_f32(t80, t84);  // cold
                v4f t90 = vminq_f32(t82, t85);  // cold
                v4f t91 = vmaxq_f32(t82, t85);  // cold
                v4f t92 = vextq_f32(t86, t86, 2);  // cold
                v4f t93 = vcombine_f32(vget_low_f32(vaddq_f32(t92, t86)), vdup_n_f32(0));  // cold
                v4f t94 = vextq_f32(t87, t87, 2);  // cold
                v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t87)), vdup_n_f32(0));  // cold
                v4f t96 = vextq_f32(t88, t88, 2);  // cold
                v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));  // cold
                v4f t98 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t88)), vdup_n_f32(0));  // cold
                v4f t99 = vextq_f32(t89, t89, 2);  // cold
                v4f t100 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));  // cold
                v4f t101 = vcombine_f32(vget_low_f32(vaddq_f32(t99, t89)), vdup_n_f32(0));  // cold
                v4f t102 = vextq_f32(t90, t90, 2);  // cold
                v4f t103 = vcombine_f32(vpadd_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));  // cold
                v4f t104 = vcombine_f32(vget_low_f32(vaddq_f32(t102, t90)), vdup_n_f32(0));  // cold
                v4f t105 = vextq_f32(t91, t91, 2);  // cold
                v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));  // cold
                v4f t107 = vcombine_f32(vget_low_f32(vaddq_f32(t105, t91)), vdup_n_f32(0));  // cold
                v4f t108 = vcombine_f32(vzip1_f32(vget_low_f32(t97), vget_low_f32(t103)), vdup_n_f32(0));  // cold
                v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));  // cold
                v4f t110 = vcombine_f32(vzip1_f32(vget_low_f32(t100), vget_low_f32(t106)), vdup_n_f32(0));  // cold
                At<f64>(loc8, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t108), 0);  // cold
                v4f t111 = vcombine_f32(vpadd_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));  // cold
                At<f32>(loc8, 0x8) = vgetq_lane_f32(t109, 0);  // cold
                At<f64>(loc8, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);  // cold
                At<f32>(loc8, 0x14) = vgetq_lane_f32(t111, 0);  // cold
                u64 r7 = Fn_IsBoxVisible(self, v55, (loc8 + 0x0));  // cold
                u32 v58 = (u32)self->mUnk35;  // cold
                u32 t112 = (u32)(m10 | (u32)r7);  // cold
                u32 t113 = (u32)(t112 & 0x1u);  // cold
                u32 t114 = (u32)(((u32)(t112 & 0x1u) != 0) ? 0x4u : 0x0u);  // cold
                u32 t115 = (u32)(v58 & 0xFFFFFFFBu);  // cold
                u32 t116 = (u32)(t115 | t114);  // cold
                self->mUnk35 = (u8)t116;  // cold
                u64 m98;  // cold
                if (t113 == 0) {  // cold
                    m98 = r7;  // cold
                } else {
                    u32 v59 = (u32)self->mUnk139;  // cold
                    void* m58;  // cold
                    if (((v59 >> 7) & 1) != 0) {  // cold
                        m58 = (u8*)a4 + 0x58;  // cold
                    } else {
                        m58 = (u8*)a4 + 0x98;  // cold
                    }
                    u64 v60 = self->mUnk00;  // cold
                    u64 v61 = At<u64>((void*)v60, 0xA8);  // cold
                    u64 r8 = ((u64 (*)(void*))v61)(self);  // cold
                    u64 v62 = At<u64>((void*)r8, 0x0);  // cold
                    At<u64>(loc8, 0x0) = v62;  // cold
                    u64 v63 = At<u64>((void*)r8, 0x8);  // cold
                    At<u64>(loc8, 0x8) = v63;  // cold
                    u64 v64 = At<u64>((void*)r8, 0x10);  // cold
                    At<u64>(loc8, 0x10) = v64;  // cold
                    u32 v65 = At<u32>((void*)m58, 0x8);  // cold
                    u64 m89;  // cold
                    u32 m88;  // cold
                    u64 m84;  // cold
                    if (v65 == 0) {  // cold
                        u32 v66 = At<u32>((void*)m58, 0x3C);  // cold
                        u64 v67 = (u64)(s32)At<u32>((void*)m58, 0xC);  // cold
                        u64 m82;  // cold
                        u32 m81;  // cold
                        u64 m77;  // cold
                        if (v67 >= (u64)v66) {  // cold
                            m82 = 0x0;  // cold
                            m81 = (u32)v67;  // cold
                            m77 = r8;  // cold
                        } else {
                            u64 v68 = At<u64>((void*)m58, 0x0);  // cold
                            u64 t117 = (u64)((u64)v66 + ((u64)v66 << 1));  // cold
                            u64 t118 = (u64)(t117 << 4);  // cold
                            u64 v69 = At<u64>((void*)v68, 0x8);  // cold
                            u64 v70 = At<u64>((void*)v68, 0x10);  // cold
                            u64 t119 = (u64)(v70 + (t117 << 4));  // cold
                            u64 t120 = (u64)(t119 + 0x7ull);  // cold
                            u64 m63;  // cold
                            u64 m61;  // cold
                            if (t120 > v69) {  // cold
                                u64 t121 = (u64)(t118 | 0xFull);  // cold
                                u64 m59;  // cold
                                if (t121 > v69) {  // cold
                                    At<u64>((void*)v68, 0x8) = t121;  // cold
                                    m59 = t121;  // cold
                                } else {
                                    m59 = v69;  // cold
                                }
                                u64 r9 = Fn_AllocScratch(m59);  // cold
                                u64 m60;  // cold
                                if (r9 == 0) {  // cold
                                    m60 = 0x0;  // cold
                                } else {
                                    u64 v71 = At<u64>((void*)v68, 0x0);  // cold
                                    At<u64>((void*)r9, 0x0) = v71;  // cold
                                    At<u64>((void*)v68, 0x0) = r9;  // cold
                                    u64 t122 = (u64)(r9 + 0x8ull);  // cold
                                    u64 t123 = (u64)(t122 + 0x7ull);  // cold
                                    u64 t124 = (u64)(t123 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                    u64 t125 = (u64)(t118 - r9);  // cold
                                    u64 t126 = (u64)(t125 + t124);  // cold
                                    At<u64>((void*)v68, 0x10) = t126;  // cold
                                    m60 = t124;  // cold
                                }
                                m63 = m60;  // cold
                                m61 = r9;  // cold
                            } else {
                                u64 v72 = At<u64>((void*)v68, 0x0);  // cold
                                u64 t127 = (u64)(v72 + v70);  // cold
                                u64 t128 = (u64)(t127 + 0x7ull);  // cold
                                u64 t129 = (u64)(t128 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                u64 t130 = (u64)(t118 - v72);  // cold
                                u64 t131 = (u64)(t130 + t129);  // cold
                                At<u64>((void*)v68, 0x10) = t131;  // cold
                                m63 = t129;  // cold
                                m61 = v72;  // cold
                            }
                            u64 v73 = (u64)(s32)At<u32>((void*)m58, 0x8);  // cold
                            u64 m76;  // cold
                            u64 m75;  // cold
                            u64 m71;  // cold
                            if ((u32)v73 != 0) {  // cold
                                u64 v74 = At<u64>((void*)m58, 0x10);  // cold
                                u64 t132 = (u64)(v73 + (v73 << 1));  // cold
                                u64 t133 = (u64)(t132 << 4);  // cold
                                u64 m68;  // cold
                                u64 l9 = m61;  // cold
                                u64 l10 = v74;  // cold
                                u64 l11 = m63;  // cold
                                u64 l12 = t133;  // cold
                                for (;;) {  // cold
                                    u64 r10 = Fn_memcpy(l11, l10, 0x30);  // cold
                                    u64 t134 = (u64)(l12 - 0x30ull);  // cold
                                    if (l12 != 0x30ull) {  // cold
                                        u64 nl9 = r10;  // cold
                                        u64 nl10 = (u64)((u64)l10 + 0x30);  // cold
                                        u64 nl11 = (u64)((u64)l11 + 0x30);  // cold
                                        u64 nl12 = t134;  // cold
                                        l9 = nl9;  // cold
                                        l10 = nl10;  // cold
                                        l11 = nl11;  // cold
                                        l12 = nl12;  // cold
                                        continue;
                                    } else {
                                        m68 = r10;  // cold
                                        break;
                                    }
                                }
                                u32 v75 = At<u32>((void*)m58, 0x8);  // cold
                                m76 = m63;  // cold
                                m75 = (u64)v75;  // cold
                                m71 = m68;  // cold
                            } else {
                                m76 = m63;  // cold
                                m75 = v73;  // cold
                                m71 = m61;  // cold
                            }
                            At<u64>((void*)m58, 0x10) = m76;  // cold
                            At<u32>((void*)m58, 0xC) = v66;  // cold
                            m82 = m75;  // cold
                            m81 = v66;  // cold
                            m77 = m71;  // cold
                        }
                        m89 = m82;  // cold
                        m88 = m81;  // cold
                        m84 = m77;  // cold
                    } else {
                        u32 v76 = At<u32>((void*)m58, 0xC);  // cold
                        m89 = (u64)v65;  // cold
                        m88 = v76;  // cold
                        m84 = r8;  // cold
                    }
                    u64 t135 = (u64)(s32)(u32)m89;  // cold
                    u64 t136 = (u64)(t135 + 0x1ull);  // cold
                    u64 m94;  // cold
                    u32 m93;  // cold
                    u64 m91;  // cold
                    if (t136 > (u64)(s32)m88) {  // cold
                        u32 t137 = (u32)(m88 << 1);  // cold
                        u32 t138 = (u32)((t137 > 0x1u) ? t137 : 0x0u + 1);  // cold
                        u64 t139 = (u64)(s32)t138;  // cold
                        u64 l13 = t139;  // cold
                        for (;;) {  // cold
                            u64 t140 = (u64)(l13 << 1);  // cold
                            if (l13 < t136) {  // cold
                                l13 = t140;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r11 = Fn_ReserveScratchRecords(m58, l13);  // cold
                        u32 v77 = At<u32>((void*)m58, 0x8);  // cold
                        u32 v78 = At<u32>((void*)m58, 0xC);  // cold
                        m94 = (u64)v77;  // cold
                        m93 = v78;  // cold
                        m91 = r11;  // cold
                    } else {
                        m94 = m89;  // cold
                        m93 = m88;  // cold
                        m91 = m84;  // cold
                    }
                    u64 m97;  // cold
                    u64 m95;  // cold
                    if ((s32)(u32)m94 >= (s32)m93) {  // cold
                        u32 t141 = (u32)(m93 << 1);  // cold
                        u32 t142 = (u32)((m93 == 0x0u) ? 0x4u : t141);  // cold
                        u64 t143 = (u64)(s32)t142;  // cold
                        u64 r12 = Fn_ReserveScratchRecords(m58, t143);  // cold
                        u32 v79 = At<u32>((void*)m58, 0x8);  // cold
                        m97 = (u64)v79;  // cold
                        m95 = r12;  // cold
                    } else {
                        m97 = m94;  // cold
                        m95 = m91;  // cold
                    }
                    u64 v80 = At<u64>((void*)m58, 0x10);  // cold
                    u32 t144 = (u32)((u32)m97 + 0x1u);  // cold
                    At<u32>((void*)m58, 0x8) = t144;  // cold
                    u64 t145 = (u64)(v80 + (u64)(s64)(s32)(u32)m97 * (u64)(s64)(s32)0x30u);  // cold
                    At<void*>((void*)t145, 0x0) = self;  // cold
                    u64 v81 = At<u64>(loc8, 0x0);  // cold
                    At<u64>((void*)t145, 0x8) = v81;  // cold
                    u64 v82 = At<u64>(loc8, 0x8);  // cold
                    At<u64>((void*)t145, 0x10) = v82;  // cold
                    u64 v83 = At<u64>(loc8, 0x10);  // cold
                    At<u8>((void*)t145, 0x20) = 0x0;  // cold
                    At<u64>((void*)t145, 0x24) = 0x0;  // cold
                    At<u64>((void*)t145, 0x18) = v83;  // cold
                    u64 v84 = At<u64>((void*)m58, 0x10);  // cold
                    u64 v85 = (u64)(s32)At<u32>((void*)m58, 0x8);  // cold
                    u32 v86 = (u32)At<u8>((void*)m58, 0x2C);  // cold
                    u64 t146 = (u64)(v84 + (u64)(s64)(s32)(u32)v85 * (u64)(s64)(s32)0x30u);  // cold
                    At<u8>((void*)t146, -0x10) = (u8)v86;  // cold
                    At<u8>((void*)m58, 0x39) = 0x0;  // cold
                    m98 = m95;  // cold
                }
                m106 = m98;  // cold
            }
            m113 = m106;  // cold
        } else {
            m113 = (u64)(u64)self;  // cold
        }
        m238 = m113;  // cold
    } else {
        u64 m232;
        if ((s32)v0 <= (s32)0x2u) {
            m232 = (u64)(u64)self;
        } else {
            u32 v87 = (u32)self->mUnk1D0;
            u64 m119;
            u32 m122;
            void* m121;
            if (v87 == 0) {
                m119 = (u64)(u64)self;  // cold
                m122 = 0x0;  // cold
                m121 = a3;  // cold
            } else {
                u32 v88 = self->mUnk160;
                f64 v89 = At<f64>(self, 0x164);
                u64 t147 = (u64)((u64)v88 | 0x3F80000000000000ull);
                u32 v90 = self->mUnk16C;
                f64 v91 = self->mUnk158;
                u64 t148 = (u64)((u64)v90 | 0x3F80000000000000ull);
                u64 v92 = self->mUnk10F0;
                u64 v93 = self->mUnk10F8;
                u64 v94 = self->mUnk1100;
                u64 v95 = self->mUnk1108;
                u64 v96 = At<u64>(a3, 0x28);
                f64 t149 = __builtin_bit_cast(f64, t147);
                v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0))), 1));
                f64 t151 = __builtin_bit_cast(f64, t148);
                v4f t152 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t151, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0))), 1));
                u64 v97 = self->mUnk10E0;
                u64 v98 = self->mUnk10E8;
                v4f t153 = vmulq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))));
                v4f t154 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), t150);
                v4f t155 = vmulq_f32(t150, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))));
                v4f t156 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), t152);
                v4f t157 = vmulq_f32(t152, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))));
                v4f t158 = vmulq_f32(t152, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))));
                v4f t159 = vminq_f32(t154, t156);
                v4f t160 = vmaxq_f32(t154, t156);
                v4f t161 = vminq_f32(t153, t157);
                v4f t162 = vmaxq_f32(t153, t157);
                v4f t163 = vminq_f32(t155, t158);
                v4f t164 = vmaxq_f32(t155, t158);
                v4f t165 = vextq_f32(t159, t159, 2);
                v4f t166 = vcombine_f32(vget_low_f32(vaddq_f32(t165, t159)), vdup_n_f32(0));
                v4f t167 = vextq_f32(t160, t160, 2);
                v4f t168 = vcombine_f32(vget_low_f32(vaddq_f32(t167, t160)), vdup_n_f32(0));
                v4f t169 = vextq_f32(t161, t161, 2);
                v4f t170 = vcombine_f32(vpadd_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
                v4f t171 = vcombine_f32(vget_low_f32(vaddq_f32(t169, t161)), vdup_n_f32(0));
                v4f t172 = vextq_f32(t162, t162, 2);
                v4f t173 = vcombine_f32(vpadd_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
                v4f t174 = vcombine_f32(vget_low_f32(vaddq_f32(t172, t162)), vdup_n_f32(0));
                v4f t175 = vextq_f32(t163, t163, 2);
                v4f t176 = vcombine_f32(vpadd_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
                v4f t177 = vcombine_f32(vget_low_f32(vaddq_f32(t175, t163)), vdup_n_f32(0));
                v4f t178 = vextq_f32(t164, t164, 2);
                v4f t179 = vcombine_f32(vpadd_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
                v4f t180 = vcombine_f32(vget_low_f32(vaddq_f32(t178, t164)), vdup_n_f32(0));
                v4f t181 = vcombine_f32(vzip1_f32(vget_low_f32(t170), vget_low_f32(t176)), vdup_n_f32(0));
                v4f t182 = vcombine_f32(vpadd_f32(vget_low_f32(t177), vget_low_f32(t177)), vdup_n_f32(0));
                v4f t183 = vcombine_f32(vzip1_f32(vget_low_f32(t173), vget_low_f32(t179)), vdup_n_f32(0));
                At<f64>(loc8, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t181), 0);
                v4f t184 = vcombine_f32(vpadd_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
                At<f32>(loc8, 0x8) = vgetq_lane_f32(t182, 0);
                At<f64>(loc8, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t183), 0);
                At<f32>(loc8, 0x14) = vgetq_lane_f32(t184, 0);
                u64 r13 = Fn_IsBoxVisible(self, v96, (loc8 + 0x0));
                m119 = r13;
                m122 = (u32)r13;
                m121 = a3;
            }
            u64 v99 = (u64)(s32)self->mUnk658;
            u32 m129;
            u64 m127;
            if ((u32)v99 != 0) {
                u64 v100 = self->mUnkFD8;  // cold
                u64 t185 = (u64)((u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x258u);  // cold
                u32 m125;  // cold
                u64 m123;  // cold
                u64 l14 = m119;  // cold
                u64 l15 = (u64)m122;  // cold
                u64 l16 = (u64)((u64)v100 + 0x10);  // cold
                u64 l17 = t185;  // cold
                for (;;) {  // cold
                    u64 v101 = At<u64>((void*)m121, 0x28);  // cold
                    u64 r14 = Fn_IsVisible(self, v101, l16);  // cold
                    u32 t186 = (u32)((u32)l15 | (u32)r14);  // cold
                    u64 t187 = (u64)(l17 - 0x258ull);  // cold
                    if (l17 == 0x258ull) {  // cold
                        m125 = t186;  // cold
                        m123 = r14;  // cold
                        break;
                    } else {
                        u64 nl14 = r14;  // cold
                        u64 nl15 = (u64)t186;  // cold
                        u64 nl16 = (u64)((u64)l16 + 0x258);  // cold
                        u64 nl17 = t187;  // cold
                        l14 = nl14;  // cold
                        l15 = nl15;  // cold
                        l16 = nl16;  // cold
                        l17 = nl17;  // cold
                        continue;
                    }
                }
                m129 = m125;  // cold
                m127 = m123;  // cold
            } else {
                m129 = m122;
                m127 = m119;
            }
            u32 v102 = (u32)self->mUnk450;
            u64 m225;
            if (v102 == 0) {
                u32 v103 = (u32)self->mUnk35;  // cold
                u32 t188 = (u32)(((u32)(m129 & 0x1u) != 0) ? 0x4u : 0x0u);  // cold
                u32 t189 = (u32)(v103 & 0xFFFFFFFBu);  // cold
                u32 t190 = (u32)(t189 | t188);  // cold
                self->mUnk35 = (u8)t190;  // cold
                u64 m170;  // cold
                if (((m129 >> 0) & 1) != 0) {  // cold
                    u32 v104 = (u32)self->mUnk139;  // cold
                    void* m130;  // cold
                    if (((v104 >> 7) & 1) != 0) {  // cold
                        m130 = (u8*)a4 + 0x58;  // cold
                    } else {
                        m130 = (u8*)a4 + 0x98;  // cold
                    }
                    u64 v105 = self->mUnk00;  // cold
                    u64 v106 = At<u64>((void*)v105, 0xA8);  // cold
                    u64 r15 = ((u64 (*)(void*))v106)(self);  // cold
                    u64 v107 = At<u64>((void*)r15, 0x0);  // cold
                    At<u64>(loc8, 0x0) = v107;  // cold
                    u64 v108 = At<u64>((void*)r15, 0x8);  // cold
                    At<u64>(loc8, 0x8) = v108;  // cold
                    u64 v109 = At<u64>((void*)r15, 0x10);  // cold
                    At<u64>(loc8, 0x10) = v109;  // cold
                    u32 v110 = At<u32>((void*)m130, 0x8);  // cold
                    u64 m161;  // cold
                    u32 m160;  // cold
                    u64 m156;  // cold
                    if (v110 == 0) {  // cold
                        u32 v111 = At<u32>((void*)m130, 0x3C);  // cold
                        u64 v112 = (u64)(s32)At<u32>((void*)m130, 0xC);  // cold
                        u64 m154;  // cold
                        u32 m153;  // cold
                        u64 m149;  // cold
                        if (v112 >= (u64)v111) {  // cold
                            m154 = 0x0;  // cold
                            m153 = (u32)v112;  // cold
                            m149 = r15;  // cold
                        } else {
                            u64 v113 = At<u64>((void*)m130, 0x0);  // cold
                            u64 t191 = (u64)((u64)v111 + ((u64)v111 << 1));  // cold
                            u64 t192 = (u64)(t191 << 4);  // cold
                            u64 v114 = At<u64>((void*)v113, 0x8);  // cold
                            u64 v115 = At<u64>((void*)v113, 0x10);  // cold
                            u64 t193 = (u64)(v115 + (t191 << 4));  // cold
                            u64 t194 = (u64)(t193 + 0x7ull);  // cold
                            u64 m135;  // cold
                            u64 m133;  // cold
                            if (t194 > v114) {  // cold
                                u64 t195 = (u64)(t192 | 0xFull);  // cold
                                u64 m131;  // cold
                                if (t195 > v114) {  // cold
                                    At<u64>((void*)v113, 0x8) = t195;  // cold
                                    m131 = t195;  // cold
                                } else {
                                    m131 = v114;  // cold
                                }
                                u64 r16 = Fn_AllocScratch(m131);  // cold
                                u64 m132;  // cold
                                if (r16 == 0) {  // cold
                                    m132 = 0x0;  // cold
                                } else {
                                    u64 v116 = At<u64>((void*)v113, 0x0);  // cold
                                    At<u64>((void*)r16, 0x0) = v116;  // cold
                                    At<u64>((void*)v113, 0x0) = r16;  // cold
                                    u64 t196 = (u64)(r16 + 0x8ull);  // cold
                                    u64 t197 = (u64)(t196 + 0x7ull);  // cold
                                    u64 t198 = (u64)(t197 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                    u64 t199 = (u64)(t192 - r16);  // cold
                                    u64 t200 = (u64)(t199 + t198);  // cold
                                    At<u64>((void*)v113, 0x10) = t200;  // cold
                                    m132 = t198;  // cold
                                }
                                m135 = m132;  // cold
                                m133 = r16;  // cold
                            } else {
                                u64 v117 = At<u64>((void*)v113, 0x0);  // cold
                                u64 t201 = (u64)(v117 + v115);  // cold
                                u64 t202 = (u64)(t201 + 0x7ull);  // cold
                                u64 t203 = (u64)(t202 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                u64 t204 = (u64)(t192 - v117);  // cold
                                u64 t205 = (u64)(t204 + t203);  // cold
                                At<u64>((void*)v113, 0x10) = t205;  // cold
                                m135 = t203;  // cold
                                m133 = v117;  // cold
                            }
                            u64 v118 = (u64)(s32)At<u32>((void*)m130, 0x8);  // cold
                            u64 m148;  // cold
                            u64 m147;  // cold
                            u64 m143;  // cold
                            if ((u32)v118 != 0) {  // cold
                                u64 v119 = At<u64>((void*)m130, 0x10);  // cold
                                u64 t206 = (u64)(v118 + (v118 << 1));  // cold
                                u64 t207 = (u64)(t206 << 4);  // cold
                                u64 m140;  // cold
                                u64 l18 = m133;  // cold
                                u64 l19 = v119;  // cold
                                u64 l20 = m135;  // cold
                                u64 l21 = t207;  // cold
                                for (;;) {  // cold
                                    u64 r17 = Fn_memcpy(l20, l19, 0x30);  // cold
                                    u64 t208 = (u64)(l21 - 0x30ull);  // cold
                                    if (l21 != 0x30ull) {  // cold
                                        u64 nl18 = r17;  // cold
                                        u64 nl19 = (u64)((u64)l19 + 0x30);  // cold
                                        u64 nl20 = (u64)((u64)l20 + 0x30);  // cold
                                        u64 nl21 = t208;  // cold
                                        l18 = nl18;  // cold
                                        l19 = nl19;  // cold
                                        l20 = nl20;  // cold
                                        l21 = nl21;  // cold
                                        continue;
                                    } else {
                                        m140 = r17;  // cold
                                        break;
                                    }
                                }
                                u32 v120 = At<u32>((void*)m130, 0x8);  // cold
                                m148 = m135;  // cold
                                m147 = (u64)v120;  // cold
                                m143 = m140;  // cold
                            } else {
                                m148 = m135;  // cold
                                m147 = v118;  // cold
                                m143 = m133;  // cold
                            }
                            At<u64>((void*)m130, 0x10) = m148;  // cold
                            At<u32>((void*)m130, 0xC) = v111;  // cold
                            m154 = m147;  // cold
                            m153 = v111;  // cold
                            m149 = m143;  // cold
                        }
                        m161 = m154;  // cold
                        m160 = m153;  // cold
                        m156 = m149;  // cold
                    } else {
                        u32 v121 = At<u32>((void*)m130, 0xC);  // cold
                        m161 = (u64)v110;  // cold
                        m160 = v121;  // cold
                        m156 = r15;  // cold
                    }
                    u64 t209 = (u64)(s32)(u32)m161;  // cold
                    u64 t210 = (u64)(t209 + 0x1ull);  // cold
                    u64 m166;  // cold
                    u32 m165;  // cold
                    u64 m163;  // cold
                    if (t210 > (u64)(s32)m160) {  // cold
                        u32 t211 = (u32)(m160 << 1);  // cold
                        u32 t212 = (u32)((t211 > 0x1u) ? t211 : 0x0u + 1);  // cold
                        u64 t213 = (u64)(s32)t212;  // cold
                        u64 l22 = t213;  // cold
                        for (;;) {  // cold
                            u64 t214 = (u64)(l22 << 1);  // cold
                            if (l22 < t210) {  // cold
                                l22 = t214;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r18 = Fn_ReserveScratchRecords(m130, l22);  // cold
                        u32 v122 = At<u32>((void*)m130, 0x8);  // cold
                        u32 v123 = At<u32>((void*)m130, 0xC);  // cold
                        m166 = (u64)v122;  // cold
                        m165 = v123;  // cold
                        m163 = r18;  // cold
                    } else {
                        m166 = m161;  // cold
                        m165 = m160;  // cold
                        m163 = m156;  // cold
                    }
                    u64 m169;  // cold
                    u64 m167;  // cold
                    if ((s32)(u32)m166 >= (s32)m165) {  // cold
                        u32 t215 = (u32)(m165 << 1);  // cold
                        u32 t216 = (u32)((m165 == 0x0u) ? 0x4u : t215);  // cold
                        u64 t217 = (u64)(s32)t216;  // cold
                        u64 r19 = Fn_ReserveScratchRecords(m130, t217);  // cold
                        u32 v124 = At<u32>((void*)m130, 0x8);  // cold
                        m169 = (u64)v124;  // cold
                        m167 = r19;  // cold
                    } else {
                        m169 = m166;  // cold
                        m167 = m163;  // cold
                    }
                    u64 v125 = At<u64>((void*)m130, 0x10);  // cold
                    u32 t218 = (u32)((u32)m169 + 0x1u);  // cold
                    At<u32>((void*)m130, 0x8) = t218;  // cold
                    u64 t219 = (u64)(v125 + (u64)(s64)(s32)(u32)m169 * (u64)(s64)(s32)0x30u);  // cold
                    At<void*>((void*)t219, 0x0) = self;  // cold
                    u64 v126 = At<u64>(loc8, 0x0);  // cold
                    At<u64>((void*)t219, 0x8) = v126;  // cold
                    u64 v127 = At<u64>(loc8, 0x8);  // cold
                    At<u64>((void*)t219, 0x10) = v127;  // cold
                    u64 v128 = At<u64>(loc8, 0x10);  // cold
                    At<u8>((void*)t219, 0x20) = 0x0;  // cold
                    At<u64>((void*)t219, 0x24) = 0x0;  // cold
                    At<u64>((void*)t219, 0x18) = v128;  // cold
                    u64 v129 = At<u64>((void*)m130, 0x10);  // cold
                    u64 v130 = (u64)(s32)At<u32>((void*)m130, 0x8);  // cold
                    u32 v131 = (u32)At<u8>((void*)m130, 0x2C);  // cold
                    u64 t220 = (u64)(v129 + (u64)(s64)(s32)(u32)v130 * (u64)(s64)(s32)0x30u);  // cold
                    At<u8>((void*)t220, -0x10) = (u8)v131;  // cold
                    At<u8>((void*)m130, 0x39) = 0x0;  // cold
                    m170 = m167;  // cold
                } else {
                    m170 = m127;  // cold
                }
                m225 = m170;  // cold
            } else {
                u32 v132 = self->mUnk3E0;
                f64 v133 = At<f64>(self, 0x3E4);
                u64 t221 = (u64)((u64)v132 | 0x3F80000000000000ull);
                u32 v134 = self->mUnk3EC;
                f64 v135 = self->mUnk3D8;
                u64 v136 = self->mUnk10F0;
                u64 v137 = self->mUnk10F8;
                u64 t222 = (u64)((u64)v134 | 0x3F80000000000000ull);
                f64 t223 = __builtin_bit_cast(f64, t221);
                u64 v138 = self->mUnk1100;
                u64 v139 = self->mUnk1108;
                u64 v140 = At<u64>((void*)m121, 0x28);
                v4f t224 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v135, vdupq_n_f64(0), 0))), 1));
                f64 t225 = __builtin_bit_cast(f64, t222);
                v4f t226 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t225, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v133, vdupq_n_f64(0), 0))), 1));
                u64 v141 = self->mUnk10E0;
                u64 v142 = self->mUnk10E8;
                v4f t227 = vmulq_f32(t224, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))));
                v4f t228 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), t224);
                v4f t229 = vmulq_f32(t224, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))));
                v4f t230 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), t226);
                v4f t231 = vmulq_f32(t226, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))));
                v4f t232 = vmulq_f32(t226, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))));
                v4f t233 = vminq_f32(t228, t230);
                v4f t234 = vmaxq_f32(t228, t230);
                v4f t235 = vminq_f32(t227, t231);
                v4f t236 = vmaxq_f32(t227, t231);
                v4f t237 = vminq_f32(t229, t232);
                v4f t238 = vmaxq_f32(t229, t232);
                v4f t239 = vextq_f32(t233, t233, 2);
                v4f t240 = vcombine_f32(vget_low_f32(vaddq_f32(t239, t233)), vdup_n_f32(0));
                v4f t241 = vextq_f32(t234, t234, 2);
                v4f t242 = vcombine_f32(vget_low_f32(vaddq_f32(t241, t234)), vdup_n_f32(0));
                v4f t243 = vextq_f32(t235, t235, 2);
                v4f t244 = vcombine_f32(vpadd_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                v4f t245 = vcombine_f32(vget_low_f32(vaddq_f32(t243, t235)), vdup_n_f32(0));
                v4f t246 = vextq_f32(t236, t236, 2);
                v4f t247 = vcombine_f32(vpadd_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
                v4f t248 = vcombine_f32(vget_low_f32(vaddq_f32(t246, t236)), vdup_n_f32(0));
                v4f t249 = vextq_f32(t237, t237, 2);
                v4f t250 = vcombine_f32(vpadd_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
                v4f t251 = vcombine_f32(vget_low_f32(vaddq_f32(t249, t237)), vdup_n_f32(0));
                v4f t252 = vextq_f32(t238, t238, 2);
                v4f t253 = vcombine_f32(vpadd_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
                v4f t254 = vcombine_f32(vget_low_f32(vaddq_f32(t252, t238)), vdup_n_f32(0));
                v4f t255 = vcombine_f32(vzip1_f32(vget_low_f32(t244), vget_low_f32(t250)), vdup_n_f32(0));
                v4f t256 = vcombine_f32(vpadd_f32(vget_low_f32(t251), vget_low_f32(t251)), vdup_n_f32(0));
                v4f t257 = vcombine_f32(vzip1_f32(vget_low_f32(t247), vget_low_f32(t253)), vdup_n_f32(0));
                At<f64>(loc8, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t255), 0);
                v4f t258 = vcombine_f32(vpadd_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
                At<f32>(loc8, 0x8) = vgetq_lane_f32(t256, 0);
                At<f64>(loc8, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t257), 0);
                At<f32>(loc8, 0x14) = vgetq_lane_f32(t258, 0);
                u64 r20 = Fn_IsBoxVisible(self, v140, (loc8 + 0x0));
                u32 v143 = (u32)self->mUnk35;
                u32 t259 = (u32)(m129 | (u32)r20);
                u32 t260 = (u32)(t259 & 0x1u);
                u32 t261 = (u32)(((u32)(t259 & 0x1u) != 0) ? 0x4u : 0x0u);
                u32 t262 = (u32)(v143 & 0xFFFFFFFBu);
                u32 t263 = (u32)(t262 | t261);
                self->mUnk35 = (u8)t263;
                u64 m217;
                if (t260 == 0) {
                    m217 = r20;
                } else {
                    u32 v144 = (u32)self->mUnk139;
                    void* m177;
                    if (((v144 >> 7) & 1) != 0) {
                        m177 = (u8*)a4 + 0x58;  // cold
                    } else {
                        m177 = (u8*)a4 + 0x98;
                    }
                    u64 v145 = self->mUnk00;
                    u64 v146 = At<u64>((void*)v145, 0xA8);
                    u64 r21 = ((u64 (*)(void*))v146)(self);
                    u64 v147 = At<u64>((void*)r21, 0x0);
                    At<u64>(loc8, 0x0) = v147;
                    u64 v148 = At<u64>((void*)r21, 0x8);
                    At<u64>(loc8, 0x8) = v148;
                    u64 v149 = At<u64>((void*)r21, 0x10);
                    At<u64>(loc8, 0x10) = v149;
                    u32 v150 = At<u32>((void*)m177, 0x8);
                    u64 m208;
                    u32 m207;
                    u64 m203;
                    if (v150 == 0) {
                        u32 v151 = At<u32>((void*)m177, 0x3C);  // cold
                        u64 v152 = (u64)(s32)At<u32>((void*)m177, 0xC);  // cold
                        u64 m201;  // cold
                        u32 m200;  // cold
                        u64 m196;  // cold
                        if (v152 >= (u64)v151) {  // cold
                            m201 = 0x0;  // cold
                            m200 = (u32)v152;  // cold
                            m196 = r21;  // cold
                        } else {
                            u64 v153 = At<u64>((void*)m177, 0x0);  // cold
                            u64 t264 = (u64)((u64)v151 + ((u64)v151 << 1));  // cold
                            u64 t265 = (u64)(t264 << 4);  // cold
                            u64 v154 = At<u64>((void*)v153, 0x8);  // cold
                            u64 v155 = At<u64>((void*)v153, 0x10);  // cold
                            u64 t266 = (u64)(v155 + (t264 << 4));  // cold
                            u64 t267 = (u64)(t266 + 0x7ull);  // cold
                            u64 m182;  // cold
                            u64 m180;  // cold
                            if (t267 > v154) {  // cold
                                u64 t268 = (u64)(t265 | 0xFull);  // cold
                                u64 m178;  // cold
                                if (t268 > v154) {  // cold
                                    At<u64>((void*)v153, 0x8) = t268;  // cold
                                    m178 = t268;  // cold
                                } else {
                                    m178 = v154;  // cold
                                }
                                u64 r22 = Fn_AllocScratch(m178);  // cold
                                u64 m179;  // cold
                                if (r22 == 0) {  // cold
                                    m179 = 0x0;  // cold
                                } else {
                                    u64 v156 = At<u64>((void*)v153, 0x0);  // cold
                                    At<u64>((void*)r22, 0x0) = v156;  // cold
                                    At<u64>((void*)v153, 0x0) = r22;  // cold
                                    u64 t269 = (u64)(r22 + 0x8ull);  // cold
                                    u64 t270 = (u64)(t269 + 0x7ull);  // cold
                                    u64 t271 = (u64)(t270 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                    u64 t272 = (u64)(t265 - r22);  // cold
                                    u64 t273 = (u64)(t272 + t271);  // cold
                                    At<u64>((void*)v153, 0x10) = t273;  // cold
                                    m179 = t271;  // cold
                                }
                                m182 = m179;  // cold
                                m180 = r22;  // cold
                            } else {
                                u64 v157 = At<u64>((void*)v153, 0x0);  // cold
                                u64 t274 = (u64)(v157 + v155);  // cold
                                u64 t275 = (u64)(t274 + 0x7ull);  // cold
                                u64 t276 = (u64)(t275 & 0xFFFFFFFFFFFFFFF8ull);  // cold
                                u64 t277 = (u64)(t265 - v157);  // cold
                                u64 t278 = (u64)(t277 + t276);  // cold
                                At<u64>((void*)v153, 0x10) = t278;  // cold
                                m182 = t276;  // cold
                                m180 = v157;  // cold
                            }
                            u64 v158 = (u64)(s32)At<u32>((void*)m177, 0x8);  // cold
                            u64 m195;  // cold
                            u64 m194;  // cold
                            u64 m190;  // cold
                            if ((u32)v158 != 0) {  // cold
                                u64 v159 = At<u64>((void*)m177, 0x10);  // cold
                                u64 t279 = (u64)(v158 + (v158 << 1));  // cold
                                u64 t280 = (u64)(t279 << 4);  // cold
                                u64 m187;  // cold
                                u64 l23 = m180;  // cold
                                u64 l24 = v159;  // cold
                                u64 l25 = m182;  // cold
                                u64 l26 = t280;  // cold
                                for (;;) {  // cold
                                    u64 r23 = Fn_memcpy(l25, l24, 0x30);  // cold
                                    u64 t281 = (u64)(l26 - 0x30ull);  // cold
                                    if (l26 != 0x30ull) {  // cold
                                        u64 nl23 = r23;  // cold
                                        u64 nl24 = (u64)((u64)l24 + 0x30);  // cold
                                        u64 nl25 = (u64)((u64)l25 + 0x30);  // cold
                                        u64 nl26 = t281;  // cold
                                        l23 = nl23;  // cold
                                        l24 = nl24;  // cold
                                        l25 = nl25;  // cold
                                        l26 = nl26;  // cold
                                        continue;
                                    } else {
                                        m187 = r23;  // cold
                                        break;
                                    }
                                }
                                u32 v160 = At<u32>((void*)m177, 0x8);  // cold
                                m195 = m182;  // cold
                                m194 = (u64)v160;  // cold
                                m190 = m187;  // cold
                            } else {
                                m195 = m182;  // cold
                                m194 = v158;  // cold
                                m190 = m180;  // cold
                            }
                            At<u64>((void*)m177, 0x10) = m195;  // cold
                            At<u32>((void*)m177, 0xC) = v151;  // cold
                            m201 = m194;  // cold
                            m200 = v151;  // cold
                            m196 = m190;  // cold
                        }
                        m208 = m201;  // cold
                        m207 = m200;  // cold
                        m203 = m196;  // cold
                    } else {
                        u32 v161 = At<u32>((void*)m177, 0xC);
                        m208 = (u64)v150;
                        m207 = v161;
                        m203 = r21;
                    }
                    u64 t282 = (u64)(s32)(u32)m208;
                    u64 t283 = (u64)(t282 + 0x1ull);
                    u64 m213;
                    u32 m212;
                    u64 m210;
                    if (t283 > (u64)(s32)m207) {
                        u32 t284 = (u32)(m207 << 1);  // cold
                        u32 t285 = (u32)((t284 > 0x1u) ? t284 : 0x0u + 1);  // cold
                        u64 t286 = (u64)(s32)t285;  // cold
                        u64 l27 = t286;  // cold
                        for (;;) {  // cold
                            u64 t287 = (u64)(l27 << 1);  // cold
                            if (l27 < t283) {  // cold
                                l27 = t287;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 r24 = Fn_ReserveScratchRecords(m177, l27);  // cold
                        u32 v162 = At<u32>((void*)m177, 0x8);  // cold
                        u32 v163 = At<u32>((void*)m177, 0xC);  // cold
                        m213 = (u64)v162;  // cold
                        m212 = v163;  // cold
                        m210 = r24;  // cold
                    } else {
                        m213 = m208;
                        m212 = m207;
                        m210 = m203;
                    }
                    u64 m216;
                    u64 m214;
                    if ((s32)(u32)m213 >= (s32)m212) {
                        u32 t288 = (u32)(m212 << 1);  // cold
                        u32 t289 = (u32)((m212 == 0x0u) ? 0x4u : t288);  // cold
                        u64 t290 = (u64)(s32)t289;  // cold
                        u64 r25 = Fn_ReserveScratchRecords(m177, t290);  // cold
                        u32 v164 = At<u32>((void*)m177, 0x8);  // cold
                        m216 = (u64)v164;  // cold
                        m214 = r25;  // cold
                    } else {
                        m216 = m213;
                        m214 = m210;
                    }
                    u64 v165 = At<u64>((void*)m177, 0x10);
                    u32 t291 = (u32)((u32)m216 + 0x1u);
                    At<u32>((void*)m177, 0x8) = t291;
                    u64 t292 = (u64)(v165 + (u64)(s64)(s32)(u32)m216 * (u64)(s64)(s32)0x30u);
                    At<void*>((void*)t292, 0x0) = self;
                    u64 v166 = At<u64>(loc8, 0x0);
                    At<u64>((void*)t292, 0x8) = v166;
                    u64 v167 = At<u64>(loc8, 0x8);
                    At<u64>((void*)t292, 0x10) = v167;
                    u64 v168 = At<u64>(loc8, 0x10);
                    At<u8>((void*)t292, 0x20) = 0x0;
                    At<u64>((void*)t292, 0x24) = 0x0;
                    At<u64>((void*)t292, 0x18) = v168;
                    u64 v169 = At<u64>((void*)m177, 0x10);
                    u64 v170 = (u64)(s32)At<u32>((void*)m177, 0x8);
                    u32 v171 = (u32)At<u8>((void*)m177, 0x2C);
                    u64 t293 = (u64)(v169 + (u64)(s64)(s32)(u32)v170 * (u64)(s64)(s32)0x30u);
                    At<u8>((void*)t293, -0x10) = (u8)v171;
                    At<u8>((void*)m177, 0x39) = 0x0;
                    m217 = m214;
                }
                m225 = m217;
            }
            m232 = m225;
        }
        m238 = m232;
    }
    return m238;
}
