// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
void Fn_71003421CC(void*, u64) __asm__("Fn_71003421CC");
void Fn_7100342374(void*, u64) __asm__("Fn_7100342374");
Floats4f Fn_71003425CC(void*, void*) __asm__("Fn_71003425CC");
Floats4f Fn_71003427AC(void*, u64) __asm__("Fn_71003427AC");
u64 Fn_7100703588(u64, u64) __asm__("Fn_7100703588");
u64 Fn_7100E04958(void*, u64) __asm__("Fn_7100E04958");
u64 Fn_710136E178(void*, u64, void*) __asm__("Fn_710136E178");
Floats4f Fn_710136EE64(void*, u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_710136EE64");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats3f Fn_Init136DF70(void*, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z11Init136DF70fP10Obj136DF70mPhS1_fff");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_QuatRotationY(void*) __asm__("_Z13QuatRotationYRKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjB096DC {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x37];
    u32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xE4];
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
};

u64 InitB096DC(ObjB096DC* self, u64 a1, u8* a2, u8* a3);

// 0x7100B096DC
u64 InitB096DC(ObjB096DC* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xF0];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    f32 m33;
    f32 m32;
    f32 m35;
    f32 m34;
    if (r0 == 0) {
        m33 = 0.0f;
        m32 = 0.0f;
        m35 = 0.0f;
        m34 = 1.0f;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x88);
        Floats3f r1 = ((Floats3f (*)(u64, u64, void*))v2)(r0, a1, a2);
        u64 v3 = At<u64>((void*)r0, 0x20);
        u64 r2 = Fn_7100703588(v3, a1);
        f32 m29;
        f32 m28;
        if (r2 == 0) {
            u64 v4 = At<u64>((void*)r0, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0xA8);  // cold
            u64 r3 = ((u64 (*)(u64, u64))v5)(r0, a1);  // cold
            f32 v6 = At<f32>((void*)r3, 0x8);  // cold
            f32 v7 = At<f32>((void*)r3, 0x18);  // cold
            f32 t0 = __builtin_elementwise_fma(v6, 0.0f, v7);  // cold
            f32 v8 = At<f32>((void*)r3, 0x28);  // cold
            f32 t1 = __builtin_elementwise_fma(v8, 0.0f, t0);  // cold
            f32 t2 = __builtin_fabsf(t1);  // cold
            f32 t3 = t2 + -1.0f;  // cold
            f32 v9 = At<f32>(G_71013BEEAC, 0);  // cold
            f32 t4 = __builtin_fabsf(t3);  // cold
            f32 m5;  // cold
            f32 m4;  // cold
            if (t4 < v9) {  // cold
                m5 = 0.0f;  // cold
                m4 = 1.0f;  // cold
            } else {
                At<f32>(loc20, 0x34) = v6;  // warm 1
                At<u32>(loc20, 0x38) = 0x0;  // warm 1
                At<f32>(loc20, 0x3C) = v8;  // warm 1
                Floats3f r4 = Fn_SafeNormalized((loc20 + 0x34));  // warm 1
                m5 = r4.f0;  // warm 1
                m4 = r4.f2;  // warm 1
            }
            m29 = m5;  // warm 2
            m28 = m4;  // warm 2
        } else {
            u64 v10 = At<u64>((void*)r2, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x18);
            u64 r5 = ((u64 (*)(u64))v11)(r2);
            f32 m21;
            f32 m20;
            if ((u32)r5 != 0x7AA90231u) {
                u64 v12 = At<u64>((void*)r0, 0x0);  // warm 3
                u64 v13 = At<u64>((void*)v12, 0xA8);  // warm 3
                u64 r6 = ((u64 (*)(u64, u64))v13)(r0, a1);  // warm 3
                f32 v14 = At<f32>((void*)r6, 0x8);  // warm 3
                f32 v15 = At<f32>((void*)r6, 0x18);  // warm 3
                f32 t5 = __builtin_elementwise_fma(v14, 0.0f, v15);  // warm 3
                f32 v16 = At<f32>((void*)r6, 0x28);  // warm 3
                f32 t6 = __builtin_elementwise_fma(v16, 0.0f, t5);  // warm 3
                f32 t7 = __builtin_fabsf(t6);  // warm 3
                f32 t8 = t7 + -1.0f;  // warm 3
                f32 v17 = At<f32>(G_71013BEEAC, 0);  // warm 3
                f32 t9 = __builtin_fabsf(t8);  // warm 3
                f32 m13;  // warm 3
                f32 m12;  // warm 3
                if (t9 < v17) {  // warm 3
                    m13 = 0.0f;  // warm 3
                    m12 = 1.0f;  // warm 3
                } else {
                    At<f32>(loc20, 0x34) = v14;  // warm 4
                    At<u32>(loc20, 0x38) = 0x0;  // warm 4
                    At<f32>(loc20, 0x3C) = v16;  // warm 4
                    Floats3f r7 = Fn_SafeNormalized((loc20 + 0x34));  // warm 4
                    m13 = r7.f0;  // warm 4
                    m12 = r7.f2;  // warm 4
                }
                m21 = m13;  // warm 5
                m20 = m12;  // warm 5
            } else {
                u64 v18 = At<u64>((void*)r2, 0x0);
                u64 v19 = At<u64>((void*)v18, 0xC8);
                u64 r8 = ((u64 (*)(u64))v19)(r2);
                f32 v20 = At<f32>((void*)r8, 0xA0);
                f32 v21 = At<f32>((void*)r8, 0xA8);
                m21 = v20;
                m20 = v21;
            }
            m29 = m21;
            m28 = m20;
        }
        m33 = r1.f2;
        m32 = r1.f0;
        m35 = m29;
        m34 = m28;
    }
    self->mUnk50 = 0x2;
    u32 v22 = (u32)self->mUnk18;
    u32 t10 = (u32)(v22 & 0xFCu);
    self->mUnk18 = (u8)t10;
    Fn_7100342374((u8*)self + 0x60, 0x4);
    Fn_71003421CC((u8*)self + 0x60, 0x4);
    u64 v23 = At<u64>(a2, 0x38);
    Fn_71003425CC((u8*)self + 0x60, (u8*)v23 + 0x3C);
    u64 v24 = At<u64>(a2, 0x38);
    u64 v25 = (u64)(s32)At<u32>(a2, 0x1D0);
    f32 v26 = At<f32>((void*)v24, 0x3C);
    f32 v27 = At<f32>((void*)v24, 0x40);
    f32 v28 = At<f32>((void*)v24, 0x44);
    At<u32>(loc20, 0x44) = 0x3F860A92;
    f32 t11 = m33 - v28;
    f32 t12 = m32 - v26;
    f32 t13 = t11 * 0.5f;
    f32 t14 = t12 * 0.5f;
    f32 t15 = v28 + t13;
    f32 t16 = v26 + t14;
    f32 t17 = v27 - v27;
    f32 t18 = v28 - t15;
    At<f32>(loc20, 0x58) = v27;
    At<f32>(loc20, 0x5C) = t15;
    f32 t19 = v26 - t16;
    At<f32>(loc20, 0x50) = t18;
    At<f32>(loc20, 0x54) = t16;
    At<f32>(loc20, 0x48) = t19;
    At<f32>(loc20, 0x4C) = t17;
    u32 m44;
    u64 m43;
    if ((u32)v25 == 0) {
        m44 = 0x1;
        m43 = 0x0;
    } else {
        u64 v29 = At<u64>(a2, 0x1D8);
        u64 t20 = (u64)(v25 << 4);
        u32 m40;
        u64 m39;
        u64 l0 = v29;
        u64 l1 = t20;
        for (;;) {
            u64 v30 = At<u64>((void*)l0, 0x0);
            u32 v31 = At<u32>((void*)v30, 0x8);
            if (v31 == 0xCu) {
                u32 v32 = (u32)At<u8>((void*)v30, 0x74);  // warm 6
                if (v32 == 0) {  // warm 6
                    m40 = 0x0;  // warm 6
                    m39 = v30;  // warm 6
                    break;
                } else {
                    At<u32>(loc20, 0x44) = 0x3F060A92;  // warm 7
                    m40 = 0x0;  // warm 7
                    m39 = v30;  // warm 7
                    break;
                }
            } else {
                u64 t21 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t21;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m40 = 0x1;
                    m39 = 0x0;
                    break;
                }
            }
        }
        m44 = m40;
        m43 = m39;
    }
    Floats4f r12 = Fn_QuatRotationY((loc20 + 0x44));
    u64 v33 = At<u64>(a2, 0x38);
    At<f32>(loc20, 0x34) = r12.f0;
    At<f32>(loc20, 0x38) = r12.f1;
    At<f32>(loc20, 0x3C) = r12.f2;
    At<f32>(loc20, 0x40) = r12.f3;
    f32 v34 = At<f32>((void*)v33, 0x3C);
    f32 v35 = At<f32>((void*)v33, 0x40);
    f32 v36 = At<f32>((void*)v33, 0x44);
    f32 t22 = v27 - v35;
    f32 t23 = t16 - v34;
    f32 t24 = t15 - v36;
    At<f32>(loc20, 0x28) = t23;
    At<f32>(loc20, 0x2C) = t22;
    At<f32>(loc20, 0x30) = t24;
    u64 r13 = Fn_CanNormalizeVec((loc20 + 0x28));
    f32 m48;
    f32 m47;
    if ((((u32)r13 >> 0) & 1) == 0) {
        m48 = m34;
        m47 = m35;
    } else {
        Floats3f r14 = Fn_Normalized((loc20 + 0x28));
        m48 = r14.f2;
        m47 = r14.f0;
    }
    [[gnu::nodebug]] f32 t25 = -(m48 * m35);
    f32 t26 = __builtin_elementwise_fma(m34, m47, t25);
    At<f32>(loc0, 0x18) = t15;
    At<f32>(loc0, 0x1C) = v27;
    if (!(!(t26 >= 0.0f))) {
        f32 v37 = At<f32>(loc20, 0x44);
        f32 t27 = -(v37);
        At<f32>(loc20, 0x1C) = t27;
        Floats4f r15 = Fn_QuatRotationY((loc20 + 0x1C));
        At<f32>(loc20, 0x34) = r15.f0;
        At<f32>(loc20, 0x38) = r15.f1;
        At<f32>(loc20, 0x3C) = r15.f2;
        At<f32>(loc20, 0x40) = r15.f3;
    }
    Floats3f r16 = Fn_QuatRotate((loc20 + 0x34), (loc20 + 0x48));
    At<f32>(loc20, 0x48) = r16.f0;
    At<f32>(loc20, 0x4C) = r16.f1;
    At<f32>(loc20, 0x50) = r16.f2;
    Floats3f r17 = Fn_Init136DF70(self, a1, a2, (loc20 + 0x54), r16.f0, r16.f1, r16.f2, 1.5f);
    At<f32>(loc20, 0x1C) = r17.f0;
    At<f32>(loc20, 0x20) = r17.f1;
    At<f32>(loc20, 0x24) = r17.f2;
    Fn_71003425CC((u8*)self + 0x60, (loc20 + 0x1C));
    Floats3f r19 = Fn_QuatRotate((loc20 + 0x34), (loc20 + 0x48));
    At<f32>(loc20, 0x48) = r19.f0;
    At<f32>(loc20, 0x4C) = r19.f1;
    At<f32>(loc20, 0x50) = r19.f2;
    Floats3f r20 = Fn_Init136DF70(self, a1, a2, (loc20 + 0x54), r19.f0, r19.f1, r19.f2, 2.0f);
    At<f32>(loc20, 0x10) = r20.f0;
    At<f32>(loc20, 0x14) = r20.f1;
    At<f32>(loc20, 0x18) = r20.f2;
    Fn_71003425CC((u8*)self + 0x60, (loc20 + 0x10));
    Floats3f r22 = Fn_QuatRotate((loc20 + 0x34), (loc20 + 0x48));
    At<f32>(loc20, 0x48) = r22.f0;
    At<f32>(loc20, 0x4C) = r22.f1;
    At<f32>(loc20, 0x50) = r22.f2;
    Floats3f r23 = Fn_Init136DF70(self, a1, a2, (loc20 + 0x54), r22.f0, r22.f1, r22.f2, 2.0f);
    At<f32>(loc20, 0x4) = r23.f0;
    At<f32>(loc20, 0x8) = r23.f1;
    At<f32>(loc20, 0xC) = r23.f2;
    Floats4f r24 = Fn_71003425CC((u8*)self + 0x60, (loc20 + 0x4));
    Floats4f r25 = Fn_71003427AC((u8*)self + 0x60, 0x0);
    At<u32>(loc20, 0x0) = 0x0;
    u64 r26 = Fn_710136E178(self, a1, (loc20 + 0x0));
    u64 m76;
    if ((((u32)r26 >> 0) & 1) != 0) {
        f32 m56;
        if (((m44 >> 0) & 1) == 0) {
            u32 v38 = (u32)At<u8>((void*)m43, 0x76);  // warm 8
            f32 m55;  // warm 8
            if (v38 == 0) {  // warm 8
                m55 = 0.5f;  // warm 8
            } else {
                m55 = 0.75f;  // warm 9
            }
            m56 = m55;  // warm 10
        } else {
            m56 = 0.5f;
        }
        self->mUnk54 = m56;
        self->mUnk58 = m56;
        u64 r27 = Fn_7100E04958((u8*)self + 0x60, 0x3);
        u32 v39 = At<u32>((void*)r27, 0x8);
        u64 v40 = At<u64>((void*)r27, 0x0);
        self->mUnk14C = 0x0;
        self->mUnk140 = v40;
        self->mUnk148 = v39;
        m76 = r27;
    } else {
        u32 v41 = (u32)At<u8>(loc20, 0x0);
        u64 m70;
        if (((v41 >> 1) & 1) != 0) {
            f32 v42 = At<f32>(loc0, 0x18);  // warm 11
            f32 v43 = At<f32>(loc0, 0x1C);  // warm 11
            f32 t28 = r17.f0 - t16;  // warm 11
            f32 t29 = r17.f1 - v43;  // warm 11
            f32 t30 = r17.f2 - v42;  // warm 11
            At<f32>(loc20, 0x48) = t28;  // warm 11
            At<f32>(loc20, 0x4C) = t29;  // warm 11
            At<f32>(loc20, 0x50) = t30;  // warm 11
            Floats3f r28 = Fn_Normalized((loc20 + 0x48));  // warm 11
            f32 v44 = At<f32>(loc20, 0x48);  // warm 11
            f32 v45 = At<f32>(loc20, 0x4C);  // warm 11
            f32 t31 = -(r28.f0);  // warm 11
            f32 t32 = -(r28.f1);  // warm 11
            f32 t33 = -(r28.f2);  // warm 11
            v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 11
            f32 t35 = v44 * v44;  // warm 11
            f32 t36 = __builtin_elementwise_fma(v45, v45, t35);  // warm 11
            f32 v46 = At<f32>(loc20, 0x50);  // warm 11
            f32 t37 = __builtin_elementwise_fma(v46, v46, t36);  // warm 11
            f32 m57;  // warm 11
            if (!(t37 > 0.0f)) {  // warm 11
                m57 = 0.0f;  // warm 11
            } else {
                f64 v47 = At<f64>(G_71013BF2E0, 0);  // warm 12
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t34, 0);  // warm 12
                v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 12
                v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));  // warm 12
                v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));  // warm 12
                v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));  // warm 12
                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));  // warm 12
                v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));  // warm 12
                v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));  // warm 12
                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));  // warm 12
                f32 t47 = t37 * vgetq_lane_f32(t46, 0);  // warm 12
                m57 = t47;  // warm 12
            }
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);  // warm 13
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);  // warm 13
            Fn_710136EE64(self, a1, a3, (loc20 + 0x1C), 0x1, t31, t32, t33, m57);  // warm 13
            f32 t48 = r20.f0 - t16;  // warm 13
            f32 t49 = r20.f1 - v43;  // warm 13
            f32 t50 = r20.f2 - v42;  // warm 13
            At<f32>(loc20, 0x48) = t48;  // warm 13
            At<f32>(loc20, 0x4C) = t49;  // warm 13
            At<f32>(loc20, 0x50) = t50;  // warm 13
            Floats3f r30 = Fn_Normalized((loc20 + 0x48));  // warm 13
            f32 v48 = At<f32>(loc20, 0x48);  // warm 13
            f32 v49 = At<f32>(loc20, 0x4C);  // warm 13
            f32 t51 = -(r30.f0);  // warm 13
            f32 t52 = -(r30.f1);  // warm 13
            f32 t53 = -(r30.f2);  // warm 13
            f32 t54 = v48 * v48;  // warm 13
            f32 t55 = __builtin_elementwise_fma(v49, v49, t54);  // warm 13
            f32 v50 = At<f32>(loc20, 0x50);  // warm 13
            f32 t56 = __builtin_elementwise_fma(v50, v50, t55);  // warm 13
            f32 m58;  // warm 13
            if (!(t56 > 0.0f)) {  // warm 13
                m58 = 0.0f;  // warm 13
            } else {
                u64 v51 = At<u64>(loc0, 0x0);  // warm 14
                u64 v52 = At<u64>(loc0, 0x8);  // warm 14
                f64 v53 = At<f64>(G_71013BF2E0, 0);  // warm 14
                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), 0);  // warm 14
                v4f t58 = vcombine_f32(vget_low_f32(vmaxq_f32(t57, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 14
                v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));  // warm 14
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));  // warm 14
                v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));  // warm 14
                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));  // warm 14
                v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));  // warm 14
                v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));  // warm 14
                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));  // warm 14
                f32 t66 = t56 * vgetq_lane_f32(t65, 0);  // warm 14
                m58 = t66;  // warm 14
            }
            Floats4f r31 = Fn_710136EE64(self, a1, a3, (loc20 + 0x10), 0x2, t51, t52, t53, m58);  // warm 15
            u64 r32 = Fn_710136E178(self, a1, (loc20 + 0x0));  // warm 15
            u64 m62;  // warm 15
            if ((((u32)r32 >> 0) & 1) != 0) {  // warm 15
                f32 m61;  // warm 15
                if (((m44 >> 0) & 1) == 0) {  // warm 15
                    u32 v54 = (u32)At<u8>((void*)m43, 0x76);  // warm 15
                    f32 m60;  // warm 15
                    if (v54 == 0) {  // warm 15
                        m60 = 0.5f;  // warm 15
                    } else {
                        m60 = 0.75f;  // warm 16
                    }
                    m61 = m60;  // warm 17
                } else {
                    m61 = 0.5f;  // warm 18
                }
                self->mUnk54 = m61;  // warm 19
                self->mUnk58 = m61;  // warm 19
                u64 r33 = Fn_7100E04958((u8*)self + 0x60, 0x3);  // warm 19
                u32 v55 = At<u32>((void*)r33, 0x8);  // warm 19
                u64 v56 = At<u64>((void*)r33, 0x0);  // warm 19
                self->mUnk14C = 0x0;  // warm 19
                self->mUnk140 = v56;  // warm 19
                self->mUnk148 = v55;  // warm 19
                m62 = r33;  // warm 19
            } else {
                self->mUnk50 = 0x0;  // warm 20
                m62 = r32;  // warm 20
            }
            m70 = m62;  // warm 21
        } else {
            f32 m65;
            if (((m44 >> 0) & 1) == 0) {
                u32 v57 = (u32)At<u8>((void*)m43, 0x76);  // warm 22
                f32 m64;  // warm 22
                if (v57 == 0) {  // warm 22
                    m64 = 0.5f;  // warm 22
                } else {
                    m64 = 0.75f;  // warm 23
                }
                m65 = m64;  // warm 24
            } else {
                m65 = 0.5f;
            }
            self->mUnk54 = m65;
            self->mUnk58 = m65;
            u64 r34 = Fn_7100E04958((u8*)self + 0x60, 0x3);
            u32 v58 = At<u32>((void*)r34, 0x8);
            u64 v59 = At<u64>((void*)r34, 0x0);
            self->mUnk14C = 0x0;
            self->mUnk140 = v59;
            self->mUnk148 = v58;
            m70 = r34;
        }
        m76 = m70;
    }
    return m76;
}
