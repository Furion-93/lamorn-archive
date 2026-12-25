// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
f32 Fn_7100533E20(u64, void*, void*, f32, f32, f32) __asm__("Fn_7100533E20");
u64 Fn_SetAttachTransform216650(u64, void*, void*, u32, u32, u64) __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");

struct Obj8BABCC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x1C];
    u8 mUnk7C;  // 0x7C
};

u64 Fn_71008BABCC(Obj8BABCC* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71008BABCC");

// 0x71008BABCC
u64 Fn_71008BABCC(Obj8BABCC* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0xAC];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)(a1) + 0x6F02B0ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = At<u64>((void*)v1, 0x10);
    f32 v4 = At<f32>((void*)v2, 0x8);
    f32 v5 = At<f32>((void*)v2, 0xC);
    f32 v6 = At<f32>((void*)v2, 0x18);
    f32 v7 = At<f32>((void*)v2, 0x1C);
    At<f32>(loc24, 0x30) = v5;
    At<f32>(loc24, 0x34) = v7;
    f32 v8 = At<f32>((void*)v2, 0x28);
    f32 v9 = At<f32>((void*)v2, 0x2C);
    At<f32>(loc24, 0x38) = v9;
    f32 v10 = At<f32>((void*)v2, 0x0);
    f32 v11 = At<f32>((void*)v2, 0x4);
    At<f32>(loc24, 0x98) = v11;
    f32 v12 = At<f32>((void*)v2, 0x10);
    f32 v13 = At<f32>((void*)v2, 0x14);
    f32 v14 = At<f32>((void*)v2, 0x20);
    f32 v15 = At<f32>((void*)v2, 0x24);
    v4f m15;
    v4f m14;
    f32 m12;
    f32 m13;
    u64 m16;
    if (v3 != 0) {
        u64 v16 = At<u64>((void*)v3, 0x0);  // cold
        At<f32>(loc24, 0x94) = v5;  // cold
        u64 v17 = At<u64>((void*)v16, 0x10);  // cold
        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, v4);  // cold
        At<u64>(loc0, 0x8) = 0x0;  // cold
        At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, v8);  // cold
        At<u64>(loc0, 0x18) = 0x0;  // cold
        u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v17)(v3, v11, f1, f2, v8, v4, v12, v13, v15);  // cold
        v4f m9;  // cold
        v4f m8;  // cold
        f32 m6;  // cold
        f32 m7;  // cold
        u64 m10;  // cold
        if ((((u32)r0 >> 0) & 1) == 0) {  // cold
            u64 v18 = At<u64>(loc0, 0x0);  // cold
            u64 v19 = At<u64>(loc0, 0x8);  // cold
            u64 v20 = At<u64>(loc0, 0x10);  // cold
            u64 v21 = At<u64>(loc0, 0x18);  // cold
            f32 v22 = At<f32>(loc24, 0x94);  // cold
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19)));  // cold
            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21)));  // cold
            m6 = v22;  // cold
            m7 = 0.0f;  // cold
            m10 = r0;  // cold
        } else {
            u64 v23 = At<u64>((void*)v1, 0x10);  // warm 1
            u64 v24 = At<u64>((void*)v23, 0x0);  // warm 1
            u64 v25 = At<u64>((void*)v24, 0x18);  // warm 1
            u64 r1 = ((u64 (*)(u64))v25)(v23);  // warm 1
            u64 v26 = At<u64>(loc0, 0x0);  // warm 1
            u64 v27 = At<u64>(loc0, 0x8);  // warm 1
            u64 v28 = At<u64>(loc0, 0x10);  // warm 1
            u64 v29 = At<u64>(loc0, 0x18);  // warm 1
            f32 v30 = At<f32>(loc24, 0x94);  // warm 1
            v4f m3;  // warm 1
            v4f m2;  // warm 1
            f32 m0;  // warm 1
            f32 m1;  // warm 1
            u64 m4;  // warm 1
            if ((((u32)r1 >> 0) & 1) == 0) {  // warm 1
                m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));  // warm 1
                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));  // warm 1
                m0 = v30;  // warm 1
                m1 = 0.0f;  // warm 1
                m4 = r1;  // warm 1
            } else {
                f32 r2 = Fn_7100533E20(v1, (loc24 + 0x30), (loc24 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 2
                u64 xj2_0 = JUNK_X(0);  // warm 2
                u64 v31 = At<u64>(loc0, 0x0);  // warm 2
                u64 v32 = At<u64>(loc0, 0x8);  // warm 2
                u64 v33 = At<u64>(loc0, 0x10);  // warm 2
                u64 v34 = At<u64>(loc0, 0x18);  // warm 2
                f32 v35 = At<f32>(loc24, 0x94);  // warm 2
                m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32)));  // warm 2
                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34)));  // warm 2
                m0 = v35;  // warm 2
                m1 = r2;  // warm 2
                m4 = xj2_0;  // warm 2
            }
            m9 = m3;  // warm 3
            m8 = m2;  // warm 3
            m6 = m0;  // warm 3
            m7 = m1;  // warm 3
            m10 = m4;  // warm 3
        }
        m15 = m9;  // warm 4
        m14 = m8;  // warm 4
        m12 = m6;  // warm 4
        m13 = m7;  // warm 4
        m16 = m10;  // warm 4
    } else {
        m15 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
        m14 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);
        m12 = v5;
        m13 = 0.0f;
        m16 = v3;
    }
    u32 v36 = (u32)self->mUnk7C;
    u64 m67;
    if (v36 != 0x3u) {
        u32 t1 = (u32)(v36 - 0x1u);  // warm 5
        u64 m20;  // warm 5
        if (t1 >= 0x2u) {  // warm 5
            m20 = m16;  // warm 5
        } else {
            u64 v37 = self->mUnk58;  // warm 6
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);  // warm 6
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);  // warm 6
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);  // warm 6
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);  // warm 6
            f32 v38 = At<f32>((void*)v37, 0x194);  // warm 6
            u32 v39 = self->mUnk44;  // warm 6
            u64 t2 = (u64)((u64)v39 & 0x1FFFFull);  // warm 6
            u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));  // warm 6
            f32 t4 = v7 + v38;  // warm 6
            At<f32>(loc24, 0x94) = t4;  // warm 6
            u64 t5 = (u64)((u8*)t3) + 0x570160ull;  // warm 6
            u64 v40 = At<u64>((void*)t5, 0x0);  // warm 6
            u64 v41 = At<u64>((void*)v40, 0x0);  // warm 6
            u64 v42 = At<u64>((void*)v41, 0x10);  // warm 6
            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v42)(v40, t4, JUNK_S(1), JUNK_S(2), vgetq_lane_f32(m14, 0), vgetq_lane_f32(m15, 0), v12, v13, v15);  // warm 6
            f32 v43 = At<f32>(loc24, 0x98);  // warm 6
            At<f32>(loc24, 0x10) = v12;  // warm 6
            At<f32>(loc24, 0x14) = v13;  // warm 6
            At<f32>(loc24, 0x20) = v14;  // warm 6
            At<f32>(loc24, 0x24) = v15;  // warm 6
            At<f32>(loc24, 0x0) = v10;  // warm 6
            At<f32>(loc24, 0x4) = v43;  // warm 6
            u64 v44 = At<u64>(loc0, 0x0);  // warm 6
            u64 v45 = At<u64>(loc0, 0x8);  // warm 6
            At<u32>(loc24, 0x8) = (u32)v44;  // warm 6
            At<f32>(loc24, 0xC) = m12;  // warm 6
            f32 v46 = At<f32>(loc24, 0x94);  // warm 6
            At<f32>(loc24, 0x18) = v6;  // warm 6
            At<f32>(loc24, 0x1C) = v46;  // warm 6
            u64 v47 = At<u64>(loc0, 0x10);  // warm 6
            u64 v48 = At<u64>(loc0, 0x18);  // warm 6
            At<u32>(loc24, 0x28) = (u32)v47;  // warm 6
            At<f32>(loc24, 0x2C) = v9;  // warm 6
            u64 r4 = Fn_SetAttachTransform216650(v40, a1, (loc24 + 0x0), 0x1, 0x0, 0x0);  // warm 6
            m20 = r4;  // warm 6
        }
        m67 = m20;  // warm 7
    } else {
        u32 t6 = __builtin_bit_cast(u32, vgetq_lane_f32(m15, 0));
        v4f m57;
        v4f m58;
        f32 m59;
        f32 m54;
        f32 m61;
        f32 m56;
        f32 m55;
        f32 m60;
        if ((u32)(0x7F800000u & (u32)~t6) == 0) {
            At<f32>(loc24, 0x94) = v14;  // warm 8
            f32 v49 = At<f32>(loc24, 0x98);  // warm 8
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);  // warm 8
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);  // warm 8
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);  // warm 8
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);  // warm 8
            At<f32>(loc24, 0x98) = v12;  // warm 8
            m57 = m14;  // warm 8
            m58 = m15;  // warm 8
            m59 = v12;  // warm 8
            m54 = v10;  // warm 8
            m61 = v49;  // warm 8
            m56 = v6;  // warm 8
            m55 = v13;  // warm 8
            m60 = v15;  // warm 8
        } else {
            u32 t7 = __builtin_bit_cast(u32, vgetq_lane_f32(m14, 0));
            u32 t8 = (u32)(t7 & 0x7F800000u);
            v4f m48;
            v4f m49;
            f32 m50;
            f32 m45;
            f32 m52;
            f32 m47;
            f32 m46;
            f32 m51;
            if (t8 == 0x7F800000u) {
                At<f32>(loc24, 0x94) = v14;  // warm 9
                f32 v50 = At<f32>(loc24, 0x98);  // warm 9
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);  // warm 9
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);  // warm 9
                At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);  // warm 9
                At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);  // warm 9
                At<f32>(loc24, 0x98) = v12;  // warm 9
                m48 = m14;  // warm 9
                m49 = m15;  // warm 9
                m50 = v12;  // warm 9
                m45 = v10;  // warm 9
                m52 = v50;  // warm 9
                m47 = v6;  // warm 9
                m46 = v13;  // warm 9
                m51 = v15;  // warm 9
            } else {
                f32 t9 = vgetq_lane_f32(m14, 0) * vgetq_lane_f32(m14, 0);
                f32 t10 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), vgetq_lane_f32(m15, 0), t9);
                f32 v51 = At<f32>(G_71013BE960, 0);
                v4f m40;
                v4f m41;
                f32 m42;
                f32 m36;
                f32 m44;
                f32 m38;
                f32 m37;
                f32 m43;
                if (!(t10 >= v51)) {
                    f32 v52 = At<f32>(loc24, 0x98);  // warm 10
                    At<f32>(loc24, 0x94) = v14;  // warm 10
                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);  // warm 10
                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);  // warm 10
                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);  // warm 10
                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);  // warm 10
                    At<f32>(loc24, 0x98) = v12;  // warm 10
                    m40 = m14;  // warm 10
                    m41 = m15;  // warm 10
                    m42 = v12;  // warm 10
                    m36 = v10;  // warm 10
                    m44 = v52;  // warm 10
                    m38 = v6;  // warm 10
                    m37 = v13;  // warm 10
                    m43 = v15;  // warm 10
                } else {
                    f32 t11 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), vgetq_lane_f32(m15, 0), 0.0f);
                    f32 t12 = __builtin_elementwise_fma(vgetq_lane_f32(m14, 0), vgetq_lane_f32(m14, 0), t11);
                    v4f m29;
                    v4f m30;
                    f32 m31;
                    f32 m25;
                    f32 m33;
                    f32 m27;
                    f32 m26;
                    f32 m32;
                    if (!(t12 >= v51)) {
                        f32 v53 = At<f32>(loc24, 0x98);  // warm 11
                        At<f32>(loc24, 0x94) = v14;  // warm 11
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);  // warm 11
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);  // warm 11
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 0);  // warm 11
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m14), 1);  // warm 11
                        At<f32>(loc24, 0x98) = v12;  // warm 11
                        m29 = m14;  // warm 11
                        m30 = m15;  // warm 11
                        m31 = v12;  // warm 11
                        m25 = v10;  // warm 11
                        m33 = v53;  // warm 11
                        m27 = v6;  // warm 11
                        m26 = v13;  // warm 11
                        m32 = v15;  // warm 11
                    } else {
                        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(m14, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(m15, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(m15, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t16)), vdup_n_f32(0));
                        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(m14, 0), t17, 2);
                        v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vmulxq_laneq_f32(t19, t27, 0);
                        f32 t29 = -0.0f * vgetq_lane_f32(t28, 0);
                        f32 t30 = vgetq_lane_f32(t28, 2);
                        f32 t31 = -0.0f * vgetq_lane_f32(t28, 1);
                        f32 t32 = vgetq_lane_f32(t28, 1);
                        f32 t33 = vgetq_lane_f32(t28, 0) + t31;
                        f32 t34 = -(t30);
                        f32 t35 = __builtin_elementwise_fma(-(t30), 0.0f, -(t29));
                        f32 t36 = __builtin_elementwise_fma(-(t32), 0.0f, -(t34));
                        f32 t37 = -(t33);
                        At<f32>(loc24, 0x94) = t37;
                        At<f32>(loc24, 0x98) = t35;
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
                        At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t30);
                        At<u64>(loc0, 0x18) = 0x0;
                        m29 = vsetq_lane_f32(t30, vdupq_n_f32(0), 0);
                        m30 = t28;
                        m31 = t35;
                        m25 = t36;
                        m33 = 0.0f;
                        m27 = t32;
                        m26 = 1.0f;
                        m32 = 0.0f;
                    }
                    m40 = m29;
                    m41 = m30;
                    m42 = m31;
                    m36 = m25;
                    m44 = m33;
                    m38 = m27;
                    m37 = m26;
                    m43 = m32;
                }
                m48 = m40;
                m49 = m41;
                m50 = m42;
                m45 = m36;
                m52 = m44;
                m47 = m38;
                m46 = m37;
                m51 = m43;
            }
            m57 = m48;
            m58 = m49;
            m59 = m50;
            m54 = m45;
            m61 = m52;
            m56 = m47;
            m55 = m46;
            m60 = m51;
        }
        u32 v54 = self->mUnk44;
        f32 t38 = v7 - m13;
        f32 t39 = m13 * 0.0f;
        u64 t40 = (u64)((u64)v54 & 0x1FFFFull);
        u64 t41 = (u64)((u64)(u64)a1 + (t40 << 4));
        f32 t42 = m12 - t39;
        u64 t43 = (u64)((u8*)t41) + 0x570160ull;
        u64 v55 = At<u64>((void*)t43, 0x0);
        f32 t44 = v9 - t39;
        u64 v56 = At<u64>((void*)v55, 0x0);
        u64 v57 = At<u64>((void*)v56, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v57)(v55, t39, JUNK_S(1), JUNK_S(2), vgetq_lane_f32(m57, 0), vgetq_lane_f32(m58, 0), m59, v13, v15);
        f32 v58 = At<f32>(loc24, 0x98);
        At<f32>(loc24, 0x0) = m54;
        At<f32>(loc24, 0x4) = m61;
        At<f32>(loc24, 0x18) = m56;
        At<f32>(loc24, 0x1C) = t38;
        At<f32>(loc24, 0x10) = v58;
        At<f32>(loc24, 0x14) = m55;
        f32 v59 = At<f32>(loc24, 0x94);
        At<f32>(loc24, 0x20) = v59;
        At<f32>(loc24, 0x24) = m60;
        u64 v60 = At<u64>(loc0, 0x0);
        u64 v61 = At<u64>(loc0, 0x8);
        At<u32>(loc24, 0x8) = (u32)v60;
        At<f32>(loc24, 0xC) = t42;
        u64 v62 = At<u64>(loc0, 0x10);
        u64 v63 = At<u64>(loc0, 0x18);
        At<u32>(loc24, 0x28) = (u32)v62;
        At<f32>(loc24, 0x2C) = t44;
        u64 r6 = Fn_SetAttachTransform216650(v55, a1, (loc24 + 0x0), 0x1, 0x0, 0x0);
        m67 = r6;
    }
    return m67;
}
