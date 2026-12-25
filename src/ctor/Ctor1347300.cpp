// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71000F4770(u64, u64, u64) __asm__("Fn_71000F4770");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
u64 Fn_InitA29898(void*, void*) __asm__("_Z10InitA29898P9ObjA29898Ph");
Floats3f Fn_QuatLogB376D8(void*, f32, f32) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj1347300 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
};

u64 Fn_7101347300(Obj1347300* self, u64 a1, u8* a2, f64 f0) __asm__("Fn_7101347300");

// 0x7101347300
u64 Fn_7101347300(Obj1347300* self, u64 a1, u8* a2, f64 f0) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x2C];
    u64 v0 = self->mUnk20;
    At<f64>(loc0, 0x0) = f0;
    u64 r0 = Fn_71000F4770(a1, v0, 0xFFFFFFFF);
    u64 m58;
    if (r0 == 0) {
        m58 = r0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x38);
        f32 v2 = At<f32>(a2, 0x0);
        f32 v3 = At<f32>((void*)v1, 0x4);
        f32 v4 = At<f32>((void*)v1, 0x14);
        f32 v5 = At<f32>((void*)v1, 0x24);
        At<f32>(loc14, 0x20) = v3;
        At<f32>(loc14, 0x24) = v4;
        f32 t0 = __builtin_fabsf(v3 - v2);
        f32 v6 = G_71013BEE0C;
        At<f32>(loc14, 0x28) = v5;
        u64 m52;
        if (t0 < v6) {
            f32 v7 = At<f32>(a2, 0x4);
            f32 t1 = __builtin_fabsf(v4 - v7);
            u64 m34;
            if (!(t1 < v6)) {
                u64 v8 = self->mUnkE0;
                At<u64>(loc14, 0x14) = v8;
                u32 v9 = self->mUnkE8;
                At<u32>(loc14, 0x1C) = v9;
                f32 r1 = Fn_Vec3Length((loc14 + 0x14));
                u64 v10 = At<u64>(loc0, 0x0);
                u64 v11 = At<u64>(loc0, 0x8);
                f32 t2 = r1 * __builtin_bit_cast(f32, (u32)v10);
                At<f32>(loc14, 0x10) = t2;
                u64 r2 = Fn_WithinAngle((loc14 + 0x20), a2, (loc14 + 0x10));
                u64 v12 = At<u64>(loc0, 0x0);
                u64 v13 = At<u64>(loc0, 0x8);
                f32 t3 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v12));
                f32 v14 = G_71013BEEAC;
                if (!(t3 < v14)) {
                    if (!((((u32)r2 >> 0) & 1) == 0)) {
                        Floats4f r3 = Fn_71001B8A40((loc14 + 0x20), a2);
                        At<f32>(loc14, 0x0) = r3.f0;
                        At<f32>(loc14, 0x4) = r3.f1;
                        At<f32>(loc14, 0x8) = r3.f2;
                        At<f32>(loc14, 0xC) = r3.f3;
                        Floats3f r4 = Fn_QuatLogB376D8((loc14 + 0x0), r3.f0, r3.f1);
                        u64 v15 = At<u64>(loc0, 0x0);
                        u64 v16 = At<u64>(loc0, 0x8);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0), t4, 0);
                        v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
                        v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
                        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
                        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
                        f32 t11 = r4.f0 * vgetq_lane_f32(t10, 0);
                        f32 t12 = r4.f1 * vgetq_lane_f32(t10, 0);
                        At<f32>(loc14, 0x14) = t11;
                        At<f32>(loc14, 0x18) = t12;
                        f32 t13 = r4.f2 * vgetq_lane_f32(t10, 0);
                        At<f32>(loc14, 0x1C) = t13;
                    }
                }
                u64 r5 = Fn_InitA29898((u8*)r0 + 0x10, (loc14 + 0x14));
                m34 = r5;
            } else {
                f32 v17 = At<f32>(a2, 0x8);
                f32 t14 = __builtin_fabsf(v5 - v17);
                u64 m28;
                if (!(t14 < v6)) {
                    u64 v18 = self->mUnkE0;
                    At<u64>(loc14, 0x14) = v18;
                    u32 v19 = self->mUnkE8;
                    At<u32>(loc14, 0x1C) = v19;
                    f32 r6 = Fn_Vec3Length((loc14 + 0x14));
                    u64 v20 = At<u64>(loc0, 0x0);
                    u64 v21 = At<u64>(loc0, 0x8);
                    f32 t15 = r6 * __builtin_bit_cast(f32, (u32)v20);
                    At<f32>(loc14, 0x10) = t15;
                    u64 r7 = Fn_WithinAngle((loc14 + 0x20), a2, (loc14 + 0x10));
                    u64 v22 = At<u64>(loc0, 0x0);
                    u64 v23 = At<u64>(loc0, 0x8);
                    f32 t16 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v22));
                    f32 v24 = G_71013BEEAC;
                    if (!(t16 < v24)) {
                        if (!((((u32)r7 >> 0) & 1) == 0)) {
                            Floats4f r8 = Fn_71001B8A40((loc14 + 0x20), a2);
                            At<f32>(loc14, 0x0) = r8.f0;
                            At<f32>(loc14, 0x4) = r8.f1;
                            At<f32>(loc14, 0x8) = r8.f2;
                            At<f32>(loc14, 0xC) = r8.f3;
                            Floats3f r9 = Fn_QuatLogB376D8((loc14 + 0x0), r8.f0, r8.f1);
                            u64 v25 = At<u64>(loc0, 0x0);
                            u64 v26 = At<u64>(loc0, 0x8);
                            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0), t17, 0);
                            v4f t19 = vcombine_f32(vrecpe_f32(vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
                            f32 t24 = r9.f0 * vgetq_lane_f32(t23, 0);
                            f32 t25 = r9.f1 * vgetq_lane_f32(t23, 0);
                            At<f32>(loc14, 0x14) = t24;
                            At<f32>(loc14, 0x18) = t25;
                            f32 t26 = r9.f2 * vgetq_lane_f32(t23, 0);
                            At<f32>(loc14, 0x1C) = t26;
                        }
                    }
                    u64 r10 = Fn_InitA29898((u8*)r0 + 0x10, (loc14 + 0x14));
                    m28 = r10;
                } else {
                    m28 = r0;
                }
                m34 = m28;
            }
            m52 = m34;
        } else {
            u64 v27 = self->mUnkE0;
            At<u64>(loc14, 0x14) = v27;
            u32 v28 = self->mUnkE8;
            At<u32>(loc14, 0x1C) = v28;
            f32 r11 = Fn_Vec3Length((loc14 + 0x14));
            u64 v29 = At<u64>(loc0, 0x0);
            u64 v30 = At<u64>(loc0, 0x8);
            f32 t27 = r11 * __builtin_bit_cast(f32, (u32)v29);
            At<f32>(loc14, 0x10) = t27;
            u64 r12 = Fn_WithinAngle((loc14 + 0x20), a2, (loc14 + 0x10));
            u64 v31 = At<u64>(loc0, 0x0);
            u64 v32 = At<u64>(loc0, 0x8);
            f32 t28 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v31));
            f32 v33 = G_71013BEEAC;
            if (!(t28 < v33)) {
                if (!((((u32)r12 >> 0) & 1) == 0)) {
                    Floats4f r13 = Fn_71001B8A40((loc14 + 0x20), a2);
                    At<f32>(loc14, 0x0) = r13.f0;
                    At<f32>(loc14, 0x4) = r13.f1;
                    At<f32>(loc14, 0x8) = r13.f2;
                    At<f32>(loc14, 0xC) = r13.f3;
                    Floats3f r14 = Fn_QuatLogB376D8((loc14 + 0x0), r13.f0, r13.f1);
                    u64 v34 = At<u64>(loc0, 0x0);
                    u64 v35 = At<u64>(loc0, 0x8);
                    v4f t29 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 0), t29, 0);
                    v4f t31 = vcombine_f32(vrecpe_f32(vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vrecps_f32(vget_low_f32(t33), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t34)), vdup_n_f32(0));
                    f32 t36 = r14.f0 * vgetq_lane_f32(t35, 0);
                    f32 t37 = r14.f1 * vgetq_lane_f32(t35, 0);
                    At<f32>(loc14, 0x14) = t36;
                    At<f32>(loc14, 0x18) = t37;
                    f32 t38 = r14.f2 * vgetq_lane_f32(t35, 0);
                    At<f32>(loc14, 0x1C) = t38;
                }
            }
            u64 r15 = Fn_InitA29898((u8*)r0 + 0x10, (loc14 + 0x14));
            m52 = r15;
        }
        m58 = m52;
    }
    return m58;
}
