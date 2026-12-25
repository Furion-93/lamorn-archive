// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004DC3D4(void*, u64, u32, void*) __asm__("Fn_71004DC3D4");
u64 Fn_Init4DBFCC(u64, u64, u64, u64) __asm__("_Z10Init4DBFCCP9Obj4DBFCCPh");

struct Obj4DBA0C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x160];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x4];
    u32 mUnk1AC;  // 0x1AC
    u64 mUnk1B0;  // 0x1B0
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x4];
    u64 mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x28];
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
};

u64 Init4DBA0C(Obj4DBA0C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71004DBA0C
u64 Init4DBA0C(Obj4DBA0C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk1AC;
    u32 v1 = self->mUnk1B8;
    u32 t0 = (u32)(v0 + 0x1u);
    u64 v2 = self->mUnk1B0;
    u32 t1 = (u32)(v1 == 0 ? 0 : ((s32)t0 == (u32)1 << 31 && (s32)v1 == -1) ? (s32)t0 : (s32)t0 / (s32)v1);
    u32 t2 = (u32)(t0 - t1 * v1);
    u64 t3 = (u64)(v2 + (u64)(s64)(s32)t2 * (u64)(s64)(s32)0x70u);
    self->mUnk1AC = t2;
    self->mUnk1F4 = t2;
    u32 v3 = (u32)At<u8>((void*)t3, 0x0);
    if (!(v3 != 0)) {
        At<u8>((void*)t3, 0x0) = 0x1;
        u32 v4 = self->mUnk1F0;
        u32 t4 = (u32)(v4 + 0x1u);
        self->mUnk1F0 = t4;
    }
    u32 v5 = self->mUnk1FC;
    u64 v6 = At<u64>(a1, 0x8);
    u64 t5 = (u64)(s32)t2;
    f32 v7 = At<f32>(a1, 0x58);
    u32 t6 = (u32)(v5 - 0x1u);
    u64 v8 = At<u64>((void*)v6, 0x18);
    u32 v9 = At<u32>((void*)v8, 0x8);
    f32 t7 = (f32)(s32)t6;
    At<u64>(a1, 0x40) = t3;
    At<u32>(a1, 0x7C) = 0x0;
    At<u32>(a1, 0x80) = t6;
    At<f32>(a1, 0x84) = t7;
    f32 m2;
    f32 m5;
    f32 m3x;
    f32 m5x;
    f32 m6x;
    if (v5 == 0x1000001u) {
        At<u32>(a1, 0x8C) = 0x0;  // cold
        m2 = 0.0f;  // cold
        m5 = f4;  // cold
        m3x = v7;  // cold
        m5x = f5;  // cold
        m6x = f6;  // cold
    } else {
        f32 t8 = v7 + 0.0f;
        f32 m1;
        if (v5 == 0x1u) {
            m1 = 1.0f;
        } else {
            m1 = t7;
        }
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1, vdupq_n_f32(0), 0), 0), t9, 0);
        f32 t11 = (v9 == 0x1u) ? 0.0f : t8;
        v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
        f32 t17 = t11 * vgetq_lane_f32(t16, 0);
        f32 t18 = 0.0f - t17;
        f32 t19 = (t18 >= 0.0f) ? 0.0f : t17;
        f32 t20 = t19 + -1.0f;
        f32 t21 = (t20 >= 0.0f) ? 1.0f : t19;
        At<f32>(a1, 0x8C) = t21;
        f32 t22 = t21 * 100.0f;
        m2 = t22;
        m5 = t18;
        m3x = t20;
        m5x = vgetq_lane_f32(t15, 0);
        m6x = vgetq_lane_f32(t13, 0);
    }
    f32 t23 = __builtin_bit_cast(f32, (u32)(m2 != m2 ? 0 : m2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m2));
    u32 t24 = (u32)(m2 != m2 ? 0 : m2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m2);
    f32 t25 = (f32)__builtin_bit_cast(s32, t23);
    At<u32>(a1, 0x88) = t24;
    f32 t26 = m2 - t25;
    At<f32>(a1, 0x90) = t26;
    u64 v10 = self->mUnk1A0;
    u32 v11 = (u32)At<u8>((void*)v10, 0x20E);
    u32 v12 = (u32)At<u16>((void*)v10, 0x20C);
    u32 t27 = (u32)(v12 | (v11 << 16));
    f32 m20;
    f32 m21;
    f32 m22;
    if (((t27 >> 15) & 1) == 0) {
        m20 = -1.0f;
        m21 = t26;
        m22 = t25;
    } else {
        u64 v13 = At<u64>(a1, 0xB0);
        f32 v14 = At<f32>((void*)v13, 0x0);
        f32 m9;
        u64 m16;
        f32 m13;
        f32 m10;
        f32 m14;
        f32 m11;
        f32 m15;
        if (!(!(v14 > 1.0f))) {
            u32 v15 = At<u32>((void*)v13, 0x4);
            f32 t28 = v14 + -1.0f;
            u32 t29 = (u32)(-v15);
            f32 t30 = (f32)(s32)t29;
            f32 t31 = t30 / t28;
            f32 t32 = t31 * 100.0f;
            f32 t33 = __builtin_bit_cast(f32, (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32));
            u32 t34 = (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32);
            f32 t35 = (f32)__builtin_bit_cast(s32, t33);
            At<u32>((void*)v13, 0x8) = t34;
            f32 t36 = t32 - t35;
            m9 = t36;
            m10 = t35;
            m11 = t30;
            goto tail0;
        }
        {
            if (!(!(v14 > 0.0f))) {
                At<u32>((void*)v13, 0x8) = 0x0;
                m9 = 0.0f;
                m10 = v14;
                m11 = 1.0f;
                goto tail0;
            }
            m16 = v13;
            m13 = -1.0f;
            m14 = v14;
            m15 = 1.0f;
            goto tail1;
        }
        tail0:;
        {
            At<f32>((void*)v13, 0xC) = m9;
            u64 v16 = At<u64>(a1, 0xB0);
            m16 = v16;
            m13 = m9;
            m14 = m10;
            m15 = m11;
        }
        tail1:;
        u32 v17 = At<u32>((void*)m16, 0x8);
        u32 m18;
        if (((v17 >> 31) & 1) != 0) {
            m18 = 0x0;  // cold
            goto tail2;  // cold
        }
        {
            if (v17 >= 0x65u) {
                m18 = 0x64;  // cold
                goto tail2;  // cold
            }
            goto tail3;
        }
        tail2:;
        {
            At<u32>((void*)m16, 0x8) = m18;
            At<u32>((void*)m16, 0xC) = 0x0;
        }
        tail3:;
        m20 = m13;
        m21 = m14;
        m22 = m15;
    }
    u32 v18 = self->mUnk2C;
    u64 t37 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);
    At<u32>((void*)t37, 0x60) = v18;
    At<u32>((void*)t37, 0x4C) = 0x0;
    u64 v19 = self->mUnk1A0;
    u64 v20 = At<u64>((void*)v19, 0x18);
    f32 m56;
    f32 m57;
    u64 m62;
    if (v20 == 0) {
        m56 = m5;
        m57 = f7;
        m62 = a2;
    } else {
        u32 v21 = At<u32>((void*)v20, 0x2C);
        u32 v22 = self->mUnk1AC;
        u32 t38 = (u32)(v22 * v21);
        u64 v23 = self->mUnk1C0;
        u64 t39 = (u64)&((f32*)(v23))[(u64)(s32)t38];
        At<u64>(a1, 0x28) = t39;
        u32 v24 = (u32)(s16)At<u16>((void*)v20, 0x28);
        f32 m36;
        f32 m37;
        u64 m42;
        if ((s32)v24 < (s32)0x1u) {
            m36 = m5;
            m37 = f7;
            m42 = a2;
        } else {
            f32 l0 = m20;
            f32 l1 = m21;
            f32 l2 = m22;
            f32 l3x = m3x;
            f32 l4x = m5;
            f32 l5x = m5x;
            f32 l6x = m6x;
            u64 l3 = (u64)(u64)self;
            u64 l4 = 0x0;
            u64 l5 = 0x0;
            for (;;) {
                u64 v25 = At<u64>((void*)v20, 0x18);
                u64 t40 = (u64)(v25 + l4);
                u64 v26 = At<u64>((void*)t40, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x10);
                Floats3f r0 = ((Floats3f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32))v27)(t40, a1, 0x0, t39, l0, l1, l2, l3x, l4x, l5x, l6x);
                l3x = JUNK_S(3);
                l4x = JUNK_S(4);
                l5x = JUNK_S(5);
                l6x = JUNK_S(6);
                u64 xj0_0 = JUNK_X(0);
                u64 v28 = (u64)(s16)At<u16>((void*)v20, 0x28);
                if ((s64)(u64)((u64)l5 + 0x1) < (s64)v28) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    u64 nl3 = xj0_0;
                    u64 nl4 = (u64)((u64)l4 + 0x18);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m36 = 0.0f;
            m37 = 0.0f;
            m42 = 0x0;
        }
        m56 = m36;
        m57 = m37;
        m62 = m42;
    }
    u64 v29 = self->mUnk18;
    u64 v30 = self->mUnk38;
    u32 v31 = At<u32>((void*)v29, 0xB8);
    u64 t41 = (u64)((u64)v31 & 0x7FFull);
    u64 t42 = (u64)&((f32*)(v30))[t41];
    u64 t43 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);
    u64 v32 = At<u64>((void*)t42, 0x0);
    u32 v33 = At<u32>((void*)t42, 0x8);
    At<u32>((void*)t43, 0x14) = v33;
    At<u64>((void*)t43, 0xC) = v32;
    u64 v34 = self->mUnk18;
    u64 v35 = self->mUnk38;
    u32 v36 = At<u32>((void*)v34, 0xBC);
    u64 t44 = (u64)((u64)v36 & 0x7FFull);
    u64 t45 = (u64)&((f32*)(v35))[t44];
    u64 v37 = At<u64>((void*)t45, 0x0);
    u64 v38 = At<u64>((void*)t45, 0x8);
    At<u64>((void*)t43, 0x30) = v37;
    At<u64>((void*)t43, 0x38) = v38;
    u64 v39 = self->mUnk1A0;
    u64 v40 = At<u64>((void*)v39, 0x148);
    u64 m89;
    f32 m77;
    f32 m78;
    u64 m83;
    if (v40 == 0) {
        m89 = v39;
        m77 = m56;
        m78 = m57;
        m83 = m62;
    } else {
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x50);
        ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32))v42)(v40, a1, 0x0, (u8*)t43 + 0x30, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m56, JUNK_S(5), JUNK_S(6));
        u64 v43 = self->mUnk1A0;
        m89 = v43;
        m77 = 0.0f;
        m78 = 0.0f;
        m83 = 0x0;
    }
    u64 v44 = At<u64>((void*)m89, 0x150);
    u64 m107;
    f32 m95;
    f32 m96;
    u64 m101;
    if (v44 != 0) {
        u64 t46 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);  // cold
        u64 t47 = (u64)(t46 + 0x40ull);  // cold
        u64 v45 = At<u64>((void*)v44, 0x0);  // cold
        u64 v46 = At<u64>((void*)v45, 0x38);  // cold
        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32))v46)(v44, a1, 0x0, t47, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m77, JUNK_S(5), JUNK_S(6));  // cold
        u64 v47 = self->mUnk1A0;  // cold
        m107 = v47;  // cold
        m95 = 0.0f;  // cold
        m96 = 0.0f;  // cold
        m101 = 0x0;  // cold
    } else {
        m107 = m89;
        m95 = m77;
        m96 = m78;
        m101 = m83;
    }
    u64 v48 = At<u64>((void*)m107, 0x160);
    u64 t48 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);
    u64 t49 = (u64)(t48 + 0x64ull);
    f32 m118;
    f32 m119;
    f32 m120;
    f32 m121;
    u64 m126;
    if (v48 != 0) {
        u64 v49 = At<u64>((void*)v48, 0x0);  // cold
        u64 v50 = At<u64>((void*)v49, 0x30);  // cold
        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32))v50)(v48, a1, 0x0, t49, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m95, JUNK_S(5), JUNK_S(6));  // cold
        u64 v51 = self->mUnk18;  // cold
        u64 v52 = self->mUnk38;  // cold
        f32 v53 = At<f32>((void*)t49, 0x8);  // cold
        f32 v54 = At<f32>((void*)t49, 0x0);  // cold
        f32 v55 = At<f32>((void*)t49, 0x4);  // cold
        u32 v56 = At<u32>((void*)v51, 0xBC);  // cold
        u64 t50 = (u64)((u64)v56 & 0x7FFull);  // cold
        u64 t51 = (u64)&((f32*)(v52))[t50];  // cold
        f32 v57 = At<f32>((void*)t51, 0x8);  // cold
        f32 v58 = At<f32>((void*)t51, 0xC);  // cold
        f32 t52 = v54 * v58;  // cold
        f32 v59 = At<f32>((void*)t51, 0x0);  // cold
        f32 v60 = At<f32>((void*)t51, 0x4);  // cold
        f32 t53 = v55 * v60;  // cold
        u64 t54 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);  // cold
        f32 t55 = v55 * v57;  // cold
        f32 t56 = __builtin_elementwise_fma(v60, v54, t55);  // cold
        f32 t57 = v53 * v57;  // cold
        f32 t58 = __builtin_elementwise_fma(v59, v54, t57);  // cold
        f32 t59 = __builtin_elementwise_fma(v59, v55, t52);  // cold
        f32 t60 = __builtin_elementwise_fma(v59, v53, t53);  // cold
        f32 t61 = __builtin_elementwise_fma(-(v55), v58, t58);  // cold
        f32 t62 = __builtin_elementwise_fma(v58, v53, t56);  // cold
        f32 t63 = __builtin_elementwise_fma(-(v53), v60, t59);  // cold
        f32 t64 = __builtin_elementwise_fma(-(v54), v57, t60);  // cold
        f32 t65 = v60 * t62;  // cold
        f32 t66 = __builtin_elementwise_fma(t61, v59, t65);  // cold
        f32 t67 = v57 * t62;  // cold
        f32 t68 = __builtin_elementwise_fma(t63, v59, t67);  // cold
        f32 t69 = v58 * t62;  // cold
        f32 t70 = __builtin_elementwise_fma(t64, v59, t69);  // cold
        f32 t71 = __builtin_elementwise_fma(-(t63), v58, t66);  // cold
        f32 t72 = __builtin_elementwise_fma(-(t64), v60, t68);  // cold
        f32 t73 = __builtin_elementwise_fma(-(t61), v57, t70);  // cold
        f32 t74 = __builtin_elementwise_fma(v57, t64, t71);  // cold
        f32 t75 = __builtin_elementwise_fma(v58, t61, t72);  // cold
        f32 t76 = __builtin_elementwise_fma(v60, t63, t73);  // cold
        At<f32>((void*)t49, 0x0) = t74;  // cold
        At<f32>((void*)t54, 0x68) = t75;  // cold
        At<f32>((void*)t54, 0x6C) = t76;  // cold
        m118 = v58;  // cold
        m119 = v60;  // cold
        m120 = t73;  // cold
        m121 = t72;  // cold
        m126 = 0x0;  // cold
    } else {
        At<u32>((void*)t49, 0x8) = 0x0;
        At<u64>((void*)t49, 0x0) = 0x0;
        m118 = m95;
        m119 = 0.0f;
        m120 = 0.0f;
        m121 = m96;
        m126 = m101;
    }
    u64 v61 = self->mUnk1A0;
    u32 v62 = (u32)At<u8>((void*)v61, 0x20E);
    u32 v63 = (u32)At<u16>((void*)v61, 0x20C);
    u32 t77 = (u32)(v63 | (v62 << 16));
    u64 m157;
    f32 m143;
    f32 m144;
    f32 m145;
    f32 m146;
    u64 m151;
    if (((t77 >> 1) & 1) != 0) {
        Fn_71004DC3D4(self, t3, 0x0, a1);  // cold
        u64 v64 = self->mUnk1A0;  // cold
        m157 = v64;  // cold
        m143 = 0.0f;  // cold
        m144 = 0.0f;  // cold
        m145 = 0.0f;  // cold
        m146 = 0.0f;  // cold
        m151 = 0x0;  // cold
    } else {
        m157 = v61;
        m143 = m118;
        m144 = m119;
        m145 = m120;
        m146 = m121;
        m151 = m126;
    }
    u64 v65 = At<u64>((void*)m157, 0x158);
    f32 m168;
    f32 m169;
    f32 m170;
    f32 m171;
    u64 m176;
    if (v65 != 0) {
        u32 v66 = self->mUnk2C;  // cold
        u64 t78 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);  // cold
        u64 t79 = (u64)(t78 + 0x18ull);  // cold
        u64 v67 = At<u64>((void*)v65, 0x0);  // cold
        u64 v68 = At<u64>((void*)v67, 0x30);  // cold
        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v68)(v65, a1, (u64)v66, t79, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m143, m144, m145, m146);  // cold
        m168 = 0.0f;  // cold
        m169 = 0.0f;  // cold
        m170 = 0.0f;  // cold
        m171 = 0.0f;  // cold
        m176 = 0x0;  // cold
    } else {
        m168 = m143;
        m169 = m144;
        m170 = m145;
        m171 = m146;
        m176 = m151;
    }
    u64 t80 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);
    u64 v69 = At<u64>((void*)t80, 0x18);
    At<u64>((void*)t80, 0x24) = v69;
    u32 v70 = At<u32>((void*)t80, 0x20);
    At<u32>((void*)t80, 0x2C) = v70;
    u64 v71 = self->mUnk1A0;
    u64 v72 = At<u64>((void*)v71, 0x168);
    u64 m207;
    f32 m193;
    f32 m194;
    f32 m195;
    f32 m196;
    u64 m201;
    if (v72 != 0) {
        u64 v73 = At<u64>((void*)v72, 0x0);  // cold
        u64 v74 = At<u64>((void*)v73, 0x30);  // cold
        ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v74)(v72, a1, 0x0, (loc4 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m168, m169, m170, m171);  // cold
        f32 v75 = At<f32>((void*)t80, 0x18);  // cold
        f32 v76 = At<f32>((void*)t80, 0x1C);  // cold
        f32 v77 = At<f32>(loc4, 0x0);  // cold
        f32 v78 = At<f32>(loc4, 0x4);  // cold
        u64 t81 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);  // cold
        f32 t82 = v76 + v78;  // cold
        f32 v79 = At<f32>(loc4, 0x8);  // cold
        f32 t83 = v75 + v77;  // cold
        f32 v80 = At<f32>((void*)t80, 0x20);  // cold
        f32 t84 = v80 + v79;  // cold
        At<f32>((void*)t80, 0x24) = t83;  // cold
        At<f32>((void*)t81, 0x28) = t82;  // cold
        At<f32>((void*)t81, 0x2C) = t84;  // cold
        u64 v81 = self->mUnk1A0;  // cold
        m207 = v81;  // cold
        m193 = 0.0f;  // cold
        m194 = 0.0f;  // cold
        m195 = 0.0f;  // cold
        m196 = 0.0f;  // cold
        m201 = 0x0;  // cold
    } else {
        m207 = v71;
        m193 = m168;
        m194 = m169;
        m195 = m170;
        m196 = m171;
        m201 = m176;
    }
    u64 v82 = At<u64>((void*)m207, 0x110);
    u64 m233;
    f32 m218;
    f32 m219;
    f32 m220;
    f32 m221;
    u64 m226;
    if (v82 == 0) {
        m233 = m207;
        m218 = m193;
        m219 = m194;
        m220 = m195;
        m221 = m196;
        m226 = m201;
    } else {
        u64 t85 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);
        u64 v83 = At<u64>((void*)v82, 0x0);
        u64 t86 = (u64)(t85 + 0x4ull);
        u64 v84 = At<u64>((void*)v83, 0x28);
        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v84)(v82, a1, 0x0, t86, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m193, m194, m195, m196);
        f32 v85 = At<f32>((void*)t85, 0x4);
        At<f32>((void*)t85, 0x8) = v85;
        u64 v86 = self->mUnk1A0;
        m233 = v86;
        m218 = 0.0f;
        m219 = 0.0f;
        m220 = 0.0f;
        m221 = 0.0f;
        m226 = 0x0;
    }
    u64 v87 = At<u64>((void*)m233, 0x118);
    u64 m258;
    f32 m244;
    f32 m245;
    f32 m246;
    f32 m247;
    u64 m252;
    if (v87 != 0) {
        u64 t87 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);  // cold
        u64 t88 = (u64)(t87 + 0x8ull);  // cold
        u64 v88 = At<u64>((void*)v87, 0x0);  // cold
        u64 v89 = At<u64>((void*)v88, 0x28);  // cold
        ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v89)(v87, a1, 0x0, t88, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m218, m219, m220, m221);  // cold
        u64 v90 = self->mUnk1A0;  // cold
        m258 = v90;  // cold
        m244 = 0.0f;  // cold
        m245 = 0.0f;  // cold
        m246 = 0.0f;  // cold
        m247 = 0.0f;  // cold
        m252 = 0x0;  // cold
    } else {
        m258 = m233;
        m244 = m218;
        m245 = m219;
        m246 = m220;
        m247 = m221;
        m252 = m226;
    }
    u64 v91 = At<u64>((void*)m258, 0x138);
    u64 t89 = (u64)(v2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x70u);
    u64 t90 = (u64)(t89 + 0x50ull);
    u64 m277;
    u64 m278;
    u64 m273;
    if (v91 == 0) {
        At<u64>((void*)t90, 0x0) = 0x3F8000003F800000;  // cold
        At<u64>((void*)t90, 0x8) = 0x3F8000003F800000;  // cold
        m277 = m252;  // cold
        m278 = t90;  // cold
        m273 = v91;  // cold
    } else {
        u64 v92 = At<u64>((void*)v91, 0x0);
        u64 v93 = At<u64>((void*)v92, 0x48);
        u64 r9 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v93)(v91, a1, 0x0, t90, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m244, m245, m246, m247);
        m277 = 0x0;
        m278 = 0x0;
        m273 = r9;
    }
    u32 v94 = self->mUnk1F8;
    u32 t91 = (u32)(v94 + 0x1u);
    self->mUnk1F8 = t91;
    u64 v95 = self->mUnk1A0;
    u32 v96 = (u32)At<u8>((void*)v95, 0x20E);
    u32 v97 = (u32)At<u16>((void*)v95, 0x20C);
    u32 t92 = (u32)(v97 | (v96 << 16));
    u64 m375;
    if (((t92 >> 5) & 1) != 0) {
        u64 m350;  // cold
        if (((t92 >> 6) & 1) == 0) {  // cold
            m350 = m273;  // cold
        } else {
            u32 v98 = self->mUnk1F0;  // cold
            u64 m325;  // cold
            if ((s32)v98 < (s32)0x2u) {  // cold
                m325 = m273;  // cold
            } else {
                u32 v99 = self->mUnk1FC;  // cold
                u32 t93 = (u32)(-v99);  // cold
                u32 v100 = self->mUnk1AC;  // cold
                u32 t94 = (u32)(v100 - 0x1u);  // cold
                u32 m285;  // cold
                u64 l6 = (u64)t94;  // cold
                for (;;) {  // cold
                    u32 t95 = (u32)((u32)l6 + v99);  // cold
                    if ((s32)(u32)(t93 + t95) < 0) {  // cold
                        l6 = (u64)t95;  // cold
                        continue;
                    } else {
                        m285 = t95;  // cold
                        break;
                    }
                }
                u32 m286;  // cold
                u64 l7 = (u64)m285;  // cold
                for (;;) {  // cold
                    u32 t96 = (u32)((u32)l7 - v99);  // cold
                    if ((s32)t96 >= (s32)v99) {  // cold
                        l7 = (u64)t96;  // cold
                        continue;
                    } else {
                        m286 = t96;  // cold
                        break;
                    }
                }
                u64 v101 = self->mUnk1B0;  // cold
                u64 t97 = (u64)(v101 + (u64)(s64)(s32)m286 * (u64)(s64)(s32)0x70u);  // cold
                u32 v102 = (u32)At<u8>((void*)t97, 0x0);  // cold
                u64 m300;  // cold
                if (v102 == 0) {  // cold
                    m300 = t97;  // cold
                } else {
                    u64 r10 = Fn_Init4DBFCC(t97, t3, m277, m278);  // cold
                    m300 = r10;  // cold
                }
                m325 = m300;  // cold
            }
            m350 = m325;  // cold
        }
        m375 = m350;  // cold
    } else {
        m375 = m273;
    }
    return m375;
}
