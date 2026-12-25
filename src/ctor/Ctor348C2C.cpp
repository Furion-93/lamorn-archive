// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u32 Fn_710011F8E0(void*, void*) __asm__("Fn_710011F8E0");
f32 Fn_Get354C68(void*, u64, void*) __asm__("_Z9Get354C68P9Obj354C68PhS1_");
Floats3f Fn_Init349008(u64, void*, void*, f32, f32) __asm__("_Z10Init349008P9Obj349008PhS1_ff");

struct Obj348C2C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x12C];
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x8];
    u32 mUnk244;  // 0x244
    u8 mPad248[0x307];
    u8 mUnk54F;  // 0x54F
    u8 mPad550[0x3];
    u8 mUnk553;  // 0x553
    u8 mUnk554;  // 0x554
    u8 mPad555[0x1B];
    u64 mUnk570;  // 0x570
    u64 mUnk578;  // 0x578
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
};

u32 Init348C2C(Obj348C2C* self, u8* a1, f32 f0);

// 0x7100348C2C
u32 Init348C2C(Obj348C2C* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    u32 v0 = (u32)self->mUnk54F;
    void* m95;
    u32 m96;
    if (v0 != 0) {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x110);
        u32 r0 = ((u32 (*)(u64, void*, f32))v5)(v3, a1, f0);
        u32 v6 = (u32)self->mUnk554;
        void* m92;
        if (v6 == 0) {
            m92 = a1;  // cold
        } else {
            u32 r1 = Fn_710011F8E0(self, a1);
            void* m89;
            if ((((u32)r1 >> 0) & 1) != 0) {
                m89 = a1;
            } else {
                u64 v7 = (u64)(s32)self->mUnk100;
                u64 v8 = self->mUnkF8;
                u64 t3 = (u64)&((Elem10*)((u8*)v8))[v7];
                u64 v9 = At<u64>((void*)t3, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x188);
                u64 r2 = ((u64 (*)(u64))v11)(v9);
                u32 v12 = (u32)At<u8>((void*)r2, 0x75);
                void* m86;
                if (v12 == 0) {
                    m86 = a1;
                } else {
                    u32 v13 = self->mUnkDC;
                    u64 t4 = (u64)((u64)v13 & 0x1FFFFull);
                    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                    u64 v14 = At<u64>((void*)t6, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    ((void (*)(u64))v16)(v14);
                    u64 v17 = self->mUnk20;
                    f32 v18 = At<f32>((void*)r2, 0x60);
                    u64 v19 = At<u64>((void*)v17, 0x38);
                    f32 r4 = Fn_Get354C68((u8*)self + 0x170, v14, (u8*)v19 + 0x3C);
                    f32 t7 = v18 * v18;
                    if (!(!(r4 > t7))) {
                        f32 v20 = At<f32>(self, 0x420);
                        f32 t8 = v20 * v20;
                        f32 v21 = At<f32>(self, 0x424);
                        f32 t9 = __builtin_elementwise_fma(v21, v21, t8);
                        f32 v22 = At<f32>(self, 0x428);
                        f32 t10 = __builtin_elementwise_fma(v22, v22, t9);
                        v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
                        f32 m0;
                        if (!(t10 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t11, 0);
                            f64 v23 = At<f64>(G_71013BF2E0, 0);
                            v4f t13 = vcombine_f32(vget_low_f32(vmaxq_f32(t12, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                            f32 t21 = t10 * vgetq_lane_f32(t20, 0);
                            m0 = t21;
                        }
                        f32 v24 = At<f32>((void*)r2, 0x64);
                        f32 t22 = m0 * v24;
                        u32 v25 = self->mUnkD8;
                        u64 m35;
                        u64 m27;
                        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v25, 0x2C9D30Bu);
                        if (!ent0) {
                            m27 = 0x0;
                        } else {
                            u64 m19;
                            u64 m11;
                            u64 m4;
                            u64 v26 = (u64)ent0;
                            m4 = v26;
                            m11 = m4;
                            m19 = m11;
                            m27 = m19;
                        }
                        m35 = m27;
                        if (!(t22 <= 0.0f)) {
                            f32 v31 = At<f32>((void*)r2, 0x60);
                            if (!(v31 <= 0.0f)) {
                                f32 v32 = At<f32>((void*)r2, 0x5C);
                                At<u64>(loc10, 0x20) = 0x0;
                                At<u64>(loc10, 0x28) = 0x0;
                                At<u64>(loc10, 0x10) = 0x0;
                                At<u64>(loc10, 0x18) = 0x0;
                                Floats3f r6 = Fn_Init349008(m35, a1, (loc10 + 0x10), v32, v31);
                                f32 t27 = __builtin_fabsf(r6.f0);
                                f32 v33 = At<f32>(G_71013BEE0C, 0);
                                if (!(t27 < v33)) {
                                    f32 t28 = r6.f0 * r6.f0;
                                    f32 t29 = __builtin_elementwise_fma(r6.f1, r6.f1, t28);
                                    f32 t30 = __builtin_elementwise_fma(r6.f2, r6.f2, t29);
                                    f32 m37;
                                    if (!(t30 > 0.0f)) {
                                        m37 = 0.0f;
                                    } else {
                                        u64 v34 = At<u64>(loc0, 0x0);
                                        u64 v35 = At<u64>(loc0, 0x8);
                                        f64 v36 = At<f64>(G_71013BF2E0, 0);
                                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 0);
                                        v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
                                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                                        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                        v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
                                        v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                                        f32 t40 = t30 * vgetq_lane_f32(t39, 0);
                                        m37 = t40;
                                    }
                                    f32 t41 = 0.0f - m37;
                                    At<u8>((void*)m35, 0x114) = 0x1;
                                    f32 t42 = (t41 >= 0.0f) ? 0.0f : m37;
                                    f32 t43 = t42 + -1.0f;
                                    f32 t44 = 1.0f / m37;
                                    f32 t45 = (t43 >= 0.0f) ? 1.0f : t42;
                                    f32 v37 = At<f32>((void*)m35, 0xC4);
                                    f32 t46 = __builtin_elementwise_fma(t22, t45, 0.0f);
                                    f32 t47 = r6.f0 * t44;
                                    f32 t48 = r6.f1 * t44;
                                    f32 t49 = r6.f2 * t44;
                                    f32 v38 = At<f32>((void*)m35, 0xBC);
                                    f32 v39 = At<f32>((void*)m35, 0xC0);
                                    f32 t50 = t47 * t46;
                                    f32 t51 = t48 * t46;
                                    f32 t52 = t49 * t46;
                                    f32 t53 = v38 + t50;
                                    f32 t54 = v39 + t51;
                                    At<f32>((void*)m35, 0xBC) = t53;
                                    At<f32>((void*)m35, 0xC0) = t54;
                                    f32 t55 = v37 + t52;
                                    At<f32>((void*)m35, 0xC4) = t55;
                                } else {
                                    f32 t56 = __builtin_fabsf(r6.f1);
                                    if (!(t56 < v33)) {
                                        f32 t57 = r6.f0 * r6.f0;
                                        f32 t58 = __builtin_elementwise_fma(r6.f1, r6.f1, t57);
                                        f32 t59 = __builtin_elementwise_fma(r6.f2, r6.f2, t58);
                                        f32 m38;
                                        if (!(t59 > 0.0f)) {
                                            m38 = 0.0f;
                                        } else {
                                            u64 v40 = At<u64>(loc0, 0x0);
                                            u64 v41 = At<u64>(loc0, 0x8);
                                            f64 v42 = At<f64>(G_71013BF2E0, 0);
                                            v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
                                            v4f t61 = vcombine_f32(vget_low_f32(vmaxq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t62 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
                                            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                            v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                                            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                                            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                                            v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t66)), vdup_n_f32(0));
                                            v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                                            f32 t69 = t59 * vgetq_lane_f32(t68, 0);
                                            m38 = t69;
                                        }
                                        f32 t70 = 0.0f - m38;
                                        At<u8>((void*)m35, 0x114) = 0x1;
                                        f32 t71 = (t70 >= 0.0f) ? 0.0f : m38;
                                        f32 t72 = t71 + -1.0f;
                                        f32 t73 = 1.0f / m38;
                                        f32 t74 = (t72 >= 0.0f) ? 1.0f : t71;
                                        f32 v43 = At<f32>((void*)m35, 0xC4);
                                        f32 t75 = __builtin_elementwise_fma(t22, t74, 0.0f);
                                        f32 t76 = r6.f0 * t73;
                                        f32 t77 = r6.f1 * t73;
                                        f32 t78 = r6.f2 * t73;
                                        f32 v44 = At<f32>((void*)m35, 0xBC);
                                        f32 v45 = At<f32>((void*)m35, 0xC0);
                                        f32 t79 = t76 * t75;
                                        f32 t80 = t77 * t75;
                                        f32 t81 = t78 * t75;
                                        f32 t82 = v44 + t79;
                                        f32 t83 = v45 + t80;
                                        At<f32>((void*)m35, 0xBC) = t82;
                                        At<f32>((void*)m35, 0xC0) = t83;
                                        f32 t84 = v43 + t81;
                                        At<f32>((void*)m35, 0xC4) = t84;
                                    } else {
                                        f32 t85 = __builtin_fabsf(r6.f2);
                                        if (!(t85 < v33)) {
                                            f32 t86 = r6.f0 * r6.f0;
                                            f32 t87 = __builtin_elementwise_fma(r6.f1, r6.f1, t86);
                                            f32 t88 = __builtin_elementwise_fma(r6.f2, r6.f2, t87);
                                            f32 m39;
                                            if (!(t88 > 0.0f)) {
                                                m39 = 0.0f;
                                            } else {
                                                u64 v46 = At<u64>(loc0, 0x0);
                                                u64 v47 = At<u64>(loc0, 0x8);
                                                f64 v48 = At<f64>(G_71013BF2E0, 0);
                                                v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), 0);
                                                v4f t90 = vcombine_f32(vget_low_f32(vmaxq_f32(t89, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t91 = vcombine_f32(vrsqrte_f32(vget_low_f32(t90)), vdup_n_f32(0));
                                                v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                                                v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                                                v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
                                                v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
                                                v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                                                f32 t98 = t88 * vgetq_lane_f32(t97, 0);
                                                m39 = t98;
                                            }
                                            f32 t99 = 0.0f - m39;
                                            At<u8>((void*)m35, 0x114) = 0x1;
                                            f32 t100 = (t99 >= 0.0f) ? 0.0f : m39;
                                            f32 t101 = t100 + -1.0f;
                                            f32 t102 = 1.0f / m39;
                                            f32 t103 = (t101 >= 0.0f) ? 1.0f : t100;
                                            f32 v49 = At<f32>((void*)m35, 0xC4);
                                            f32 t104 = __builtin_elementwise_fma(t22, t103, 0.0f);
                                            f32 t105 = r6.f0 * t102;
                                            f32 t106 = r6.f1 * t102;
                                            f32 t107 = r6.f2 * t102;
                                            f32 v50 = At<f32>((void*)m35, 0xBC);
                                            f32 v51 = At<f32>((void*)m35, 0xC0);
                                            f32 t108 = t105 * t104;
                                            f32 t109 = t106 * t104;
                                            f32 t110 = t107 * t104;
                                            f32 t111 = v50 + t108;
                                            f32 t112 = v51 + t109;
                                            At<f32>((void*)m35, 0xBC) = t111;
                                            At<f32>((void*)m35, 0xC0) = t112;
                                            f32 t113 = v49 + t110;
                                            At<f32>((void*)m35, 0xC4) = t113;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m86 = a1;
                }
                m89 = m86;
            }
            m92 = m89;
        }
        m95 = m92;
        m96 = (u32)r0;
    } else {
        m95 = a1;
        m96 = 0x0;
    }
    u64 v52 = self->mUnk570;
    u32 m132;
    if (v52 != 0) {
        u32 v53 = (u32)self->mUnk54F;
        At<u8>(loc10, 0x1C) = 0x0;
        At<u8>(loc10, 0xC) = 0x0;
        if (v53 != 0) {
            u32 v54 = (u32)self->mUnk553;
            if (!(v54 == 0)) {
                u64 v55 = (u64)(s32)self->mUnk100;
                u64 v56 = self->mUnkF8;
                u64 t115 = (u64)&((Elem10*)((u8*)v56))[v55];
                u64 v57 = At<u64>((void*)t115, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x70);
                u32 r7 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v59)(v57, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                if (!((((u32)r7 >> 0) & 1) == 0)) {
                    u32 v60 = self->mUnk244;
                    u64 v61 = At<u64>(self, 0x23C);
                    At<u8>(loc10, 0x1C) = 0x1;
                    At<u8>(loc10, 0xC) = 0x1;
                    u64 v62 = self->mUnk230;
                    At<u32>(loc10, 0x18) = v60;
                    At<u64>(loc10, 0x0) = v62;
                    At<u64>(loc10, 0x10) = v61;
                    u32 v63 = self->mUnk238;
                    At<u32>(loc10, 0x8) = v63;
                }
            }
        } else {
            At<u32>(self, 0x428) = 0x0;
            At<u64>(self, 0x420) = 0x0;
            At<u32>(self, 0x444) = 0x0;
        }
        u64 v64 = self->mUnk570;
        u64 v65 = self->mUnk580;
        u64 t116 = (u64)(v64 + (u64)((s64)v65 >> 1));
        f32 v66 = At<f32>(self, 0x444);
        u64 v67 = self->mUnk578;
        u64 m101;
        if ((((u32)v65 >> 0) & 1) == 0) {
            m101 = v67;
        } else {
            u64 v68 = At<u64>((void*)t116, 0x0);
            u64 t117 = (u64)((u8*)v68) + v67;
            u64 v69 = At<u64>((void*)t117, 0x0);
            m101 = v69;
        }
        ((void (*)(u64, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m101)(t116, m95, (u8*)self + 0x420, (u8*)self + 0x3B0, (loc10 + 0x10), (loc10 + 0x0), v66, f0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        m132 = 0x1;
    } else {
        u64 v70 = self->mUnk580;
        u64 v71 = self->mUnk578;
        u64 t118 = (u64)(v70 & 0x1ull);
        u64 t119 = (u64)(t118 | v71);
        u32 t120 = (u32)(((v70 != 0x0ull) ? t119 == 0x0ull : 1) ? 1 : 0);
        u32 m129;
        if (v71 != 0) {
            u32 v72 = (u32)self->mUnk54F;
            At<u8>(loc10, 0x1C) = 0x0;
            At<u8>(loc10, 0xC) = 0x0;
            if (v72 != 0) {
                u32 v73 = (u32)self->mUnk553;
                if (!(v73 == 0)) {
                    u64 v74 = (u64)(s32)self->mUnk100;
                    u64 v75 = self->mUnkF8;
                    u64 t122 = (u64)&((Elem10*)((u8*)v75))[v74];
                    u64 v76 = At<u64>((void*)t122, 0x0);
                    u64 v77 = At<u64>((void*)v76, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x70);
                    u32 r9 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v78)(v76, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    if (!((((u32)r9 >> 0) & 1) == 0)) {
                        u32 v79 = self->mUnk244;
                        u64 v80 = At<u64>(self, 0x23C);
                        At<u8>(loc10, 0x1C) = 0x1;
                        At<u8>(loc10, 0xC) = 0x1;
                        u64 v81 = self->mUnk230;
                        At<u32>(loc10, 0x18) = v79;
                        At<u64>(loc10, 0x0) = v81;
                        At<u64>(loc10, 0x10) = v80;
                        u32 v82 = self->mUnk238;
                        At<u32>(loc10, 0x8) = v82;
                    }
                }
            } else {
                At<u32>(self, 0x428) = 0x0;
                At<u64>(self, 0x420) = 0x0;
                At<u32>(self, 0x444) = 0x0;
            }
            u64 v83 = self->mUnk570;
            u64 v84 = self->mUnk580;
            u64 t123 = (u64)(v83 + (u64)((s64)v84 >> 1));
            f32 v85 = At<f32>(self, 0x444);
            u64 v86 = self->mUnk578;
            u64 m107;
            if ((((u32)v84 >> 0) & 1) == 0) {
                m107 = v86;
            } else {
                u64 v87 = At<u64>((void*)t123, 0x0);
                u64 t124 = (u64)((u8*)v87) + v86;
                u64 v88 = At<u64>((void*)t124, 0x0);
                m107 = v88;
            }
            ((void (*)(u64, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m107)(t123, m95, (u8*)self + 0x420, (u8*)self + 0x3B0, (loc10 + 0x10), (loc10 + 0x0), v85, f0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            m129 = 0x1;
        } else {
            u32 m126;
            if (t120 == 0) {
                u32 v89 = (u32)self->mUnk54F;
                At<u8>(loc10, 0x1C) = 0x0;
                At<u8>(loc10, 0xC) = 0x0;
                if (v89 != 0) {
                    u32 v90 = (u32)self->mUnk553;
                    if (!(v90 == 0)) {
                        u64 v91 = (u64)(s32)self->mUnk100;
                        u64 v92 = self->mUnkF8;
                        u64 t126 = (u64)&((Elem10*)((u8*)v92))[v91];
                        u64 v93 = At<u64>((void*)t126, 0x0);
                        u64 v94 = At<u64>((void*)v93, 0x0);
                        u64 v95 = At<u64>((void*)v94, 0x70);
                        u32 r11 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v95)(v93, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        if (!((((u32)r11 >> 0) & 1) == 0)) {
                            u32 v96 = self->mUnk244;
                            u64 v97 = At<u64>(self, 0x23C);
                            At<u8>(loc10, 0x1C) = 0x1;
                            At<u8>(loc10, 0xC) = 0x1;
                            u64 v98 = self->mUnk230;
                            At<u32>(loc10, 0x18) = v96;
                            At<u64>(loc10, 0x0) = v98;
                            At<u64>(loc10, 0x10) = v97;
                            u32 v99 = self->mUnk238;
                            At<u32>(loc10, 0x8) = v99;
                        }
                    }
                } else {
                    At<u32>(self, 0x428) = 0x0;
                    At<u64>(self, 0x420) = 0x0;
                    At<u32>(self, 0x444) = 0x0;
                }
                u64 v100 = self->mUnk570;
                u64 v101 = self->mUnk580;
                u64 t127 = (u64)(v100 + (u64)((s64)v101 >> 1));
                f32 v102 = At<f32>(self, 0x444);
                u64 v103 = self->mUnk578;
                u64 m113;
                if ((((u32)v101 >> 0) & 1) == 0) {
                    m113 = v103;
                } else {
                    u64 v104 = At<u64>((void*)t127, 0x0);
                    u64 t128 = (u64)((u8*)v104) + v103;
                    u64 v105 = At<u64>((void*)t128, 0x0);
                    m113 = v105;
                }
                ((void (*)(u64, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m113)(t127, m95, (u8*)self + 0x420, (u8*)self + 0x3B0, (loc10 + 0x10), (loc10 + 0x0), v102, f0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                m126 = 0x1;
            } else {
                u64 v106 = self->mUnk588;
                u32 m123;
                if (v106 != 0) {
                    u32 v107 = (u32)self->mUnk54F;
                    At<u8>(loc10, 0x1C) = 0x0;
                    At<u8>(loc10, 0xC) = 0x0;
                    if (v107 != 0) {
                        u32 v108 = (u32)self->mUnk553;
                        if (!(v108 == 0)) {
                            u64 v109 = (u64)(s32)self->mUnk100;
                            u64 v110 = self->mUnkF8;
                            u64 t130 = (u64)&((Elem10*)((u8*)v110))[v109];
                            u64 v111 = At<u64>((void*)t130, 0x0);
                            u64 v112 = At<u64>((void*)v111, 0x0);
                            u64 v113 = At<u64>((void*)v112, 0x70);
                            u32 r13 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v113)(v111, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            if (!((((u32)r13 >> 0) & 1) == 0)) {
                                u32 v114 = self->mUnk244;
                                u64 v115 = At<u64>(self, 0x23C);
                                At<u8>(loc10, 0x1C) = 0x1;
                                At<u8>(loc10, 0xC) = 0x1;
                                u64 v116 = self->mUnk230;
                                At<u32>(loc10, 0x18) = v114;
                                At<u64>(loc10, 0x0) = v116;
                                At<u64>(loc10, 0x10) = v115;
                                u32 v117 = self->mUnk238;
                                At<u32>(loc10, 0x8) = v117;
                            }
                        }
                    } else {
                        At<u32>(self, 0x428) = 0x0;
                        At<u64>(self, 0x420) = 0x0;
                        At<u32>(self, 0x444) = 0x0;
                    }
                    u64 v118 = self->mUnk570;
                    u64 v119 = self->mUnk580;
                    u64 t131 = (u64)(v118 + (u64)((s64)v119 >> 1));
                    f32 v120 = At<f32>(self, 0x444);
                    u64 v121 = self->mUnk578;
                    u64 m119;
                    if ((((u32)v119 >> 0) & 1) == 0) {
                        m119 = v121;
                    } else {
                        u64 v122 = At<u64>((void*)t131, 0x0);
                        u64 t132 = (u64)((u8*)v122) + v121;
                        u64 v123 = At<u64>((void*)t132, 0x0);
                        m119 = v123;
                    }
                    ((void (*)(u64, void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m119)(t131, m95, (u8*)self + 0x420, (u8*)self + 0x3B0, (loc10 + 0x10), (loc10 + 0x0), v120, f0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    m123 = 0x1;
                } else {
                    m123 = m96;
                }
                m126 = m123;
            }
            m129 = m126;
        }
        m132 = m129;
    }
    return m132;
}
