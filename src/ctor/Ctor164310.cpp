// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: synth tools/synth/Ctor164310.py (--real --no-step-in) 80/76 %, 0 different; notes only the word past the 16-byte
// pair given to Fn_710016C08C (frame layout) and the s0 left-over; 4 of 4 breaks DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
void Fn_710016C08C(u64, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710016C08C");
void Fn_ReserveHeapPair16(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");

struct Obj164310 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x234];
    u32 mUnk240;  // 0x240
};

u64 Fn_7100164310(Obj164310* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_7100164310");

// 0x7100164310
u64 Fn_7100164310(Obj164310* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)self->mUnk04;
    u32 t0 = (u32)((u32)a1 + 0x1u);
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk240 = 0x0;
    u32 m55;
    u64 m44;
    u64 m46;
    u64 m52;
    u64 m45;
    u64 m54;
    u64 m53;
    u64 m51;
    u64 m50;
    u64 m49;
    u64 m47;
    f32 m36;
    u32 m35;
    u64 m24;
    u64 m26;
    u64 m32;
    u64 m25;
    u64 m34;
    u64 m33;
    u64 m31;
    u64 m30;
    u64 m29;
    u64 m27;
    f32 m16;
    if ((t0 < 0x24u) || (!(v0 == 0))) {
        m55 = v0;
        m44 = (u64)(u64)self;
        m46 = (u64)((u64)self + 0x240);
        m52 = a6;
        m45 = a1;
        m54 = (u64)t0;
        m53 = a7;
        m51 = a5;
        m50 = a4;
        m49 = a3;
        m47 = a2;
        m36 = f0;
    } else {
        At<u32>(frame, 0x5C) = (u32)a1;
        self->mUnk04 = 0x1;
        At<f32>(frame, 0x4C) = f0;
        At<u64>(frame, 0x38) = a2;
        At<u64>(frame, 0x50) = a3;
        At<u64>(frame, 0x40) = a4;
        At<u64>(frame, 0x30) = a7;
        At<void*>(frame, 0x68) = (u8*)self + 0x240;
        At<u64>(frame, 0x28) = (u64)t0;
        At<u64>(frame, 0x18) = a6;
        At<u64>(frame, 0x20) = a5;
        Fn_ReserveHeapPair16((u64)((u64)self + 0x240), (u64)t0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
        u64 v1 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x60) = self;
        if (!((u32)v1 == 0)) {
            u64 v2 = At<u64>(frame, 0x60);
            u64 t1 = (u64)(v1 << 4);
            u64 l0 = (u64)((u64)v2 + 0xC);
            u64 l1 = t1;
            for (;;) {
                u64 v3 = At<u64>(frame, 0x68);
                Fn_710016C08C(v3, l0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                u64 t2 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v4 = At<u64>(frame, 0x60);
        u64 v5 = At<u64>(frame, 0x68);
        f32 v6 = At<f32>(frame, 0x4C);
        u64 v7 = At<u64>(frame, 0x30);
        u64 v8 = At<u64>(frame, 0x38);
        u32 v9 = At<u32>(frame, 0x5C);
        u64 v10 = At<u64>(frame, 0x18);
        u64 v11 = At<u64>(frame, 0x20);
        u64 v12 = At<u64>(frame, 0x40);
        u64 v13 = At<u64>(frame, 0x50);
        u64 v14 = At<u64>((void*)v4, 0x248);
        At<u64>((void*)v4, 0x250) = v14;
        u32 v15 = (u32)At<u8>((void*)v4, 0x4);
        u64 v16 = At<u64>(frame, 0x28);
        m35 = v15;
        m24 = v4;
        m26 = v5;
        m32 = v10;
        m25 = (u64)v9;
        m34 = v16;
        m33 = v7;
        m31 = v11;
        m30 = v12;
        m29 = v13;
        m27 = v8;
        m16 = v6;
        m55 = m35;
        m44 = m24;
        m46 = m26;
        m52 = m32;
        m45 = m25;
        m54 = m34;
        m53 = m33;
        m51 = m31;
        m50 = m30;
        m49 = m29;
        m47 = m27;
        m36 = m16;
    }
    u64 m73;
    u64 m65;
    u64 m64;
    f32 m56;
    u64 m66;
    u64 m68;
    u64 m69;
    u64 m70;
    u64 m71;
    u64 m72;
    if (m55 != 0) {
        At<u64>(frame, 0x60) = m44;
        At<u32>(frame, 0x5C) = (u32)m45;
        At<u64>(frame, 0x30) = m53;
        At<u64>(frame, 0x20) = m51;
        At<u64>(frame, 0x40) = m50;
        At<u64>(frame, 0x50) = m49;
        At<u64>(frame, 0x38) = m47;
        At<f32>(frame, 0x4C) = m36;
        At<u64>(frame, 0x28) = m54;
        Fn_ReserveHeapPair16(m46, m54, m47, m49, m50, m51, m52, m53);
        u64 v17 = At<u64>(frame, 0x60);
        f32 v18 = At<f32>(frame, 0x4C);
        u64 v19 = At<u64>(frame, 0x20);
        u64 v20 = At<u64>(frame, 0x28);
        u64 v21 = At<u64>(frame, 0x50);
        u64 v22 = At<u64>(frame, 0x38);
        u64 v23 = At<u64>(frame, 0x40);
        u32 v24 = At<u32>(frame, 0x5C);
        u64 v25 = At<u64>(frame, 0x30);
        u64 v26 = At<u64>((void*)v17, 0x248);
        At<u64>((void*)v17, 0x250) = v26;
        m73 = v20;
        m65 = (u64)v24;
        m64 = v17;
        m56 = v18;
        m66 = v22;
        m68 = v21;
        m69 = v23;
        m70 = v19;
        m71 = m52;
        m72 = v25;
    } else {
        m73 = m54;
        m65 = m45;
        m64 = m44;
        m56 = m36;
        m66 = m47;
        m68 = m49;
        m69 = m50;
        m70 = m51;
        m71 = m52;
        m72 = m53;
    }
    u64 m265;
    f32 m247;
    if ((u32)m73 == 0) {
        m265 = m64;
        m247 = m56;
    } else {
        f32 t3 = (f32)(u32)(u32)m65;
        f32 v27 = At<f32>(G_71013BE960, 0);
        u64 m231;
        f32 m213;
        f32 l2 = m56;
        f32 l3 = t3;
        f32 l4 = 1.0f;
        f32 l5 = v27;
        u64 l6 = m64;
        u64 l7 = m65;
        u64 l8 = (u64)((u64)m64 + 0xC);
        u64 l9 = 0x7F800000;
        u64 l10 = m46;
        u64 l11 = m66;
        u64 l12 = m68;
        u64 l13 = m69;
        u64 l14 = m70;
        u64 l15 = m71;
        u64 l16 = m72;
        u64 l17 = 0x0;
        for (;;) {
            f32 t4 = (f32)(u32)(u32)l17;
            f32 t5 = t4 * l2;
            f32 v28 = At<f32>((void*)l11, 0x0);
            f32 v29 = At<f32>((void*)l11, 0x4);
            f32 t6 = t5 / l3;
            f32 v30 = At<f32>((void*)l13, 0x4);
            f32 v31 = At<f32>((void*)l13, 0x8);
            f32 v32 = At<f32>((void*)l15, 0x4);
            f32 v33 = At<f32>((void*)l15, 0x8);
            f32 t7 = (t6 > l4) ? l4 : t6;
            f32 v34 = At<f32>((void*)l12, 0x0);
            f32 v35 = At<f32>((void*)l12, 0x4);
            f32 t8 = l4 - t7;
            f32 t9 = v35 * t7;
            f32 t10 = v34 * t7;
            f32 t11 = __builtin_elementwise_fma(v28, t8, t10);
            f32 t12 = __builtin_elementwise_fma(v29, t8, t9);
            f32 v36 = At<f32>((void*)l11, 0x8);
            f32 v37 = At<f32>((void*)l12, 0x8);
            f32 t13 = t7 * v37;
            f32 t14 = __builtin_elementwise_fma(v36, t8, t13);
            f32 v38 = At<f32>((void*)l14, 0x4);
            f32 v39 = At<f32>((void*)l14, 0x8);
            f32 t15 = t7 * v39;
            f32 t16 = __builtin_elementwise_fma(v31, t8, t15);
            f32 t17 = t7 * v38;
            f32 t18 = __builtin_elementwise_fma(v30, t8, t17);
            f32 v40 = At<f32>((void*)l16, 0x4);
            f32 v41 = At<f32>((void*)l16, 0x8);
            f32 t19 = t7 * v41;
            f32 t20 = __builtin_elementwise_fma(v33, t8, t19);
            f32 t21 = t7 * v40;
            f32 t22 = __builtin_elementwise_fma(v32, t8, t21);
            f32 t23 = t16 - t14;
            f32 t24 = t18 - t12;
            f32 t25 = t20 - t14;
            f32 t26 = t22 - t12;
            f32 t27 = -(t26 * t23);
            f32 t28 = __builtin_elementwise_fma(t24, t25, t27);
            u32 t29 = __builtin_bit_cast(u32, t28);
            f32 m96;
            v4f m88;
            f32 m89;
            if ((u32)((u32)l9 & (u32)~t29) == 0) {
                goto tail0;
            }
            {
                f32 v42 = At<f32>((void*)l13, 0x0);
                f32 v43 = At<f32>((void*)l14, 0x0);
                f32 t30 = t7 * v43;
                f32 t31 = __builtin_elementwise_fma(v42, t8, t30);
                f32 v44 = At<f32>((void*)l15, 0x0);
                f32 v45 = At<f32>((void*)l16, 0x0);
                f32 t32 = t7 * v45;
                f32 t33 = __builtin_elementwise_fma(v44, t8, t32);
                f32 t34 = t31 - t11;
                f32 t35 = t33 - t11;
                f32 t36 = -(t25 * t34);
                f32 t37 = __builtin_elementwise_fma(t23, t35, t36);
                u32 t38 = __builtin_bit_cast(u32, t37);
                if ((u32)((u32)l9 & (u32)~t38) == 0) {
                    goto tail0;
                }
                [[gnu::nodebug]] f32 t39 = -(t35 * t24);
                f32 t40 = __builtin_elementwise_fma(t34, t26, t39);
                u32 t41 = __builtin_bit_cast(u32, t40);
                if ((u32)((u32)l9 & (u32)~t41) == 0) {
                    goto tail0;
                }
                f32 t42 = t37 * t37;
                f32 t43 = __builtin_elementwise_fma(t28, t28, t42);
                f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
                f32 m78;
                v4f m76;
                f32 m77;
                if (!(t44 >= l5)) {
                    m78 = 0.0f;
                    m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m77 = 0.0f;
                } else {
                    v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 1);
                    f64 t46 = __builtin_bit_cast(f64, (u64)t41);
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t45), 1));
                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t47)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vmulxq_laneq_f32(t48, t58, 0);
                    f32 t60 = vgetq_lane_f32(t59, 2);
                    f32 t61 = vgetq_lane_f32(t59, 1);
                    m78 = t61;
                    m76 = t59;
                    m77 = t60;
                }
                m96 = m78;
                m88 = m76;
                m89 = m77;
                goto tail2;
            }
            tail0:;
            {
                m96 = 0.0f;
                m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m89 = 0.0f;
            }
            tail2:;
            f32 t62 = t12 * m96;
            f32 t63 = __builtin_elementwise_fma(vgetq_lane_f32(m88, 0), t11, t62);
            u64 v46 = (u64)(s32)At<u32>((void*)l6, 0x0);
            u32 v47 = (u32)At<u8>((void*)l6, 0x4);
            At<f32>(frame, 0x70) = vgetq_lane_f32(m88, 0);
            At<f32>(frame, 0x74) = m96;
            f32 t64 = __builtin_elementwise_fma(m89, t14, t63);
            At<f32>(frame, 0x78) = m89;
            At<f32>(frame, 0x7C) = t64;
            u32 m169;
            u64 m166;
            u64 m175;
            u64 m165;
            u64 m170;
            u64 m176;
            u64 m174;
            u64 m173;
            u64 m171;
            f32 m147;
            f32 m148;
            u64 m179;
            f32 m160;
            u64 m167;
            u64 m177;
            f32 m152;
            f32 m161;
            f32 m162;
            f32 m163;
            f32 m164;
            u64 m168;
            u32 m136;
            u64 m133;
            u64 m142;
            u64 m132;
            u64 m137;
            u64 m143;
            u64 m141;
            u64 m140;
            u64 m138;
            f32 m114;
            f32 m115;
            u64 m146;
            f32 m127;
            u64 m134;
            u64 m144;
            f32 m119;
            f32 m128;
            f32 m129;
            f32 m130;
            f32 m131;
            u64 m135;
            if (((u32)(u64)((u64)v46 + 0x1) < 0x24u) || (!(v47 == 0))) {
                m169 = v47;
                m166 = l7;
                m175 = l14;
                m165 = l6;
                m170 = l10;
                m176 = l15;
                m174 = l13;
                m173 = l12;
                m171 = l11;
                m147 = l2;
                m148 = l3;
                m179 = l17;
                m160 = l5;
                m167 = l8;
                m177 = l16;
                m152 = l4;
                m161 = t64;
                m162 = t12;
                m163 = t14;
                m164 = m96;
                m168 = l9;
            } else {
                At<u32>(frame, 0x10) = (u32)l17;
                At<u32>(frame, 0x5C) = (u32)l7;
                At<u8>((void*)l6, 0x4) = 0x1;
                At<f32>(frame, 0xC) = l5;
                At<u64>(frame, 0x28) = l8;
                At<f32>(frame, 0x14) = l3;
                At<f32>(frame, 0x4C) = l2;
                At<u64>(frame, 0x38) = l11;
                At<u64>(frame, 0x50) = l12;
                At<u64>(frame, 0x40) = l13;
                At<u64>(frame, 0x30) = l16;
                At<u64>(frame, 0x68) = l10;
                At<u64>(frame, 0x18) = l15;
                At<u64>(frame, 0x20) = l14;
                Fn_ReserveHeapPair16(l10, (u64)((u64)v46 + 0x1), l11, l12, l13, l14, l15, l16);
                u64 v48 = (u64)(s32)At<u32>((void*)l6, 0x8);
                At<u64>(frame, 0x60) = l6;
                if (!((u32)v48 == 0)) {
                    u64 v49 = At<u64>(frame, 0x28);
                    u64 t65 = (u64)(v48 << 4);
                    u64 l18 = v49;
                    u64 l19 = t65;
                    for (;;) {
                        u64 v50 = At<u64>(frame, 0x68);
                        Fn_710016C08C(v50, l18, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 t66 = (u64)(l19 - 0x10ull);
                        if (l19 != 0x10ull) {
                            u64 nl18 = (u64)((u64)l18 + 0x10);
                            u64 nl19 = t66;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v51 = At<u64>(frame, 0x60);
                u64 v52 = At<u64>(frame, 0x68);
                f32 v53 = At<f32>(frame, 0x4C);
                f32 v54 = At<f32>(frame, 0x14);
                f32 v55 = At<f32>(frame, 0xC);
                u64 v56 = At<u64>(frame, 0x30);
                u64 v57 = At<u64>(frame, 0x38);
                u64 v58 = At<u64>(frame, 0x18);
                u64 v59 = At<u64>(frame, 0x20);
                u32 v60 = At<u32>(frame, 0x5C);
                u64 v61 = At<u64>((void*)v51, 0x248);
                At<u64>((void*)v51, 0x250) = v61;
                u32 v62 = (u32)At<u8>((void*)v51, 0x4);
                u64 v63 = At<u64>(frame, 0x40);
                u64 v64 = At<u64>(frame, 0x50);
                u32 v65 = At<u32>(frame, 0x10);
                u64 v66 = At<u64>(frame, 0x28);
                m136 = v62;
                m133 = (u64)v60;
                m142 = v59;
                m132 = v51;
                m137 = v52;
                m143 = v58;
                m141 = v63;
                m140 = v64;
                m138 = v57;
                m114 = v53;
                m115 = v54;
                m146 = (u64)v65;
                m127 = v55;
                m134 = v66;
                m144 = v56;
                m119 = 1.0f;
                m128 = JUNK_S(4);
                m129 = JUNK_S(5);
                m130 = JUNK_S(6);
                m131 = JUNK_S(7);
                m135 = 0x7F800000;
                m169 = m136;
                m166 = m133;
                m175 = m142;
                m165 = m132;
                m170 = m137;
                m176 = m143;
                m174 = m141;
                m173 = m140;
                m171 = m138;
                m147 = m114;
                m148 = m115;
                m179 = m146;
                m160 = m127;
                m167 = m134;
                m177 = m144;
                m152 = m119;
                m161 = m128;
                m162 = m129;
                m163 = m130;
                m164 = m131;
                m168 = m135;
            }
            u64 m198;
            u64 m212;
            u64 m199;
            f32 m180;
            f32 m181;
            f32 m185;
            f32 m193;
            u64 m200;
            u64 m201;
            u64 m204;
            u64 m206;
            u64 m207;
            u64 m208;
            u64 m209;
            u64 m210;
            if (m169 != 0) {
                At<u32>(frame, 0x5C) = (u32)m166;
                At<u64>(frame, 0x60) = m165;
                At<u64>(frame, 0x18) = m176;
                At<u64>(frame, 0x40) = m174;
                At<u64>(frame, 0x50) = m173;
                At<u64>(frame, 0x38) = m171;
                At<f32>(frame, 0x4C) = m147;
                At<f32>(frame, 0x14) = m148;
                At<u32>(frame, 0x10) = (u32)m179;
                At<f32>(frame, 0xC) = m160;
                At<u64>(frame, 0x28) = m167;
                At<u64>(frame, 0x30) = m177;
                Fn_710016C08C(m170, (u64)(u64)(frame + 0x70), m171, m173, m174, m175, m176, m177, m147, m148, m152, m160, m161, m162, m163, m164);
                u64 v67 = At<u64>(frame, 0x60);
                f32 v68 = At<f32>(frame, 0xC);
                f32 v69 = At<f32>(frame, 0x14);
                f32 v70 = At<f32>(frame, 0x4C);
                u32 v71 = At<u32>(frame, 0x10);
                u64 v72 = At<u64>(frame, 0x50);
                u64 v73 = At<u64>(frame, 0x28);
                u64 v74 = At<u64>(frame, 0x30);
                u32 v75 = At<u32>(frame, 0x5C);
                u64 v76 = At<u64>((void*)v67, 0x248);
                At<u64>((void*)v67, 0x250) = v76;
                u64 v77 = At<u64>(frame, 0x18);
                u64 v78 = At<u64>(frame, 0x38);
                u64 v79 = At<u64>(frame, 0x40);
                m198 = v67;
                m212 = (u64)v71;
                m199 = (u64)v75;
                m180 = v70;
                m181 = v69;
                m185 = 1.0f;
                m193 = v68;
                m200 = v73;
                m201 = 0x7F800000;
                m204 = v78;
                m206 = v72;
                m207 = v79;
                m208 = m175;
                m209 = v77;
                m210 = v74;
            } else {
                u64 v80 = (u64)(s32)At<u32>((void*)m165, 0x8);
                u64 t67 = (u64)(m167 + (v80 << 4));
                u64 v81 = At<u64>(frame, 0x70);
                u64 v82 = At<u64>(frame, 0x78);
                At<u64>((void*)t67, 0x0) = v81;
                At<u64>((void*)t67, 0x8) = v82;
                u32 v83 = At<u32>((void*)m165, 0x8);
                u32 t68 = (u32)(v83 + 0x1u);
                At<u32>((void*)m165, 0x8) = t68;
                m198 = m165;
                m212 = m179;
                m199 = m166;
                m180 = m147;
                m181 = m148;
                m185 = m152;
                m193 = m160;
                m200 = m167;
                m201 = m168;
                m204 = m171;
                m206 = m173;
                m207 = m174;
                m208 = m175;
                m209 = m176;
                m210 = m177;
            }
            u32 v84 = At<u32>((void*)m198, 0x0);
            u32 t69 = (u32)((u32)m212 + 0x1u);
            u32 t70 = (u32)(v84 + 0x1u);
            At<u32>((void*)m198, 0x0) = t70;
            if ((u32)m212 != (u32)m199) {
                f32 nl2 = m180;
                f32 nl3 = m181;
                f32 nl4 = m185;
                f32 nl5 = m193;
                u64 nl6 = m198;
                u64 nl7 = m199;
                u64 nl8 = m200;
                u64 nl9 = m201;
                u64 nl10 = m170;
                u64 nl11 = m204;
                u64 nl12 = m206;
                u64 nl13 = m207;
                u64 nl14 = m208;
                u64 nl15 = m209;
                u64 nl16 = m210;
                u64 nl17 = (u64)t69;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m231 = m198;
                m213 = m180;
                break;
            }
        }
        m265 = m231;
        m247 = m213;
    }
    return m265;
}
