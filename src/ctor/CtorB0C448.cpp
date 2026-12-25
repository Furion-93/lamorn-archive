// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
Floats4f Fn_GetB0C86C(u64, u64, f32) __asm__("_Z9GetB0C86CP9ObjB0C86CPhf");

struct ObjB0C448 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4];
    u32 mUnk2C;  // 0x2C
};

u32 InitB0C448(ObjB0C448* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1);

// 0x7100B0C448
u32 InitB0C448(ObjB0C448* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xD0];
    u64 v0 = self->mUnk20;
    At<u64>(frame, 0x20) = a2;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x2);
    u64 m82;
    if ((u32)(v2 & 0x1Cu) == 0) {
        m82 = 0x0;
    } else {
        At<u64>(frame, 0x18) = a1;
        f32 m5;
        f32 m6;
        void* m7;
        if ((u64)a3 == 0) {
            u32 v3 = self->mUnk2C;
            if (!((s32)v3 < (s32)0x1u)) {
                u64 v4 = At<u64>(frame, 0x20);
                u32 v5 = (u32)At<u16>((void*)v4, 0x16);
                u64 t0 = (u64)(v4 + (u64)v5);
                u64 t1 = (u64)(t0 + 0x30ull);
                u64 l0 = (u64)(u64)(frame + 0x68);
                u64 l1 = (u64)v3;
                u64 l2 = (u64)((u64)self + 0x30);
                for (;;) {
                    u32 v6 = At<u32>((void*)l2, 0x0);
                    u64 t2 = (u64)(l1 - 0x1ull);
                    u64 t3 = (u64)(((u64)v6 >> 21) & 0x7);
                    u64 t4 = (u64)((u64)v6 & 0x3Full);
                    u64 t5 = (u64)(((u64)v6 >> 6) & 0x3FF);
                    u64 t6 = (u64)&((u64*)(t1))[t3];
                    u64 v7 = At<u64>((void*)t6, 0x0);
                    u64 t7 = (u64)&((u64*)(v7))[t4];
                    u64 v8 = At<u64>((void*)t7, 0x0);
                    u64 t8 = (u64)&((f32*)(v8))[t5];
                    u32 v9 = At<u32>((void*)t8, 0x4);
                    At<u32>((void*)l0, 0x0) = v9;
                    if (l1 != 0x1ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m5 = f0;
            m6 = f1;
            m7 = a3;
        } else {
            f32 v10 = At<f32>(a3, 0x0);
            f32 v11 = At<f32>(a3, 0x4);
            At<f32>(frame, 0x68) = v10;
            At<f32>(frame, 0x6C) = v11;
            m5 = v10;
            m6 = v11;
            m7 = a3;
        }
        u64 v12 = At<u64>(frame, 0x20);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u32 v14 = (u32)At<u8>((void*)v1, 0x2);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        u32 t9 = (u32)((v14 >> 1) & 0x1);
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        At<u32>(frame, 0x58) = 0x0;
        At<u32>(frame, 0x5C) = t9;
        u64 v15 = At<u64>((void*)v0, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        f32 r0 = ((f32 (*)(u64, void*, void*, f32, f32))v16)(v0, (frame + 0x30), (frame + 0x68), m5, m6);
        u32 v17 = (u32)At<u8>(frame, 0x30);
        u32 t10 = (u32)(0xFu + v17 * 0x1Cu);
        u64 t11 = (u64)((u64)t10 & 0x3FF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t11);
        u64 m24;
        if ((u64)v17 == 0) {
            m24 = 0x0;
        } else {
            u64 m21;
            f32 l3 = r0;
            u64 l4 = 0x0;
            u64 l5 = (u64)(u64)vla0;
            u64 l6 = 0x0;
            u64 l7 = (u64)v17;
            for (;;) {
                u64 t12 = (u64)((u64)(u64)((frame + 0x30)) + l6);
                u32 v18 = (u32)At<u8>((void*)t12, 0x1);
                u64 t13 = (u64)((u8*)v1 + 0x4) + (u64)v18;
                u32 v19 = (u32)At<u8>((void*)t13, 0x0);
                u64 t14 = (u64)&((f32*)((u8*)self + 0x48))[(u64)v19];
                u32 v20 = At<u32>((void*)t14, 0x0);
                u64 m19;
                u64 m18;
                if (((v20 >> 31) & 1) != 0) {
                    m19 = l7;
                    m18 = l4;
                } else {
                    u32 v21 = (u32)At<u16>((void*)v13, 0x3C);
                    u64 m16;
                    u64 m15;
                    if ((s32)v20 >= (s32)v21) {
                        m16 = l7;
                        m15 = l4;
                    } else {
                        u64 v22 = At<u64>((void*)v13, 0x48);
                        u64 t15 = (u64)&((u64*)(v22))[(u64)v20];
                        u64 v23 = At<u64>((void*)t15, 0x0);
                        u64 m13;
                        u64 m12;
                        if (v23 == 0) {
                            m13 = l7;
                            m12 = l4;
                        } else {
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>(frame, 0x20);
                            u64 v26 = At<u64>((void*)v24, 0x78);
                            u32 r1 = ((u32 (*)(u64, u64, u64, void*))v26)(v23, l5, v25, m7);
                            if (!(((r1 >> 0) & 1) != 0)) {
                                u64 v27 = At<u64>(G_71013CE3CC, 0);
                                u64 v28 = At<u64>(G_71013CE3CC, 0x8);
                                At<u64>((void*)l5, 0x0) = v27;
                                At<u64>((void*)l5, 0x8) = v28;
                            }
                            u32 t16 = (u32)(r1 & 0xFFu);
                            if (((t16 >> 2) & 1) == 0) {
                                At<u32>((void*)l5, 0x18) = 0x0;
                                At<u64>((void*)l5, 0x10) = 0x0;
                            }
                            u32 t17 = (u32)(t16 | (u32)l4);
                            u32 v29 = (u32)At<u8>(frame, 0x30);
                            m13 = (u64)v29;
                            m12 = (u64)t17;
                        }
                        m16 = m13;
                        m15 = m12;
                    }
                    m19 = m16;
                    m18 = m15;
                }
                if ((u64)((u64)l6 + 0x1) < (u64)(u8)(u32)m19) {
                    u64 nl4 = m18;
                    u64 nl5 = (u64)((u64)l5 + 0x1C);
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    u64 nl7 = m19;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m21 = m18;
                    break;
                }
            }
            m24 = m21;
        }
        u64 v30 = At<u64>(frame, 0x18);
        if (!(v30 == 0)) {
            u64 v31 = At<u64>((void*)vla0, 0x0);
            u64 v32 = At<u64>((void*)vla0, 0x8);
            u64 v33 = At<u64>((void*)vla0, 0x10);
            At<u64>((void*)v30, 0x0) = v31;
            At<u64>((void*)v30, 0x8) = v32;
            u32 v34 = At<u32>((void*)vla0, 0x18);
            At<u64>((void*)v30, 0x10) = v33;
            At<u32>((void*)v30, 0x18) = v34;
            if (v17 >= 0x2u) {
                f32 t18 = (f32)(u32)v17;
                u32 t19 = (u32)((u32)m24 & 0xFFu);
                f32 t20 = 1.0f / t18;
                if ((((u32)m24 >> 2) & 1) == 0) {
                    v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u64 t22 = (u64)((u64)v17 - 0x1ull);
                    v4f l8 = t21;
                    f32 l9 = t20;
                    u64 l10 = (u64)((u64)vla0 + 0x1C);
                    u64 l11 = t22;
                    for (;;) {
                        f32 t23 = t20 + l9;
                        v4f m28;
                        f32 m29;
                        if (((t19 >> 0) & 1) != 0) {
                            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(l8), 0);
                            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(l8), 1);
                            u64 v35 = At<u64>(frame, 0x20);
                            u64 v36 = At<u64>(frame, 0x28);
                            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t23);
                            At<u64>(frame, 0x8) = 0x0;
                            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), 0);
                            v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));
                            f32 t30 = t20 * vgetq_lane_f32(t29, 0);
                            Floats4f r2 = Fn_GetB0C86C(v30, l10, t30);
                            At<f32>((void*)v30, 0x0) = r2.f0;
                            At<f32>((void*)v30, 0x4) = r2.f1;
                            u64 v37 = At<u64>(frame, 0x20);
                            u64 v38 = At<u64>(frame, 0x28);
                            u64 v39 = At<u64>(frame, 0x0);
                            u64 v40 = At<u64>(frame, 0x8);
                            At<f32>((void*)v30, 0x8) = r2.f2;
                            At<f32>((void*)v30, 0xC) = r2.f3;
                            m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
                            m29 = __builtin_bit_cast(f32, (u32)v39);
                        } else {
                            m28 = l8;
                            m29 = t23;
                        }
                        u64 t31 = (u64)(l11 - 0x1ull);
                        if (l11 == 0x1ull) {
                            break;
                        } else {
                            v4f nl8 = m28;
                            f32 nl9 = m29;
                            u64 nl10 = (u64)((u64)l10 + 0x1C);
                            u64 nl11 = t31;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                } else {
                    f32 m61;
                    f32 m65;
                    f32 m66;
                    if (((t19 >> 0) & 1) != 0) {
                        f32 v41 = At<f32>((void*)v30, 0x0);
                        f32 v42 = At<f32>((void*)v30, 0x4);
                        f32 v43 = At<f32>((void*)v30, 0x8);
                        f32 v44 = At<f32>((void*)v30, 0xC);
                        v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 v45 = At<f32>((void*)v30, 0x10);
                        f32 v46 = At<f32>((void*)v30, 0x14);
                        f32 v47 = At<f32>((void*)v30, 0x18);
                        u64 t33 = (u64)((u64)v17 - 0x1ull);
                        f64 v48 = At<f64>(G_71013BF2E0, 0);
                        f32 m47;
                        f32 m48;
                        f32 m49;
                        f32 m34;
                        f32 m33;
                        f32 m37;
                        f32 m46;
                        f32 l12 = v45;
                        f32 l13 = v44;
                        f32 l14 = t20;
                        f32 l15 = v46;
                        f32 l16 = v47;
                        f32 l17 = v41;
                        f32 l18 = v42;
                        f32 l19 = v43;
                        u64 l20 = t33;
                        u64 l21 = (u64)((u64)vla0 + 0x34);
                        for (;;) {
                            f32 t34 = t20 + l14;
                            f32 v49 = At<f32>((void*)l21, -0x18);
                            f32 v50 = At<f32>((void*)l21, -0x14);
                            f32 t35 = l18 * v50;
                            f32 v51 = At<f32>((void*)l21, -0x10);
                            f32 v52 = At<f32>((void*)l21, -0xC);
                            f32 t36 = __builtin_elementwise_fma(l17, v49, t35);
                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t32, 0);
                            f32 t38 = -(v49);
                            f32 t39 = __builtin_elementwise_fma(l19, v51, t36);
                            v4f t40 = vcombine_f32(vrecpe_f32(vget_low_f32(t37)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t37)), vdup_n_f32(0));
                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t41)), vdup_n_f32(0));
                            f32 t43 = __builtin_elementwise_fma(l13, v52, t39);
                            f32 t44 = -(v50);
                            v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t37)), vdup_n_f32(0));
                            f32 t46 = -(v52);
                            f32 t47 = (!(t43 < 0.0f)) ? v49 : t38;
                            f32 t48 = (!(t43 < 0.0f)) ? v52 : t46;
                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t45)), vdup_n_f32(0));
                            f32 t50 = (!(t43 < 0.0f)) ? v50 : t44;
                            f32 t51 = -(v51);
                            f32 t52 = t47 - l17;
                            f32 t53 = t50 - l18;
                            f32 t54 = (!(t43 < 0.0f)) ? v51 : t51;
                            u64 t55 = (u64)(l20 - 0x1ull);
                            f32 t56 = t20 * vgetq_lane_f32(t49, 0);
                            f32 t57 = t54 - l19;
                            f32 t58 = __builtin_elementwise_fma(t56, t52, l17);
                            f32 t59 = __builtin_elementwise_fma(t56, t53, l18);
                            f32 t60 = t48 - l13;
                            f32 t61 = __builtin_elementwise_fma(t56, t57, l19);
                            f32 t62 = __builtin_elementwise_fma(t56, t60, l13);
                            f32 t63 = t59 * t59;
                            f32 t64 = __builtin_elementwise_fma(t58, t58, t63);
                            f32 t65 = __builtin_elementwise_fma(t61, t61, t64);
                            f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
                            v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t32, 0);
                            v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                            v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                            f32 v53 = At<f32>((void*)l21, -0x8);
                            f32 v54 = At<f32>((void*)l21, -0x4);
                            f32 t76 = t56 * v54;
                            f32 t77 = t58 * vgetq_lane_f32(t75, 0);
                            f32 t78 = t59 * vgetq_lane_f32(t75, 0);
                            f32 t79 = t61 * vgetq_lane_f32(t75, 0);
                            f32 t80 = t62 * vgetq_lane_f32(t75, 0);
                            f32 t81 = 1.0f - t56;
                            f32 t82 = t56 * v53;
                            f32 t83 = __builtin_elementwise_fma(l12, t81, t82);
                            f32 t84 = __builtin_elementwise_fma(l15, t81, t76);
                            f32 v55 = At<f32>((void*)l21, 0x0);
                            f32 t85 = t56 * v55;
                            f32 t86 = __builtin_elementwise_fma(l16, t81, t85);
                            if (l20 != 0x1ull) {
                                f32 nl12 = t83;
                                f32 nl13 = t80;
                                f32 nl14 = t34;
                                f32 nl15 = t84;
                                f32 nl16 = t86;
                                f32 nl17 = t77;
                                f32 nl18 = t78;
                                f32 nl19 = t79;
                                u64 nl20 = t55;
                                u64 nl21 = (u64)((u64)l21 + 0x1C);
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m47 = t77;
                                m48 = t78;
                                m49 = t79;
                                m34 = t80;
                                m33 = t83;
                                m37 = t84;
                                m46 = t86;
                                break;
                            }
                        }
                        At<f32>((void*)v30, 0x0) = m47;
                        At<f32>((void*)v30, 0x4) = m48;
                        At<f32>((void*)v30, 0x8) = m49;
                        At<f32>((void*)v30, 0xC) = m34;
                        m61 = m33;
                        m65 = m37;
                        m66 = m46;
                    } else {
                        f32 v56 = At<f32>((void*)v30, 0x10);
                        f32 v57 = At<f32>((void*)v30, 0x14);
                        v4f t87 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 v58 = At<f32>((void*)v30, 0x18);
                        u64 t88 = (u64)((u64)v17 - 0x1ull);
                        f32 m51;
                        f32 m55;
                        f32 m56;
                        f32 l22 = v56;
                        f32 l23 = v57;
                        f32 l24 = v58;
                        f32 l25 = t20;
                        u64 l26 = t88;
                        u64 l27 = (u64)((u64)vla0 + 0x34);
                        for (;;) {
                            f32 t89 = t20 + l25;
                            u64 t90 = (u64)(l26 - 0x1ull);
                            v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t87, 0);
                            v4f t92 = vcombine_f32(vrecpe_f32(vget_low_f32(t91)), vdup_n_f32(0));
                            v4f t93 = vcombine_f32(vrecps_f32(vget_low_f32(t92), vget_low_f32(t91)), vdup_n_f32(0));
                            v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t93)), vdup_n_f32(0));
                            v4f t95 = vcombine_f32(vrecps_f32(vget_low_f32(t94), vget_low_f32(t91)), vdup_n_f32(0));
                            v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t95)), vdup_n_f32(0));
                            f32 v59 = At<f32>((void*)l27, -0x8);
                            f32 v60 = At<f32>((void*)l27, -0x4);
                            f32 t97 = t20 * vgetq_lane_f32(t96, 0);
                            f32 t98 = 1.0f - t97;
                            f32 t99 = v59 * t97;
                            f32 t100 = v60 * t97;
                            f32 t101 = __builtin_elementwise_fma(l22, t98, t99);
                            f32 t102 = __builtin_elementwise_fma(l23, t98, t100);
                            f32 v61 = At<f32>((void*)l27, 0x0);
                            f32 t103 = t97 * v61;
                            f32 t104 = __builtin_elementwise_fma(l24, t98, t103);
                            if (l26 != 0x1ull) {
                                f32 nl22 = t101;
                                f32 nl23 = t102;
                                f32 nl24 = t104;
                                f32 nl25 = t89;
                                u64 nl26 = t90;
                                u64 nl27 = (u64)((u64)l27 + 0x1C);
                                l22 = nl22;
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                m51 = t101;
                                m55 = t102;
                                m56 = t104;
                                break;
                            }
                        }
                        m61 = m51;
                        m65 = m55;
                        m66 = m56;
                    }
                    At<f32>((void*)v30, 0x10) = m61;
                    At<f32>((void*)v30, 0x14) = m65;
                    At<f32>((void*)v30, 0x18) = m66;
                }
            }
        }
        m82 = m24;
    }
    return (u32)m82;
}
