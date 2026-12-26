// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE4BC __asm__("g_71013BE4BC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u32 G_7101A742BC __asm__("g_7101A742BC");
Floats3f GetVelocity(void*, u64) __asm__("Fn_71001B9490");
u64 Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
u64 Fn_71005D6348(u64, void*) __asm__("Fn_71005D6348");
u64 FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 sinf(f32) __asm__("sinf");

struct Obj12C4DD4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA4];
    f32 mUnkCC;  // 0xCC
};

u64 Fn_71012C4DD4(Obj12C4DD4* self, u8* a1, f32 f0) __asm__("Fn_71012C4DD4");

// 0x71012C4DD4
u64 Fn_71012C4DD4(Obj12C4DD4* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)G_7101A742BC);
    u64 m53;
    if ((u32)((u32)r0 + 1) == 0) {
        m53 = r0;
    } else {
        f32 v1 = self->mUnkCC;
        u64 v2 = self->mUnk20;
        self->mUnkCC = v1 + f0;
        u8* v3 = At<u8*>(v2, 0x38);
        f32 v4 = At<f32>(v3, 0x8);
        f32 v5 = At<f32>(v3, 0xC);
        f32 t1 = v4 * 20.0f;
        f32 v6 = At<f32>(v3, 0x18);
        f32 v7 = At<f32>(v3, 0x1C);
        f32 t2 = v6 * 20.0f;
        f32 v8 = At<f32>(v3, 0x28);
        f32 v9 = At<f32>(v3, 0x2C);
        f32 t3 = v8 * 20.0f;
        f32 t4 = v5 - t1;
        f32 t5 = v7 - t2;
        f32 t6 = v9 - t3;
        u64 r1 = Fn_71005D6348(v2, a1);
        f32 m19;
        f32 m18;
        f32 m16;
        f32 m17;
        if (r1 == 0) {
            m19 = 0.0f;
            m18 = t6;
            m16 = t4;
            m17 = t5;
        } else {
            u64 r2 = FindLinkedKind5ADAFC(r1, a1);
            f32 m9;
            f32 m8;
            f32 m6;
            f32 m7;
            if (r2 == 0) {
                m9 = 0.0f;
                m8 = t6;
                m6 = t4;
                m7 = t5;
            } else {
                u8* v10 = At<u8*>(r2, 0x38);
                f32 v11 = At<f32>(v10, 0x3C);
                f32 v12 = At<f32>(v10, 0x40);
                f32 v13 = At<f32>(v10, 0x44);
                Floats3f r3 = GetVelocity(a1, r2);
                f32 t8 = __builtin_elementwise_fma(r3.f1, r3.f1, r3.f0 * r3.f0);
                f32 t9 = __builtin_elementwise_fma(r3.f2, r3.f2, t8);
                f32 m1;
                if (!(t9 > 0.0f)) {
                    m1 = 0.0f;
                } else {
                    v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v14 = G_71013BF2E0;
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t10, 0);
                    v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    m1 = t9 * vgetq_lane_f32(t19, 0);
                }
                m9 = m1;
                m8 = v13;
                m6 = v11;
                m7 = v12;
            }
            m19 = m9;
            m18 = m8;
            m16 = m6;
            m17 = m7;
        }
        f32 t21 = v9 - m18;
        At<u32>(loc8, 0x10) = 0;
        f32 t22 = t21 * -0.0f;
        At<f32>(loc8, 0x14) = t21;
        f32 t23 = (m19 <= 20.0f) ? 20.0f : 36.0f;
        f32 t24 = v5 - m16;
        f32 t25 = __builtin_elementwise_fma(t24, 0.0f, t22);
        At<f32>(loc8, 0xC) = t24;
        At<f32>(loc8, 0x8) = 0.0f - t24;
        At<f32>(loc8, 0) = t21;
        At<f32>(loc8, 0x4) = t25;
        Floats3f r4 = SafeNormalized(loc8);
        f32 t27 = m19 * 2.5f;
        Floats3f r5 = SafeNormalized(loc8 + 0xC);
        f32 t28 = t27 * r5.f0;
        f32 t29 = t27 * r5.f1;
        f32 t30 = t27 * r5.f2;
        f32 t31 = m16 + t28;
        f32 t32 = m17 + t29;
        f32 v15 = self->mUnkCC;
        f32 v16 = G_71013BE4BC;
        f32 t33 = m18 + t30;
        f32 r6 = sinf(v15 * v16);
        f32 t35 = r4.f0 * r6;
        f32 t36 = r4.f1 * r6;
        f32 t37 = r4.f2 * r6;
        u8* t38 = (u8*)((u64)(a1) + 0x6F02B0ull);
        u64 v17 = At<u64>(t38, 0);
        f32 t39 = t23 * t35;
        f32 t40 = t23 * t36;
        f32 t41 = t23 * t37;
        f32 t42 = t31 + t39;
        f32 t43 = t40 + t32;
        f32 t44 = t41 + t33;
        At<f32>(loc8, 0) = t42;
        At<f32>(loc8, 0x4) = t43;
        At<f32>(loc8, 0x8) = t44;
        u64 r7 = Fn_71002DB3E0(v17, loc8);
        u8* t46 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r0 & 0x1FFFFu) << 4)));
        u8* t47 = (u8*)((u64)(t46) + 0x570160ull);
        u8* v18 = At<u8*>(t47, 0);
        u64 m46;
        if (v18 == 0) {
            m46 = r7;
        } else {
            u32 v19 = At<u32>(v18, 0x18);
            u64 m40;
            if (v19 != (u32)r0) {
                m40 = r7;
            } else {
                u32 t48 = At<u8>(v18, 0x1C) & 6;
                u64 m34;
                if (t48 != 2) {
                    m34 = r7;
                } else {
                    u64 v21 = At<u64>(v18, 0x20);
                    u64 m28;
                    if (v21 == 0) {
                        m28 = v21;
                    } else {
                        u64 r8 = Mover675764_SetPosition(v21, loc8);
                        m28 = r8;
                    }
                    m34 = m28;
                }
                m40 = m34;
            }
            m46 = m40;
        }
        m53 = m46;
    }
    return m53;
}
