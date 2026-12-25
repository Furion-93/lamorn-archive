// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
u64 Fn_7100DEC480(void*, void*) __asm__("Fn_7100DEC480");
u64 Fn_InitB8F160(void*, void*, u64, f64, f32, f32, f32) __asm__("_Z10InitB8F160P9ObjB8F160Phmd");

struct ObjDEB694 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    f64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x20];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x13];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x4];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0xD0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x2C];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1C];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x28];
    u64 mUnk238;  // 0x238
    u8 mPad240[0x8];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x24];
    u16 mUnk270;  // 0x270
};

u64 InitDEB694(f64 f0, f32 f1, f32 f2, f32 f3, f32 f4, ObjDEB694* self, u64 a1, u8* a2);

// 0x7100DEB694
u64 InitDEB694(f64 f0, f32 f1, f32 f2, f32 f3, f32 f4, ObjDEB694* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0x64];
    u32 v0 = self->mUnk1E0;
    f32 v1 = At<f32>(a2, 0x58);
    u32 v2 = self->mUnk2C;
    f32 t0 = (f32)(s32)v0;
    At<u32>(a2, 0x64) = v2;
    At<u32>(a2, 0x68) = v0;
    At<f32>(a2, 0x6C) = t0;
    f32 m1;
    f32 m3;
    f32 m4;
    v4f m5;
    if (v0 == 0x1000000u) {
        At<u32>(a2, 0x74) = 0x0;
        m1 = 0.0f;
        m3 = t0;
        m4 = f3;
        m5 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);
    } else {
        f32 m0;
        if (v0 == 0) {
            m0 = 1.0f;
        } else {
            m0 = t0;
        }
        f32 t1 = (f32)(s32)v2;
        f32 t2 = v1 + t1;
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
        f32 t10 = t2 * vgetq_lane_f32(t9, 0);
        f32 t11 = 0.0f - t10;
        f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
        f32 t13 = t12 + -1.0f;
        f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
        At<f32>(a2, 0x74) = t14;
        f32 t15 = t14 * 100.0f;
        m1 = t15;
        m3 = t13;
        m4 = t11;
        m5 = t6;
    }
    f32 t16 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
    u32 t17 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
    f32 t18 = (f32)__builtin_bit_cast(s32, t16);
    At<u32>(a2, 0x70) = t17;
    f32 t19 = m1 - t18;
    At<f32>(a2, 0x78) = t19;
    u64 v3 = self->mUnk1A0;
    u64 v4 = At<u64>((void*)v3, 0x128);
    f64 m7;
    u64 m10;
    if (v4 != 0) {
        u32 v5 = self->mUnk2C;  // cold
        At<u32>(locC, 0x0) = 0x3F800000;  // cold
        u64 v6 = At<u64>((void*)v4, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x28);  // cold
        u64 r0 = ((u64 (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32))v7)(v4, a2, (u64)v5, (locC + 0x0), t19, t18, m3, m4, vgetq_lane_f32(m5, 0));  // cold
        f32 v8 = At<f32>(locC, 0x0);  // cold
        f32 t20 = 0.0f - v8;  // cold
        f32 t21 = (t20 >= 0.0f) ? 0.0f : v8;  // cold
        f64 t22 = (f64)t21;  // cold
        f64 t23 = t22 * f0;  // cold
        f64 t24 = t23 * 15360.0;  // cold
        m7 = t24;  // cold
        m10 = r0;  // cold
    } else {
        f64 t25 = f0 * 15360.0;
        m7 = t25;
        m10 = v4;
    }
    f64 t26 = m7 + 0.5;
    f64 t27 = __builtin_floor(t26);
    f64 t28 = t27 * 0.00390625;
    u64 m191;
    if (t28 <= 0.0) {
        m191 = m10;  // warm 1
    } else {
        u64 v9 = At<u64>(a2, 0x50);
        u32 m12;
        if (v9 == 0) {
            m12 = 0x1;
        } else {
            u32 v10 = (u32)At<u8>((void*)v9, 0x61);
            u32 t29 = (u32)((v10 != 0x0u) ? 1 : 0);
            m12 = t29;
        }
        u32 v11 = (u32)self->mUnkAC;
        u64 v12 = self->mUnk1A0;
        u64 m33;
        if (v11 == 0) {
            m33 = v12;
        } else {
            u32 v13 = (u32)At<u8>((void*)v12, 0x68);
            u64 m29;
            if (v13 == 0x2u) {
                goto tail0;
            }
            {
                if (!(v13 != 0x4u)) {
                    u32 v14 = (u32)At<u8>((void*)v12, 0xB7);
                    if (!(((v14 >> 6) & 1) != 0)) {
                        goto tail0;
                    }
                }
                m29 = v12;
                goto tail1;
            }
            tail0:;
            {
                u32 v15 = At<u32>((void*)v12, 0xC4);
                u32 t30 = (u32)(m12 ^ 0x1u);
                u32 t31 = (u32)(((u32)(v15 & 0x40000000u) != 0) ? t30 : 0x0u + 1);
                u64 m24;
                if (((t31 >> 0) & 1) != 0) {
                    m24 = v12;
                } else {
                    u64 v16 = self->mUnk18;
                    u64 v17 = self->mUnk38;
                    f32 v18 = self->mUnkA0;
                    f32 v19 = self->mUnkA4;
                    f32 v20 = self->mUnkA8;
                    u32 v21 = At<u32>((void*)v16, 0xB0);
                    u64 t32 = (u64)((u64)v21 & 0x7FFull);
                    u64 t33 = (u64)&((f32*)(v17))[t32];
                    f32 v22 = At<f32>((void*)t33, 0x0);
                    f32 m15;
                    f32 m18;
                    f32 m17;
                    f32 m16;
                    if (!(v22 == 1.0f)) {
                        f32 v25 = At<f32>((void*)t33, 0x4);
                        m15 = v25;
                        goto tail2;
                    }
                    {
                        f32 v23 = At<f32>((void*)t33, 0x4);
                        if (!(v23 == 1.0f)) {
                            m15 = v23;
                            goto tail2;
                        }
                        f32 v24 = At<f32>((void*)t33, 0x8);
                        if (!(v24 == 1.0f)) {
                            m15 = 1.0f;
                            goto tail2;
                        }
                        m18 = v19;
                        m17 = v18;
                        m16 = v20;
                        goto tail4;
                    }
                    tail2:;
                    {
                        f32 t34 = v22 + -0.0009765625f;
                        f32 t35 = m15 + -0.0009765625f;
                        f32 t36 = (t34 >= 0.0f) ? v22 : 0.0009765625f;
                        f32 v26 = At<f32>((void*)t33, 0x8);
                        f32 t37 = (t35 >= 0.0f) ? m15 : 0.0009765625f;
                        f32 t38 = v26 + -0.0009765625f;
                        v4f t39 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t39, 0);
                        f32 t41 = (t38 >= 0.0f) ? v26 : 0.0009765625f;
                        v4f t42 = vcombine_f32(vrecpe_f32(vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t45)), vdup_n_f32(0));
                        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t39, 0);
                        f32 t48 = v18 * vgetq_lane_f32(t46, 0);
                        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t39, 0);
                        v4f t50 = vcombine_f32(vrecpe_f32(vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vrecps_f32(vget_low_f32(t50), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t52), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vrecpe_f32(vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t56 = vcombine_f32(vrecps_f32(vget_low_f32(t55), vget_low_f32(t47)), vdup_n_f32(0));
                        f32 t57 = v19 * vgetq_lane_f32(t54, 0);
                        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t59 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t59)), vdup_n_f32(0));
                        f32 t61 = v20 * vgetq_lane_f32(t60, 0);
                        m18 = t57;
                        m17 = t48;
                        m16 = t61;
                    }
                    tail4:;
                    u64 t62 = (u64)((u64)v15 & 0x7FFull);
                    u64 t63 = (u64)&((f32*)(v17))[t62];
                    f32 v27 = At<f32>((void*)t63, 0x0);
                    f32 v28 = At<f32>((void*)t63, 0x4);
                    f32 t64 = m18 + v28;
                    f32 t65 = m17 + v27;
                    f32 v29 = At<f32>((void*)t63, 0x8);
                    f32 t66 = m16 + v29;
                    At<f32>((void*)t63, 0x0) = t65;
                    At<f32>((void*)t63, 0x4) = t64;
                    At<f32>((void*)t63, 0x8) = t66;
                    u64 v30 = self->mUnk1A0;
                    m24 = v30;
                }
                m29 = m24;
            }
            tail1:;
            m33 = m29;
        }
        f64 v31 = self->mUnk30;
        u32 v32 = self->mUnkCC;
        u64 t67 = (u64)((u64)a1 & 0xFFull);
        f64 t68 = __builtin_fmin(t28, 1.0);
        u32 v33 = (u32)(s8)At<u8>((void*)m33, 0x2E6);
        At<u8>(a2, 0x61) = (u8)m12;
        u32 t69 = (u32)(v32 & 0x2000u);
        f64 t70 = __builtin_floor(v31);
        f64 t71 = v31 - t70;
        f64 t72 = t68 + t71;
        f64 t73 = 1.0 - t71;
        f64 t74 = ((u32)(v32 & 0x2000u) != 0) ? 0.0 : t72;
        f64 t75 = __builtin_floor(t74);
        f32 t76 = (f32)t74;
        u32 t77 = (u32)((t74 >= 1.0) ? 1 : 0);
        u32 t78 = (u32)(t77 | (t69 >> 13));
        f64 t79 = t74 - t75;
        f64 t80 = (t74 >= 1.0) ? t73 : t68;
        At<u8>(a2, 0x60) = (u8)t78;
        f32 t81 = (t74 >= 1.0) ? 0.0f : t76;
        f64 t82 = ((u32)(v33 & 0x80000000u) == 0) ? t68 : t80;
        f32 t83 = (f32)t79;
        f32 t84 = (f32)t82;
        f32 t85 = ((u32)(v33 & 0x80000000u) == 0) ? t83 : t81;
        At<f32>(a2, 0x58) = t85;
        At<f32>(a2, 0x5C) = t84;
        if (!(((t78 >> 0) & 1) == 0)) {
            if (!(((v32 >> 13) & 1) != 0)) {
                u32 v34 = self->mUnk2C;
                u32 t86 = (u32)(v34 + 0x1u);
                self->mUnk2C = t86;
                u32 v35 = At<u32>(a2, 0x64);
                u32 t87 = (u32)(v35 + 0x1u);
                At<u32>(a2, 0x64) = t87;
                u32 v36 = self->mUnk2C;
                u64 v37 = self->mUnk238;
                At<u32>((void*)v37, 0x68) = v36;
            }
            u32 v38 = self->mUnk2C;
            u32 v39 = self->mUnk1E0;
            if (!((s32)v38 < (s32)v39)) {
                u32 v40 = (u32)self->mUnk270;
                u32 t88 = (u32)(v40 & 0xFFFFFFF9u);
                self->mUnk270 = (u16)t88;
            }
            u32 v41 = self->mUnkC0;
            u32 t89 = (u32)(v41 - 0x1u);
            u64 m57;
            u32 m56;
            if ((s32)v41 >= (s32)0x1u) {
                self->mUnkC0 = t89;  // warm 2
                if (!(v41 != 0x1u)) {  // warm 2
                    u64 v42 = self->mUnk00;  // warm 2
                    u64 v43 = At<u64>((void*)v42, 0x1B0);  // warm 2
                    m57 = v43;  // warm 2
                    m56 = 0xFF;  // warm 2
                    goto tail5;  // warm 2
                }
            } else {
                u32 v44 = self->mUnkC4;
                if (!((u32)(v44 + 0x1u) == 0)) {
                    u32 t90 = (u32)(v38 - v44);
                    if (t90 == 0x384u) {
                        u64 v45 = self->mUnk00;  // warm 3
                        u64 v46 = At<u64>((void*)v45, 0x40);  // warm 3
                        u64 r1 = ((u64 (*)(void*, f32, f32, f64, f32, f32, f32, f32, f32))v46)(self, t85, t84, t68, t81, t76, JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 3
                        if (!((((u32)r1 >> 0) & 1) == 0)) {  // warm 3
                            u64 v47 = self->mUnk00;  // warm 3
                            u64 v48 = At<u64>((void*)v47, 0x140);  // warm 3
                            m57 = v48;  // warm 3
                            m56 = 0x0;  // warm 3
                            goto tail5;  // warm 3
                        }
                    }
                }
            }
            goto tail6;
            tail5:;
            {
                ((void (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))m57)(self, (u64)m56, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            }
            tail6:;
        }
        u64 v49 = self->mUnk1A0;
        u64 v50 = At<u64>((void*)v49, 0x130);
        u64 v51 = At<u64>((void*)v49, 0x138);
        u64 t91 = (u64)((u64)(u64)self + (u64)((s64)v51 >> 1));
        u64 m68;
        if ((((u32)v51 >> 0) & 1) == 0) {
            m68 = v50;
        } else {
            u64 v52 = At<u64>((void*)t91, 0x0);
            u64 t92 = (u64)((u8*)v52) + v50;
            u64 v53 = At<u64>((void*)t92, 0x0);
            m68 = v53;
        }
        ((void (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m68)(t91, a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        u32 v54 = self->mUnkCC;
        u32 t93 = (u32)(v54 & 0xFFFFDFFFu);
        self->mUnkCC = t93;
        f64 v55 = At<f64>(G_71013BF338, 0);
        u64 v56 = self->mUnk00;
        u64 v57 = At<u64>((void*)v56, 0x198);
        f64 t94 = t82 * v55;
        Floats4f r4 = ((Floats4f (*)(void*, u64, void*, f64))v57)(self, t67, a2, t94);
        u64 r5 = Fn_InitB8F160(self, a2, t67, t94, r4.f1, r4.f2, r4.f3);
        if (!(((v32 >> 13) & 1) != 0)) {
            f64 v58 = self->mUnk30;
            f64 t95 = t82 + v58;
            self->mUnk30 = t95;
        }
        f64 t96 = t28 - t82;
        u64 m110;
        u32 m112;
        if (!(t96 > 0.0)) {
            m110 = r5;
            m112 = v32;
        } else {
            u64 m101;
            u32 m103;
            f64 l0 = t96;
            for (;;) {
                f64 v59 = self->mUnk30;
                f64 t97 = __builtin_fmin(l0, 1.0);
                f64 t98 = __builtin_floor(v59);
                u32 v60 = self->mUnkCC;
                u32 t99 = (u32)(v60 & 0x2000u);
                u64 v61 = self->mUnk1A0;
                u32 v62 = (u32)(s8)At<u8>((void*)v61, 0x2E6);
                At<u8>(a2, 0x61) = 0x0;
                f64 t100 = v59 - t98;
                f64 t101 = t97 + t100;
                f64 t102 = 1.0 - t100;
                f64 t103 = ((u32)(v60 & 0x2000u) != 0) ? 0.0 : t101;
                f64 t104 = __builtin_floor(t103);
                u32 t105 = (u32)((t103 >= 1.0) ? 1 : 0);
                u32 t106 = (u32)(t105 | (t99 >> 13));
                f64 t107 = t103 - t104;
                f32 t108 = (f32)t103;
                f64 t109 = (!(t103 >= 1.0)) ? t97 : t102;
                At<u8>(a2, 0x60) = (u8)t106;
                f32 t110 = (!(t103 >= 1.0)) ? t108 : 0.0f;
                f64 t111 = ((u32)(v62 & 0x80000000u) == 0) ? t97 : t109;
                f32 t113 = (f32)t111;
                f32 t114 = t110;
                if (((u32)(v62 & 0x80000000u) == 0))  // cold
                    t114 = (f32)((f32)t107);  // cold
                At<f32>(a2, 0x58) = t114;
                At<f32>(a2, 0x5C) = t113;
                if (!(((t106 >> 0) & 1) == 0)) {
                    if (!(((v60 >> 13) & 1) != 0)) {
                        u32 v63 = self->mUnk2C;
                        u32 t115 = (u32)(v63 + 0x1u);
                        self->mUnk2C = t115;
                        u32 v64 = At<u32>(a2, 0x64);
                        u32 t116 = (u32)(v64 + 0x1u);
                        At<u32>(a2, 0x64) = t116;
                        u32 v65 = self->mUnk2C;
                        u64 v66 = self->mUnk238;
                        At<u32>((void*)v66, 0x68) = v65;
                    }
                    u32 v67 = self->mUnk2C;
                    u32 v68 = self->mUnk1E0;
                    if (!((s32)v67 < (s32)v68)) {
                        u32 v69 = (u32)self->mUnk270;
                        u32 t117 = (u32)(v69 & 0xFFFFFFF9u);
                        self->mUnk270 = (u16)t117;
                    }
                    u32 v70 = self->mUnkC0;
                    u32 t118 = (u32)(v70 - 0x1u);
                    u64 m86;
                    u32 m85;
                    if ((s32)v70 >= (s32)0x1u) {
                        self->mUnkC0 = t118;
                        if (!(v70 != 0x1u)) {
                            u64 v71 = self->mUnk00;
                            u64 v72 = At<u64>((void*)v71, 0x1B0);
                            m86 = v72;
                            m85 = 0xFF;
                            goto tail7;
                        }
                    } else {
                        u32 v73 = self->mUnkC4;
                        if (!((u32)(v73 + 0x1u) == 0)) {
                            u32 t119 = (u32)(v67 - v73);
                            if (t119 == 0x384u) {
                                u64 v74 = self->mUnk00;
                                u64 v75 = At<u64>((void*)v74, 0x40);
                                u64 r6 = ((u64 (*)(void*, f32, f32, f32, f64))v75)(self, t114, t110, t113, t107);
                                if (!((((u32)r6 >> 0) & 1) == 0)) {
                                    u64 v76 = self->mUnk00;
                                    u64 v77 = At<u64>((void*)v76, 0x140);
                                    m86 = v77;
                                    m85 = 0x0;
                                    goto tail7;
                                }
                            }
                        }
                    }
                    goto tail8;
                    tail7:;
                    {
                        ((void (*)(void*, u64, f32, f32, f32, f32))m86)(self, (u64)m85, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    }
                    tail8:;
                }
                u64 v78 = self->mUnk1A0;
                u64 v79 = At<u64>((void*)v78, 0x130);
                u64 v80 = At<u64>((void*)v78, 0x138);
                u64 t120 = (u64)((u64)(u64)self + (u64)((s64)v80 >> 1));
                u64 m93;
                if ((((u32)v80 >> 0) & 1) == 0) {
                    m93 = v79;
                } else {
                    u64 v81 = At<u64>((void*)t120, 0x0);
                    u64 t121 = (u64)((u8*)v81) + v79;
                    u64 v82 = At<u64>((void*)t121, 0x0);
                    m93 = v82;
                }
                ((void (*)(u64, void*, f32, f32, f32, f32))m93)(t120, a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u32 v83 = self->mUnkCC;
                f64 t122 = t111 * v55;
                u32 t123 = (u32)(v83 & 0xFFFFDFFFu);
                self->mUnkCC = t123;
                u64 v84 = self->mUnk00;
                u64 v85 = At<u64>((void*)v84, 0x198);
                Floats4f r9 = ((Floats4f (*)(void*, u64, void*, f64))v85)(self, t67, a2, t122);
                u64 r10 = Fn_InitB8F160(self, a2, t67, t122, r9.f1, r9.f2, r9.f3);
                if (!(((v60 >> 13) & 1) != 0)) {
                    f64 v86 = self->mUnk30;
                    f64 t124 = t111 + v86;
                    self->mUnk30 = t124;
                }
                f64 t125 = l0 - t111;
                if (t125 > 0.0) {
                    l0 = t125;
                    continue;
                } else {
                    m101 = r10;
                    m103 = v60;
                    break;
                }
            }
            m110 = m101;
            m112 = m103;
        }
        u32 v87 = (u32)self->mUnk270;
        u64 m116;
        if (((v87 >> 6) & 1) == 0) {
            m116 = m110;
        } else {
            u64 r11 = Fn_7100DEC480(self, a2);
            m116 = r11;
        }
        u32 v88 = (u32)At<u8>(a2, 0xB8);
        u64 m160;
        if (v88 == 0) {
            m160 = m116;  // warm 4
        } else {
            u64 v89 = self->mUnk208;
            u32 v90 = self->mUnk200;
            u64 t126 = (u64)&((Stride<16>*)(v89))[(u64)(s32)v90];
            u64 m141;
            u32 m136;
            u64 m138;
            u64 m135;
            if (v90 == 0) {
                m141 = v89;
                m136 = v90;
                m138 = t126;
                m135 = m116;
            } else {
                u64 t127 = (u64)(s32)v90;
                u64 t128 = (u64)(t127 << 4);
                u64 m134;
                u32 m129;
                u64 m131;
                u64 m128;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t129 = (u64)(v89 + l1);
                    u64 v91 = At<u64>((void*)t129, 0x8);
                    if (v91 == 0) {
                        u64 t130 = (u64)(t128 - l1);
                        if (t128 == l1) {
                            goto tail9;
                        } else {
                            u64 t131 = (u64)(t128 - 0x10ull);
                            if (t131 == l1) {
                                goto tail9;
                            } else {
                                u64 t132 = (u64)(t130 - 0x10ull);
                                u64 t133 = (u64)(t129 + 0x18ull);
                                u64 m126;
                                u64 m123;
                                u64 l2 = m116;
                                u64 l3 = t132;
                                u64 l4 = t133;
                                u64 l5 = (u64)m112;
                                u64 l6 = t129;
                                for (;;) {
                                    u64 v92 = At<u64>((void*)l4, 0x0);
                                    u64 m120;
                                    u64 m121;
                                    u64 m122;
                                    if (v92 == 0) {
                                        m120 = l2;
                                        m121 = l5;
                                        m122 = l6;
                                    } else {
                                        u32 v93 = At<u32>((void*)l4, -0x8);
                                        At<u32>((void*)l6, 0x0) = v93;
                                        u64 v94 = At<u64>((void*)l4, 0x0);
                                        At<u64>((void*)l4, 0x0) = 0x0;
                                        u64 v95 = At<u64>((void*)l6, 0x8);
                                        u64 m119;
                                        if ((u8*)v95 != (u8*)v94) {
                                            At<u64>((void*)l6, 0x8) = v94;
                                            u64 m118;
                                            if (v95 == 0) {
                                                m118 = v95;
                                            } else {
                                                u64 v96 = At<u64>((void*)v95, 0x0);
                                                u64 v97 = At<u64>((void*)v96, 0x8);
                                                u64 r12 = ((u64 (*)(u64, f32))v97)(v95, JUNK_S(0));
                                                m118 = r12;
                                            }
                                            m119 = m118;
                                        } else {
                                            m119 = v95;
                                        }
                                        m120 = m119;
                                        m121 = (u64)((u64)l6 + 0x10);
                                        m122 = (u64)((u64)l6 + 0x10);
                                    }
                                    u64 t134 = (u64)(l3 - 0x10ull);
                                    if (l3 != 0x10ull) {
                                        u64 nl2 = m120;
                                        u64 nl3 = t134;
                                        u64 nl4 = (u64)((u64)l4 + 0x10);
                                        u64 nl5 = m121;
                                        u64 nl6 = m122;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m126 = m122;
                                        m123 = m120;
                                        break;
                                    }
                                }
                                u64 v98 = self->mUnk208;
                                u32 v99 = self->mUnk200;
                                m134 = v98;
                                m129 = v99;
                                m131 = m126;
                                m128 = m123;
                                break;
                            }
                        }
                        tail9:;
                        {
                            m134 = v89;
                            m129 = v90;
                            m131 = t129;
                            m128 = m116;
                            break;
                        }
                    } else {
                        if (t128 != (u64)((u64)l1 + 0x10)) {
                            l1 = (u64)((u64)l1 + 0x10);
                            continue;
                        } else {
                            m134 = v89;
                            m129 = v90;
                            m131 = t126;
                            m128 = m116;
                            break;
                        }
                    }
                }
                m141 = m134;
                m136 = m129;
                m138 = m131;
                m135 = m128;
            }
            u64 t135 = (u64)&((Stride<16>*)(m141))[(u64)(s32)m136];
            u64 m154;
            if (m138 == t135) {
                m154 = m135;  // warm 5
            } else {
                u64 m143;
                u64 l7 = m135;
                u64 l8 = m138;
                for (;;) {
                    u64 v100 = At<u64>((void*)l8, 0x8);
                    u64 m142;
                    if (v100 != 0) {
                        At<u64>((void*)l8, 0x8) = 0x0;  // warm 6
                        u64 v101 = At<u64>((void*)v100, 0x0);  // warm 6
                        u64 v102 = At<u64>((void*)v101, 0x8);  // warm 6
                        u64 r13 = ((u64 (*)(u64, f32))v102)(v100, JUNK_S(0));  // warm 6
                        m142 = r13;  // warm 6
                    } else {
                        m142 = v100;
                    }
                    if ((u64)((u64)l8 + 0x10) == t135) {
                        m143 = m142;  // warm 7
                        break;
                    } else {
                        u64 nl7 = m142;
                        u64 nl8 = (u64)((u64)l8 + 0x10);
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                u64 v103 = self->mUnk208;
                u64 t136 = (u64)(m138 - v103);
                u64 t137 = (u64)((s64)t136 >> 4);
                u64 v104 = (u64)(s32)self->mUnk200;
                u64 t138 = (u64)&((Stride<16>*)(v103))[v104];
                u64 m150;
                u64 m148;
                if (t138 != t135) {
                    u64 t139 = (u64)&((Stride<16>*)(v103))[t137];
                    u64 t140 = (u64)(t139 + 0x8ull);
                    u64 m145;
                    u64 l9 = m143;
                    u64 l10 = t135;
                    u64 l11 = t137;
                    u64 l12 = t140;
                    for (;;) {
                        u32 v105 = At<u32>((void*)l10, 0x0);
                        At<u32>((void*)l12, -0x8) = v105;
                        u64 v106 = At<u64>((void*)l10, 0x8);
                        At<u64>((void*)l10, 0x8) = 0x0;
                        At<u64>((void*)l12, 0x0) = v106;
                        u64 v107 = At<u64>((void*)l10, 0x8);
                        u64 m144;
                        if (v107 != 0) {
                            At<u64>((void*)l10, 0x8) = 0x0;
                            u64 v108 = At<u64>((void*)v107, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x8);
                            u64 r14 = ((u64 (*)(u64, f32))v109)(v107, JUNK_S(0));
                            m144 = r14;
                        } else {
                            m144 = v107;
                        }
                        u64 v110 = self->mUnk208;
                        u64 v111 = (u64)(s32)self->mUnk200;
                        u64 t141 = (u64)&((Stride<16>*)(v110))[v111];
                        if ((u64)((u64)l10 + 0x10) == t141) {
                            m145 = m144;
                            break;
                        } else {
                            u64 nl9 = m144;
                            u64 nl10 = (u64)((u64)l10 + 0x10);
                            u64 nl11 = (u64)((u64)l11 + 0x1);
                            u64 nl12 = (u64)((u64)l12 + 0x10);
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        }
                    }
                    m150 = (u64)((u64)l11 + 0x1);
                    m148 = m145;
                } else {
                    m150 = t137;
                    m148 = m143;
                }
                self->mUnk200 = (u32)m150;
                m154 = m148;
            }
            m160 = m154;
        }
        u32 v112 = self->mUnk1B0;
        u64 v113 = (u64)(s32)self->mUnk68;
        u64 m170;
        u64 m171;
        if ((u32)v113 == 0) {
            m170 = m160;
            m171 = (u64)v112;
        } else {
            u64 v114 = self->mUnk60;
            u64 t142 = (u64)(v113 << 3);
            u64 m167;
            u64 m168;
            u64 l13 = m160;
            u64 l14 = (u64)v112;
            u64 l15 = v114;
            u64 l16 = t142;
            for (;;) {
                u64 v115 = At<u64>((void*)l15, 0x0);
                u64 v116 = At<u64>((void*)v115, 0x18);
                u32 v117 = At<u32>((void*)v116, 0x8);
                u64 m165;
                u64 m166;
                if (v117 != 0) {
                    m165 = v115;
                    m166 = l14;
                } else {
                    u64 v118 = At<u64>((void*)v115, 0x0);
                    u64 v119 = At<u64>((void*)v118, 0x70);
                    u64 r15 = ((u64 (*)(u64, f32))v119)(v115, JUNK_S(0));
                    u32 t143 = (u32)((u32)r15 + (u32)l14);
                    m165 = r15;
                    m166 = (u64)t143;
                }
                u64 t144 = (u64)(l16 - 0x8ull);
                if (l16 != 0x8ull) {
                    u64 nl13 = m165;
                    u64 nl14 = m166;
                    u64 nl15 = (u64)((u64)l15 + 0x8);
                    u64 nl16 = t144;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m167 = m165;
                    m168 = m166;
                    break;
                }
            }
            m170 = m167;
            m171 = m168;
        }
        u64 v120 = self->mUnk1A0;
        u64 v121 = At<u64>((void*)v120, 0x228);
        u64 m186;
        u64 m185;
        if (v121 != 0) {
            u64 v122 = (u64)(s32)self->mUnk200;
            u64 m182;
            u64 m181;
            if ((u32)v122 == 0) {
                m182 = m171;
                m181 = m170;
            } else {
                u64 v123 = self->mUnk208;
                u64 t145 = (u64)(v122 << 4);
                u64 m179;
                u64 m178;
                u64 l17 = m170;
                u64 l18 = m171;
                u64 l19 = t145;
                u64 l20 = (u64)((u64)v123 + 0x8);
                for (;;) {
                    u64 v124 = At<u64>((void*)l20, 0x0);
                    u64 m176;
                    u64 m177;
                    if (v124 == 0) {
                        m176 = v124;
                        m177 = l18;
                    } else {
                        u64 v125 = At<u64>((void*)v124, 0x18);
                        u32 v126 = At<u32>((void*)v125, 0x8);
                        u64 m174;
                        u64 m175;
                        if (v126 != 0) {
                            m174 = v124;
                            m175 = l18;
                        } else {
                            u64 v127 = At<u64>((void*)v124, 0x0);
                            u64 v128 = At<u64>((void*)v127, 0x70);
                            u64 r16 = ((u64 (*)(u64, f32))v128)(v124, JUNK_S(0));
                            u32 t146 = (u32)((u32)r16 + (u32)l18);
                            m174 = r16;
                            m175 = (u64)t146;
                        }
                        m176 = m174;
                        m177 = m175;
                    }
                    u64 t147 = (u64)(l19 - 0x10ull);
                    if (l19 == 0x10ull) {
                        m179 = m177;
                        m178 = m176;
                        break;
                    } else {
                        u64 nl17 = m176;
                        u64 nl18 = m177;
                        u64 nl19 = t147;
                        u64 nl20 = (u64)((u64)l20 + 0x10);
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    }
                }
                m182 = m179;
                m181 = m178;
            }
            m186 = m182;
            m185 = m181;
        } else {
            m186 = m171;
            m185 = m170;
        }
        self->mUnk248 = (u32)m186;
        m191 = m185;
    }
    return m191;
}
