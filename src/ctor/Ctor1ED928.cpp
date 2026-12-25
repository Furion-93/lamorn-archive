// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB90 __asm__("g_71013BEB90");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats4f Fn_71001EDDCC(void*, void*, void*) __asm__("Fn_71001EDDCC");
Floats4f Fn_71002CF13C(void*) __asm__("Fn_71002CF13C");
void Fn_NormalizedSafe(void*, u64) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_Project5CF5C4(void*, u64) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");

struct Obj1ED928 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0xC];
    f32 mUnk24;  // 0x24
    u8 mPad28[0x604];
    u8 mUnk62C;  // 0x62C
    u8 mPad62D[0x189];
    u8 mUnk7B6;  // 0x7B6
    u8 mPad7B7[0xD];
    f32 mUnk7C4;  // 0x7C4
};

Floats4f Fn_71001ED928(Obj1ED928* self, u64 a1, u8* a2, f32 f0, f32 f1) __asm__("Fn_71001ED928");

// 0x71001ED928
Floats4f Fn_71001ED928(Obj1ED928* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x90];
    f32 t0 = __builtin_fabsf(f1);
    f32 v0 = G_71013BEEAC;
    f32 m188;
    f32 m187;
    f32 m181;
    f32 m182;
    u64 m163;
    u64 m189;
    if (t0 < v0) {
        m163 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u16>((void*)v1, 0x14);
        u64 t1 = (u64)(v1 + (u64)v2);
        u32 v3 = (u32)At<u8>((void*)t1, 0x1D);
        if (v3 != 0) {
            m163 = (u64)(u64)self;  // warm 1
            goto tail0;  // warm 1
        }
        u64 v4 = self->mUnk10;
        if (v4 == 0) {
            m163 = v4;  // warm 2
            goto tail0;  // warm 2
        }
        f32 v5 = self->mUnk24;
        f32 t2 = v5 * f0;
        f32 v6 = self->mUnk7C4;
        f32 t3 = t2 * v6;
        f32 t4 = __builtin_fabsf(t3);
        if (t4 < v0) {
            m163 = v4;  // warm 3
            goto tail0;  // warm 3
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x80);
        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32))v8)(v4, t4, v0, v6, t2);
        f32 m145;
        f32 m144;
        f32 m139;
        f32 m140;
        u64 m146;
        if (r0 == 0) {
            m145 = 1.0f;
            m144 = 0.0f;
            m139 = 0.0f;
            m140 = 0.0f;
            m146 = r0;
        } else {
            f32 v9 = G_71013BEF24;
            u32 v10 = (u32)self->mUnk7B6;
            f32 t5 = t3 * v9;
            At<f32>(frame, 0x5C) = t5;
            void* m111;
            v4f m104;
            f32 m127;
            f32 m126;
            f32 m121;
            f32 m122;
            u64 m128;
            f32 m96;
            f32 m95;
            f32 m90;
            f32 m91;
            u64 m97;
            if (v10 != 0) {
                u32 v11 = At<u32>(a2, 0x0);  // warm 4
                if (!((u32)(0x7F800000u & (u32)~v11) == 0)) {  // warm 4
                    u32 v12 = At<u32>(a2, 0x4);  // warm 4
                    if (!((u32)(0x7F800000u & (u32)~v12) == 0)) {  // warm 4
                        u32 v13 = At<u32>(a2, 0x8);  // warm 4
                        if (!((u32)(0x7F800000u & (u32)~v13) == 0)) {  // warm 4
                            f32 t6 = __builtin_bit_cast(f32, v11);  // warm 4
                            f32 t7 = __builtin_bit_cast(f32, v12);  // warm 4
                            f32 t8 = t7 * t7;  // warm 4
                            f32 t9 = __builtin_bit_cast(f32, v13);  // warm 4
                            f32 t10 = __builtin_elementwise_fma(t6, t6, t8);  // warm 4
                            f32 v14 = G_71013BE960;  // warm 4
                            f32 t11 = __builtin_elementwise_fma(t9, t9, t10);  // warm 4
                            if (!(!(t11 >= v14))) {  // warm 4
                                f64 v15 = At<f64>(a2, 0x0);  // warm 4
                                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
                                f64 t13 = __builtin_bit_cast(f64, (u64)v13);  // warm 4
                                v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));  // warm 4
                                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
                                u64 v16 = self->mUnk00;  // warm 4
                                v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t12)), vdup_n_f32(0));  // warm 4
                                v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));  // warm 4
                                v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));  // warm 4
                                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));  // warm 4
                                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));  // warm 4
                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));  // warm 4
                                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));  // warm 4
                                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));  // warm 4
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));  // warm 4
                                v4f t25 = vmulxq_laneq_f32(t14, t24, 0);  // warm 4
                                At<f32>(frame, 0x4C) = vgetq_lane_f32(t25, 2);  // warm 4
                                u64 v17 = At<u64>((void*)v16, 0x38);  // warm 4
                                At<f64>(frame, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);  // warm 4
                                f32 v18 = At<f32>((void*)v17, 0x8);  // warm 4
                                f32 v19 = At<f32>((void*)v17, 0x18);  // warm 4
                                f32 v20 = At<f32>((void*)v17, 0x28);  // warm 4
                                u32 t26 = __builtin_bit_cast(u32, v18);  // warm 4
                                At<f32>(frame, 0x38) = v18;  // warm 4
                                At<f32>(frame, 0x3C) = v19;  // warm 4
                                if ((u32)(0x7F800000u & (u32)~t26) == 0) {  // warm 4
                                    m163 = r0;  // warm 4
                                    goto tail0;  // warm 4
                                }
                                u32 t27 = __builtin_bit_cast(u32, v19);  // warm 5
                                if ((u32)(0x7F800000u & (u32)~t27) == 0) {  // warm 5
                                    m163 = r0;  // warm 5
                                    goto tail0;  // warm 5
                                }
                                u32 t28 = __builtin_bit_cast(u32, v20);  // warm 6
                                u32 t29 = (u32)(t28 & 0x7F800000u);  // warm 6
                                if (t29 == 0x7F800000u) {  // warm 6
                                    m163 = r0;  // warm 6
                                    goto tail0;  // warm 6
                                }
                                f32 t30 = v19 * v19;  // warm 7
                                f32 t31 = __builtin_elementwise_fma(v18, v18, t30);  // warm 7
                                f32 t32 = __builtin_elementwise_fma(v20, v20, t31);  // warm 7
                                if (!(!(t32 >= v14))) {  // warm 7
                                    f64 v21 = At<f64>(frame, 0x38);  // warm 7
                                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 7
                                    f64 t34 = __builtin_bit_cast(f64, (u64)t28);  // warm 7
                                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 7
                                    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));  // warm 7
                                    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t33)), vdup_n_f32(0));  // warm 7
                                    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));  // warm 7
                                    v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));  // warm 7
                                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));  // warm 7
                                    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));  // warm 7
                                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));  // warm 7
                                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));  // warm 7
                                    v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));  // warm 7
                                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));  // warm 7
                                    v4f t46 = vmulxq_laneq_f32(t36, t45, 0);  // warm 7
                                    At<f64>(frame, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);  // warm 7
                                    At<f32>(frame, 0x40) = vgetq_lane_f32(t46, 2);  // warm 7
                                    m111 = (frame + 0x38);  // warm 7
                                    m104 = t46;  // warm 7
                                    goto tail3;  // warm 7
                                }
                            }
                        }
                    }
                }
                m96 = 1.0f;  // warm 8
                m95 = 0.0f;  // warm 8
                m90 = 0.0f;  // warm 8
                m91 = 0.0f;  // warm 8
                m97 = r0;  // warm 8
            } else {
                u32 v22 = (u32)self->mUnk62C;
                f32 m24;
                f32 m25;
                f32 m26;
                u64 m29;
                u64 m28;
                if (v22 != 0) {
                    At<void*>(frame, 0x0) = (u8*)self + 0x620;  // warm 9
                    Floats3f r1 = Fn_Project5CF5C4(a2, (u64)((u64)self + 0x620));  // warm 9
                    u64 xj1_0 = JUNK_X(0);  // warm 9
                    f32 v23 = At<f32>(a2, 0x0);  // warm 9
                    f32 v24 = At<f32>(a2, 0x4);  // warm 9
                    f32 t47 = v24 - r1.f1;  // warm 9
                    f32 v25 = At<f32>(a2, 0x8);  // warm 9
                    u64 v26 = At<u64>(frame, 0x0);  // warm 9
                    f32 t48 = v23 - r1.f0;  // warm 9
                    f32 t49 = v25 - r1.f2;  // warm 9
                    m24 = t48;  // warm 9
                    m25 = t47;  // warm 9
                    m26 = t49;  // warm 9
                    m29 = v26;  // warm 9
                    m28 = xj1_0;  // warm 9
                } else {
                    f32 v27 = At<f32>(a2, 0x0);
                    f32 v28 = At<f32>(a2, 0x8);
                    m24 = v27;
                    m25 = 0.0f;
                    m26 = v28;
                    m29 = (u64)((u64)self + 0x620);
                    m28 = r0;
                }
                u32 t50 = __builtin_bit_cast(u32, m24);
                if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                    m163 = m28;  // warm 10
                    goto tail0;  // warm 10
                }
                u32 t51 = __builtin_bit_cast(u32, m25);
                if ((u32)(0x7F800000u & (u32)~t51) == 0) {
                    m163 = m28;  // warm 11
                    goto tail0;  // warm 11
                }
                u32 t52 = __builtin_bit_cast(u32, m26);
                if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                    m163 = m28;  // warm 12
                    goto tail0;  // warm 12
                }
                f32 t53 = m25 * m25;
                f32 t54 = __builtin_elementwise_fma(m24, m24, t53);
                f32 v29 = G_71013BE960;
                f32 t55 = __builtin_elementwise_fma(m26, m26, t54);
                f32 m79;
                f32 m78;
                f32 m73;
                f32 m74;
                u64 m80;
                if (!(t55 >= v29)) {
                    m79 = 1.0f;
                    m78 = 0.0f;
                    m73 = 0.0f;
                    m74 = 0.0f;
                    m80 = m28;
                } else {
                    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m25, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m24, vdupq_n_f32(0), 0), 1);
                    u64 v30 = self->mUnk00;
                    v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    u64 v31 = At<u64>((void*)v30, 0x38);
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t59, t58)), vdup_n_f32(0));
                    v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t57), 0), vreinterpretq_u64_f32(t56), 1));
                    v4f t62 = vcombine_f32(vpadd_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vmulxq_laneq_f32(t61, t69, 0);
                    f32 v32 = At<f32>((void*)v31, 0x18);
                    f32 v33 = At<f32>((void*)v31, 0x28);
                    At<f32>(frame, 0x4C) = vgetq_lane_f32(t70, 2);
                    At<f64>(frame, 0x44) = vgetq_lane_f64(vreinterpretq_f64_f32(t70), 0);
                    f32 v34 = At<f32>((void*)v31, 0x8);
                    u32 v35 = (u32)self->mUnk62C;
                    At<f32>(frame, 0x3C) = v32;
                    At<f32>(frame, 0x40) = v33;
                    At<f32>(frame, 0x38) = v34;
                    f32 m34;
                    f32 m35;
                    f32 m33;
                    v4f m37;
                    u64 m40;
                    u64 m39;
                    if (v35 != 0) {
                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 0);  // warm 13
                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 1);  // warm 13
                        Floats3f r2 = Fn_Project5CF5C4((frame + 0x38), m29);  // warm 13
                        u64 xj2_0 = JUNK_X(0);  // warm 13
                        f32 v36 = At<f32>(frame, 0x38);  // warm 13
                        f32 v37 = At<f32>(frame, 0x3C);  // warm 13
                        f32 v38 = At<f32>(frame, 0x40);  // warm 13
                        f32 t71 = v37 - r2.f1;  // warm 13
                        u64 v39 = At<u64>(frame, 0x0);  // warm 13
                        u64 v40 = At<u64>(frame, 0x8);  // warm 13
                        f32 t72 = v36 - r2.f0;  // warm 13
                        f32 t73 = v38 - r2.f2;  // warm 13
                        m34 = t72;  // warm 13
                        m35 = t71;  // warm 13
                        m33 = t73;  // warm 13
                        m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40)));  // warm 13
                        m40 = m29;  // warm 13
                        m39 = xj2_0;  // warm 13
                    } else {
                        m34 = v34;
                        m35 = 0.0f;
                        m33 = v33;
                        m37 = t70;
                        m40 = m29;
                        m39 = m28;
                    }
                    u32 t74 = __builtin_bit_cast(u32, m34);
                    At<f32>(frame, 0x28) = m34;
                    At<f32>(frame, 0x2C) = m35;
                    if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                        m163 = m39;  // warm 14
                        goto tail0;  // warm 14
                    }
                    u32 t75 = __builtin_bit_cast(u32, m35);
                    if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                        m163 = m39;  // warm 15
                        goto tail0;  // warm 15
                    }
                    u32 t76 = __builtin_bit_cast(u32, m33);
                    u32 t77 = (u32)(t76 & 0x7F800000u);
                    if (t77 == 0x7F800000u) {
                        m163 = m39;  // warm 16
                        goto tail0;  // warm 16
                    }
                    f32 t78 = m35 * m35;
                    f32 t79 = __builtin_elementwise_fma(m34, m34, t78);
                    f32 t80 = __builtin_elementwise_fma(m33, m33, t79);
                    f32 m63;
                    f32 m62;
                    f32 m59;
                    f32 m60;
                    u64 m64;
                    if (!(t80 >= v29)) {
                        m63 = 1.0f;
                        m62 = 0.0f;
                        m59 = 0.0f;
                        m60 = 0.0f;
                        m64 = m39;
                    } else {
                        f64 v41 = At<f64>(frame, 0x28);
                        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        f64 t82 = __builtin_bit_cast(f64, (u64)t76);
                        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t82, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0))), 1));
                        v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t83, t81)), vdup_n_f32(0));
                        v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                        v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
                        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                        v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                        v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vmulxq_laneq_f32(t84, t93, 0);
                        At<f32>(frame, 0x30) = vgetq_lane_f32(t94, 2);
                        u32 v42 = (u32)self->mUnk62C;
                        At<f64>(frame, 0x28) = vgetq_lane_f64(vreinterpretq_f64_f32(t94), 0);
                        f32 m50;
                        f32 m51;
                        f32 m52;
                        f32 m53;
                        u64 m54;
                        if (!(v42 != 0)) {
                            goto tail4;
                        }
                        {
                            f32 t95 = vgetq_lane_f32(m37, 1);
                            f32 t96 = vgetq_lane_f32(t94, 1);
                            f32 t97 = t95 * t96;
                            f32 t98 = vgetq_lane_f32(m37, 2);
                            f32 t99 = vgetq_lane_f32(t94, 2);
                            f32 t100 = __builtin_elementwise_fma(vgetq_lane_f32(t94, 0), vgetq_lane_f32(m37, 0), t97);
                            f32 t101 = __builtin_elementwise_fma(t99, t98, t100);
                            f32 v43 = G_71013BEB90;
                            if (!(t101 <= v43)) {
                                goto tail4;
                            }
                            Fn_NormalizedSafe((frame + 0x10), m40);
                            f32 v44 = At<f32>(frame, 0x10);
                            f32 v45 = At<f32>(frame, 0x14);
                            f32 v46 = At<f32>(frame, 0x18);
                            f32 t102 = t5 * v45;
                            f32 t103 = t5 * v44;
                            At<f32>(frame, 0x1C) = t103;
                            At<f32>(frame, 0x20) = t102;
                            f32 t104 = t5 * v46;
                            At<f32>(frame, 0x24) = t104;
                            Floats4f r4 = Fn_71002CF13C((frame + 0x1C));
                            u64 xj4_0 = JUNK_X(0);
                            m50 = r4.f0;
                            m51 = r4.f1;
                            m52 = r4.f2;
                            m53 = r4.f3;
                            m54 = xj4_0;
                            goto tail5;
                        }
                        tail4:;
                        {
                            m111 = (frame + 0x28);
                            m104 = vsetq_lane_f32(t5, vdupq_n_f32(0), 0);
                            goto tail3;
                        }
                        tail5:;
                        m63 = m50;
                        m62 = m51;
                        m59 = m52;
                        m60 = m53;
                        m64 = m54;
                    }
                    m79 = m63;
                    m78 = m62;
                    m73 = m59;
                    m74 = m60;
                    m80 = m64;
                }
                m96 = m79;
                m95 = m78;
                m90 = m73;
                m91 = m74;
                m97 = m80;
            }
            m127 = m96;
            m126 = m95;
            m121 = m90;
            m122 = m91;
            m128 = m97;
            goto tail6;
            tail3:;
            {
                Floats4f r5 = Fn_71001EDDCC(m111, (frame + 0x44), (frame + 0x5C));
                u64 xj5_0 = JUNK_X(0);
                m127 = r5.f0;
                m126 = r5.f1;
                m121 = r5.f2;
                m122 = r5.f3;
                m128 = xj5_0;
            }
            tail6:;
            m145 = m127;
            m144 = m126;
            m139 = m121;
            m140 = m122;
            m146 = m128;
        }
        m188 = m145;
        m187 = m144;
        m181 = m139;
        m182 = m140;
        m189 = m146;
        goto tail7;
    }
    tail0:;
    {
        m188 = 1.0f;
        m187 = 0.0f;
        m181 = 0.0f;
        m182 = 0.0f;
        m189 = m163;
    }
    tail7:;
    return {m188, m187, m181, m182};
}
