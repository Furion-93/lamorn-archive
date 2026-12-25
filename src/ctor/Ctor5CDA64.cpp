// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
Result Fn_710016E150(void*, void*, f32, f32, f32, f32) __asm__("Fn_710016E150");
u64 Fn_71001ECDC4(u64, void*, u64, f32) __asm__("Fn_71001ECDC4");
u64 Fn_71003255B0(void*, u64, void*, u64, u64, f32, f32) __asm__("Fn_71003255B0");
Floats4f Fn_71005CE060(void*, u32, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71005CE060");
u64 Fn_71005CF4B0(void*, void*) __asm__("Fn_71005CF4B0");
Floats3f Fn_71005CF4FC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71005CF4FC");
u64 Fn_71008C26AC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71008C26AC");
Floats4f Fn_AngleBetween(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats4f Fn_MulVec633650(void*, void*) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats4f Fn_QuatFromAxisAngle(void*, void*, f32, f32, f32, f32, f32) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Result Fn_QuatToMatrix922510(void*) __asm__("_Z18QuatToMatrix922510PK10Quat922510");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj5CDA64 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x60];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u64 Init5CDA64(Obj5CDA64* self, u8* a1, u8* a2, f32 f0);

// 0x71005CDA64
u64 Init5CDA64(Obj5CDA64* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x5C];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    Floats4f r0 = ((Floats4f (*)(u64))v3)(v1);
    u64 xj0_0 = JUNK_X(0);
    u32 v4 = At<u32>((void*)v1, 0x398);
    u64 m105;
    if (v4 == 0x1u) {
        u64 v5 = self->mUnk08;
        u32 v6 = (u32)At<u8>((void*)v5, 0x7A);
        u64 m31;
        if (v6 == 0) {
            u64 v7 = At<u64>((void*)v1, 0x230);
            At<u64>((void*)v1, 0x490) = v7;
            u32 v8 = At<u32>((void*)v1, 0x238);
            At<u32>((void*)v1, 0x498) = v8;
            m31 = xj0_0;
        } else {
            new ((loc24 + 0x48)) Result(Fn_710016E150(self, a1, r0.f0, r0.f1, r0.f2, r0.f3));
            f32 v9 = At<f32>((void*)v1, 0x490);
            f32 v10 = At<f32>((void*)v1, 0x494);
            At<f32>(loc24, 0x3C) = v9;
            At<f32>(loc24, 0x40) = v10;
            f32 v11 = At<f32>((void*)v1, 0x498);
            At<f32>(loc24, 0x44) = v11;
            u64 v12 = At<u64>(loc24, 0x3C);
            At<u64>(loc24, 0x2C) = v12;
            u32 v13 = self->mUnk18;
            u64 t3 = (u64)((u64)v13 & 0x1FFFFull);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v14 = At<u64>((void*)t5, 0x0);
            u32 v15 = At<u32>(loc24, 0x44);
            At<u32>(loc24, 0x34) = v15;
            u64 v16 = At<u64>((void*)v14, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            Floats4f r2 = ((Floats4f (*)(u64))v17)(v14);
            u64 v18 = At<u64>((void*)v14, 0x20);
            u64 v19 = At<u64>((void*)v18, 0x38);
            f32 m14;
            f32 m15;
            f32 m16;
            f32 m17;
            if (!(f0 > 0.0f)) {
                m14 = r2.f0;
                m15 = r2.f1;
                m16 = r2.f2;
                m17 = r2.f3;
            } else {
                u64 r3 = Fn_CanNormalizeVec(a2);
                f32 m6;
                f32 m7;
                f32 m8;
                f32 m9;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m6 = 0.0f;
                    m7 = 0.0f;
                    m8 = 0.0f;
                    m9 = r2.f3;
                } else {
                    Floats3f r4 = Fn_Normalized(a2);
                    u32 v20 = (u32)At<u8>(loc24, 0x58);
                    u64 t6 = (u64)((v20 == 0x0u) ? (u64)(u64)G_71013BFA88 : (u64)(u64)((loc24 + 0x48)));
                    u64 v21 = At<u64>((void*)t6, 0x0);
                    u32 v22 = At<u32>((void*)t6, 0x8);
                    At<u64>(loc24, 0x14) = v21;
                    At<u32>(loc24, 0x1C) = v22;
                    u64 v23 = self->mUnk08;
                    f32 v24 = At<f32>(loc24, 0x14);
                    f32 v25 = At<f32>(loc24, 0x18);
                    f32 v26 = At<f32>(loc24, 0x1C);
                    f32 v27 = At<f32>((void*)v23, 0x148);
                    f32 t7 = r4.f1 * v25;
                    f32 t8 = v10 * v25;
                    f32 t9 = __builtin_elementwise_fma(r4.f0, v24, t7);
                    f32 t10 = __builtin_elementwise_fma(v9, v24, t8);
                    f32 t11 = v27 * f0;
                    f32 t12 = __builtin_elementwise_fma(r4.f2, v26, t9);
                    f32 t13 = __builtin_elementwise_fma(v11, v26, t10);
                    f32 t14 = v24 * t12;
                    f32 t15 = v25 * t12;
                    f32 t16 = v26 * t12;
                    f32 t17 = v24 * t13;
                    f32 t18 = v25 * t13;
                    f32 t19 = v26 * t13;
                    f32 t20 = r4.f0 - t14;
                    f32 t21 = r4.f1 - t15;
                    f32 t22 = r4.f2 - t16;
                    f32 t23 = v9 - t17;
                    f32 t24 = v10 - t18;
                    f32 t25 = v11 - t19;
                    At<f32>(loc24, 0x20) = t20;
                    At<f32>(loc24, 0x24) = t21;
                    At<f32>(loc24, 0x28) = t22;
                    At<f32>(loc24, 0x3C) = t23;
                    At<f32>(loc24, 0x40) = t24;
                    At<f32>(loc24, 0x44) = t25;
                    u64 v28 = At<u64>(loc24, 0x20);
                    u32 v29 = At<u32>(loc24, 0x28);
                    At<u64>(loc24, 0x2C) = v28;
                    At<u32>(loc24, 0x34) = v29;
                    f32 v30 = At<f32>(G_71013BEF24, 0);
                    f32 t26 = t11 * v30;
                    Floats4f r5 = Fn_AngleBetween((loc24 + 0x3C), (loc24 + 0x20), v30, t21, t22, t23, t24, t25, t16, t13);
                    At<u32>(loc24, 0x0) = 0x3FC90FDB;
                    Floats4f r6 = Fn_QuatFromAxisAngle((loc24 + 0x14), (loc24 + 0x0), r5.f0, r5.f1, r5.f2, r5.f3, 0.0f);
                    At<f32>(loc0, 0x0) = r6.f0;
                    At<f32>(loc0, 0x4) = r6.f1;
                    At<f32>(loc0, 0x8) = r6.f2;
                    At<f32>(loc0, 0xC) = r6.f3;
                    Floats3f r7 = Fn_QuatRotate((loc0 + 0x0), (loc24 + 0x3C));
                    f32 v31 = At<f32>(loc24, 0x20);
                    f32 v32 = At<f32>(loc24, 0x24);
                    f32 t27 = r7.f1 * v32;
                    f32 v33 = At<f32>(loc24, 0x28);
                    f32 t28 = __builtin_elementwise_fma(r7.f0, v31, t27);
                    f32 t29 = __builtin_elementwise_fma(r7.f2, v33, t28);
                    f32 t30 = (t26 > r5.f0) ? r5.f0 : t26;
                    f32 t31 = -(t30);
                    f32 t32 = (t29 >= 0.0f) ? t30 : t31;
                    At<f32>(loc24, 0x10) = t32;
                    Floats4f r8 = Fn_QuatFromAxisAngle((loc24 + 0x14), (loc24 + 0x10), t32, t30, t31, v31, v32);
                    At<f32>(loc24, 0x0) = r8.f0;
                    At<f32>(loc24, 0x4) = r8.f1;
                    At<f32>(loc24, 0x8) = r8.f2;
                    At<f32>(loc24, 0xC) = r8.f3;
                    u64 r9 = Fn_71005CF4B0((loc24 + 0x0), G_71013CE3CC);
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    f32 m3;
                    if ((((u32)r9 >> 0) & 1) != 0) {
                        m0 = 0.0f;
                        m1 = 0.0f;
                        m2 = r8.f2;
                        m3 = r8.f3;
                    } else {
                        new ((loc0 + 0x0)) Result(Fn_QuatToMatrix922510((loc24 + 0x0)));
                        Floats4f r11 = Fn_MulVec633650((loc0 + 0x0), (loc24 + 0x3C));
                        At<f32>(loc24, 0x2C) = r11.f0;
                        At<f32>(loc24, 0x30) = r11.f1;
                        At<f32>(loc24, 0x34) = r11.f2;
                        m0 = r11.f0;
                        m1 = r11.f1;
                        m2 = r11.f2;
                        m3 = r11.f3;
                    }
                    m6 = m0;
                    m7 = m1;
                    m8 = m2;
                    m9 = m3;
                }
                m14 = m6;
                m15 = m7;
                m16 = m8;
                m17 = m9;
            }
            Floats3f r12 = Fn_71005CF4FC(self, a1, m14, m15, m16, m17);
            At<f32>(loc0, 0x0) = r12.f0;
            At<f32>(loc0, 0x4) = r12.f1;
            f32 v34 = At<f32>((void*)v19, 0x10);
            At<f32>(loc0, 0x8) = r12.f2;
            f32 v35 = At<f32>((void*)v19, 0x0);
            f32 v36 = At<f32>((void*)v19, 0x20);
            f32 v37 = At<f32>(loc24, 0x2C);
            f32 v38 = At<f32>(loc24, 0x30);
            f32 t33 = v34 * v38;
            f32 v39 = At<f32>(loc24, 0x34);
            f32 t34 = __builtin_elementwise_fma(v35, v37, t33);
            f32 t35 = __builtin_elementwise_fma(v36, v39, t34);
            Floats4f r13 = Fn_AngleBetween((loc0 + 0x0), (loc24 + 0x2C), t34, v39, v36, v37, v38, 0.0f, 0.0f, 0.0f);
            f32 t36 = -(r13.f0);
            f32 t37 = (t35 >= 0.0f) ? r13.f0 : t36;
            f32 v40 = At<f32>(G_71013BE4D4, 0);
            f32 t38 = t37 * v40;
            u64 r14 = Fn_71008C26AC(self, a1, t37, v40, r13.f2, r13.f3);
            u64 v41 = self->mUnk08;
            u32 v42 = self->mUnk80;
            u32 v43 = self->mUnk84;
            u64 r15 = Fn_71003255B0(a1, r14, (u8*)v41 + 0x8, (u64)v42, (u64)v43, t38, 0.0f);
            u64 v44 = At<u64>(loc24, 0x2C);
            At<u64>((void*)v1, 0x490) = v44;
            u32 v45 = At<u32>(loc24, 0x34);
            At<u32>((void*)v1, 0x498) = v45;
            m31 = r15;
        }
        m105 = m31;
        goto tail0;
    } else {
        u32 v46 = At<u32>(a2, 0x0);
        v4f m44;
        f32 m43;
        f32 m45;
        f32 m47;
        if ((u32)(0x7F800000u & (u32)~v46) == 0) {
            goto tail1;
        }
        {
            u32 v47 = At<u32>(a2, 0x4);
            if ((u32)(0x7F800000u & (u32)~v47) == 0) {
                goto tail1;
            }
            u32 v48 = At<u32>(a2, 0x8);
            if ((u32)(0x7F800000u & (u32)~v48) == 0) {
                goto tail1;
            }
            f32 t39 = __builtin_bit_cast(f32, v46);
            f32 t40 = __builtin_bit_cast(f32, v47);
            f32 t41 = t40 * t40;
            f32 t42 = __builtin_bit_cast(f32, v48);
            f32 t43 = __builtin_elementwise_fma(t39, t39, t41);
            f32 v49 = At<f32>(G_71013BE960, 0);
            f32 t44 = __builtin_elementwise_fma(t42, t42, t43);
            v4f m37;
            f32 m36;
            f32 m38;
            if (!(t44 >= v49)) {
                m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m36 = 0.0f;
                m38 = 0.0f;
            } else {
                f64 v50 = At<f64>(a2, 0x0);
                v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t46 = __builtin_bit_cast(f64, (u64)v48);
                v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0))), 1));
                v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t45)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                v4f t58 = vmulxq_laneq_f32(t47, t57, 0);
                f32 t59 = vgetq_lane_f32(t58, 2);
                f32 t60 = vgetq_lane_f32(t58, 1);
                m37 = t58;
                m36 = t60;
                m38 = t59;
            }
            m44 = m37;
            m43 = m36;
            m45 = m38;
            m47 = t41;
            goto tail3;
        }
        tail1:;
        {
            m44 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m43 = 0.0f;
            m45 = 0.0f;
            m47 = 0.0f;
        }
        tail3:;
        At<f32>((void*)v1, 0x490) = vgetq_lane_f32(m44, 0);
        At<f32>((void*)v1, 0x494) = m43;
        At<f32>((void*)v1, 0x498) = m45;
        u64 v51 = self->mUnk08;
        u32 v52 = (u32)At<u8>((void*)v51, 0x16B);
        if (v52 != 0) {
            u32 v53 = self->mUnk18;
            f32 m56;
            f32 m69;
            u64 m74;
            if ((u32)(v53 + 0x1u) == 0) {
                m56 = m47;
                goto tail5;
            }
            {
                u64 t61 = (u64)((u64)v53 & 0x1FFFFull);
                u64 t63 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t61];
                u64 v54 = At<u64>((void*)t63, 0x0);
                if (v54 == 0) {
                    m56 = m47;
                    goto tail5;
                }
                u32 v55 = At<u32>((void*)v54, 0x18);
                if (v55 != v53) {
                    m56 = m47;
                    goto tail5;
                }
                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t64 = (u32)(v56 & 0x6u);
                if (t64 != 0x2u) {
                    m56 = m47;
                    goto tail5;
                }
                u64 v57 = At<u64>((void*)v54, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x10);
                u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v58)(v54, m43, vgetq_lane_f32(m44, 0), m45, JUNK_S(3), JUNK_S(4), m47);
                if ((u32)r16 != 0x228A335Du) {
                    m56 = 0.0f;
                    goto tail5;
                }
                m69 = 0.0f;
                m74 = v54;
                goto tail7;
            }
            tail5:;
            {
                m69 = m56;
                m74 = 0x0;
            }
            tail7:;
            u32 v59 = self->mUnk1C;
            u64 t65 = (u64)((u64)v59 & 0x1FFFFull);
            u64 t67 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t65];
            u64 v60 = At<u64>((void*)t67, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x10);
            Floats4f r17 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32))v62)(v60, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m69);
            f32 v63 = At<f32>(self, 0x40);
            f32 v64 = At<f32>(self, 0x44);
            u64 v65 = At<u64>((void*)v60, 0x58);
            Floats4f r18 = Fn_71005CE060(a1, 0x0, (u8*)v51 + 0x98, m74, v65, v63, v64, f0, r17.f3);
            u64 v66 = self->mUnk08;
            At<f32>(self, 0x40) = r18.f0;
            At<f32>(self, 0x44) = r18.f1;
            u32 v67 = (u32)At<u8>((void*)v66, 0x141);
            if (v67 == 0) {
                goto tail8;
            } else {
                u32 v68 = self->mUnk8C;
                if ((u32)(v68 + 0x1u) == 0) {
                    goto tail9;
                } else {
                    goto tail8;
                }
                tail9:;
                {
                    u64 r19 = Fn_71008C26AC(self, a1, r18.f0, r18.f1, r18.f2, r18.f3);
                    u64 v69 = At<u64>((void*)r19, 0x0);
                    u64 v70 = At<u64>(self, 0x40);
                    At<u8>((void*)v69, 0x7B5) = 0x1;
                    At<u64>((void*)v69, 0x654) = v70;
                    return Fn_71001ECDC4(r19, a1, 0x1, f0);
                }
            }
            tail8:;
            {
                u32 v71 = (u32)At<u8>((void*)v66, 0x142);
                if (v71 == 0) {
                    goto tail12;
                } else {
                    u32 v72 = self->mUnk88;
                    if ((u32)(v72 + 0x1u) == 0) {
                        u64 r21 = Fn_71008C26AC(self, a1, r18.f0, r18.f1, r18.f2, r18.f3);
                        u64 v73 = At<u64>((void*)r21, 0x0);
                        u64 v74 = At<u64>(self, 0x40);
                        At<u8>((void*)v73, 0x7B5) = 0x1;
                        At<u64>((void*)v73, 0x654) = v74;
                        return Fn_71001ECDC4(r21, a1, 0x1, f0);
                    } else {
                        goto tail12;
                    }
                }
                tail12:;
                {
                    u32 v75 = self->mUnk18;
                    u64 t68 = (u64)((u64)v75 & 0x1FFFFull);
                    u64 t70 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t68];
                    u64 v76 = At<u64>((void*)t70, 0x0);
                    u64 v77 = At<u64>((void*)v76, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x10);
                    ((void (*)(u64))v78)(v76);
                    u32 v79 = At<u32>((void*)v76, 0xC8);
                    u64 t71 = (u64)((u64)v79 & 0x1FFFFull);
                    u64 t73 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t71];
                    u64 v80 = At<u64>((void*)t73, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x0);
                    u64 v82 = At<u64>((void*)v81, 0x10);
                    u64 r24 = ((u64 (*)(u64))v82)(v80);
                    u64 v83 = At<u64>((void*)v80, 0x2E8);
                    u32 v84 = self->mUnk8C;
                    u64 v85 = At<u64>((void*)v83, 0x0);
                    u64 v86 = At<u64>((void*)v85, 0x8);
                    u64 m92;
                    if ((u32)(v84 + 0x1u) == 0) {
                        m92 = r24;
                    } else {
                        f32 v87 = At<f32>(self, 0x40);
                        u32 v88 = (u32)At<u16>((void*)v86, 0x16);
                        u64 t74 = (u64)(v86 + (u64)v88);
                        u64 m84;
                        if (((v84 >> 31) & 1) != 0) {
                            u32 t75 = __builtin_bit_cast(u32, v87);
                            u64 r25 = Fn_RunOpsE56A68(t74, (u64)v84, (u64)t75);
                            m84 = r25;
                        } else {
                            u64 t76 = (u64)(((u64)v84 >> 21) & 0x7);
                            u64 t77 = (u64)((u64)v84 & 0x3Full);
                            u64 t78 = (u64)&((u64*)(t74))[t76];
                            u64 v89 = At<u64>((void*)t78, 0x30);
                            u64 t79 = (u64)&((u64*)(v89))[t77];
                            u64 v90 = At<u64>((void*)t79, 0x0);
                            u32 t80 = (u32)((v84 >> 6) & 0x3FF);
                            u64 t81 = (u64)&((f32*)(v90))[(u64)(u32)t80];
                            At<f32>((void*)t81, 0x4) = v87;
                            m84 = t74;
                        }
                        m92 = m84;
                    }
                    u32 v91 = self->mUnk88;
                    if ((u32)(v91 + 0x1u) == 0) {
                        m105 = m92;
                        goto tail0;
                    } else {
                        f32 v92 = At<f32>(self, 0x44);
                        u32 v93 = (u32)At<u16>((void*)v86, 0x16);
                        u64 t82 = (u64)(v86 + (u64)v93);
                        if (((v91 >> 31) & 1) != 0) {
                            u32 t83 = __builtin_bit_cast(u32, v92);
                            return Fn_RunOpsE56A68(t82, (u64)v91, (u64)t83);
                        } else {
                            u64 t84 = (u64)(((u64)v91 >> 21) & 0x7);
                            u64 t85 = (u64)((u64)v91 & 0x3Full);
                            u64 t86 = (u64)&((u64*)(t82))[t84];
                            u64 v94 = At<u64>((void*)t86, 0x30);
                            u64 t87 = (u64)&((u64*)(v94))[t85];
                            u64 v95 = At<u64>((void*)t87, 0x0);
                            u32 t88 = (u32)((v91 >> 6) & 0x3FF);
                            u64 t89 = (u64)&((f32*)(v95))[(u64)(u32)t88];
                            At<f32>((void*)t89, 0x4) = v92;
                            m105 = t82;
                            goto tail0;
                        }
                    }
                }
            }
        } else {
            m105 = xj0_0;
            goto tail0;
        }
    }
    tail0:;
    {
        return m105;
    }
}
