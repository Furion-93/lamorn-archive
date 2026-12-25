// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u64 Fn_71006FB820(u64) __asm__("Fn_71006FB820");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
f64 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");

struct ObjD2386C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
};

u64 Fn_7100D2386C(ObjD2386C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100D2386C");

// 0x7100D2386C
u64 Fn_7100D2386C(ObjD2386C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 loc0[0x1C];
    alignas(4) u8 loc1C[0x34];
    u32 v0 = (u32)self->mUnkCC;
    u64 m40;
    f32 m32;
    f32 m33;
    f32 m34;
    f32 m35;
    if (v0 == 0) {
        m40 = (u64)(u64)self;
        m32 = f0;
        m33 = f1;
        m34 = f2;
        m35 = f3;
    } else {
        u64 v1 = self->mUnk20;
        u64 r0 = Fn_FindEntity5F6C40(v1, a1);
        u64 m27;
        f32 m22;
        f32 m23;
        f32 m24;
        f32 m25;
        if (r0 == 0) {
            m27 = r0;
            m22 = 0.0f;
            m23 = 0.0f;
            m24 = 0.0f;
            m25 = 0.0f;
        } else {
            u64 r1 = Fn_71004EB700(r0);
            u64 v2 = At<u64>((void*)r1, 0x8);
            u64 r2 = Fn_71006FB820(r1);
            u64 r3 = Fn_AcceptedBy72669C(v2, (u64)(u32)r2, (loc1C + 0x18), 0x0);
            u64 m19;
            f32 m14;
            f32 m15;
            f32 m16;
            f32 m17;
            if (r3 == 0) {
                m19 = r3;
                m14 = 0.0f;
                m15 = 0.0f;
                m16 = 0.0f;
                m17 = 0.0f;
            } else {
                u64 v3 = At<u64>((void*)r3, 0x10);
                At<u64>(loc1C, 0xC) = v3;
                u32 v4 = At<u32>((void*)r3, 0x18);
                At<u32>(loc1C, 0x14) = v4;
                f64 r4 = Fn_SafeNormalize73A394((loc1C + 0xC));
                u64 v5 = At<u64>((void*)v1, 0x38);
                At<f64>(loc0, 0x0) = r4;
                f32 v6 = self->mUnkA8;
                f32 v7 = self->mUnkAC;
                f32 v8 = self->mUnkB0;
                f32 v9 = At<f32>((void*)v5, 0x3C);
                f32 v10 = At<f32>((void*)v5, 0x40);
                f32 v11 = At<f32>((void*)v5, 0x44);
                f32 t0 = v7 - v10;
                f32 t1 = v6 - v9;
                At<f32>(loc1C, 0x0) = t1;
                At<f32>(loc1C, 0x4) = t0;
                f32 t2 = v8 - v11;
                At<f32>(loc1C, 0x8) = t2;
                f32 r5 = ((f32 (*)(void*))Fn_SafeNormalize73A394)((loc1C + 0x0));
                u64 r6 = Fn_CallPtrDelegate(r1);
                if (!(r6 == 0)) {
                    u64 v12 = At<u64>(loc0, 0x0);
                    u64 v13 = At<u64>(loc0, 0x8);
                    f32 t3 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v12));
                    f32 v14 = At<f32>(G_71013BEEAC, 0);
                    f32 m0;
                    if (t3 < v14) {
                        m0 = 0.0f;  // cold
                    } else {
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0), t4, 0);
                        v4f t6 = vcombine_f32(vget_low_f32(vrecpeq_f32(t5)), vdup_n_f32(0));
                        v4f t7 = vcombine_f32(vget_low_f32(vrecpsq_f32(t6, t5)), vdup_n_f32(0));
                        v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t6, t7)), vdup_n_f32(0));
                        v4f t9 = vcombine_f32(vget_low_f32(vrecpsq_f32(t8, t5)), vdup_n_f32(0));
                        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t9)), vdup_n_f32(0));
                        f32 t11 = r5 * vgetq_lane_f32(t10, 0);
                        m0 = t11;
                    }
                    At<f32>((void*)r6, 0x44) = m0;
                    At<f32>((void*)r6, 0x48) = m0;
                    At<f32>((void*)r6, 0x4C) = m0;
                }
                f32 v15 = At<f32>(loc1C, 0xC);
                f32 m7;
                f32 m8;
                f32 m9;
                f32 m10;
                u64 m11;
                if (!(v15 == 0.0f)) {
                    goto tail0;
                }
                {
                    f32 v16 = At<f32>(loc1C, 0x10);
                    if (!(v16 == 0.0f)) {
                        goto tail0;
                    }
                    f32 v17 = At<f32>(loc1C, 0x14);
                    if (!(v17 == 0.0f)) {
                        goto tail0;
                    }
                    m7 = 1.0f;
                    m8 = 0.0f;
                    m9 = 0.0f;
                    m10 = 0.0f;
                    m11 = r6;
                    goto tail3;
                }
                tail0:;
                {
                    f32 v18 = At<f32>(loc1C, 0x0);
                    if (!(v18 == 0.0f)) {
                        goto tail1;
                    }
                    f32 v19 = At<f32>(loc1C, 0x4);
                    if (!(v19 == 0.0f)) {
                        goto tail1;
                    }
                    f32 v20 = At<f32>(loc1C, 0x8);
                    if (!(v20 == 0.0f)) {
                        goto tail1;
                    }
                    m7 = 1.0f;
                    m8 = 0.0f;
                    m9 = 0.0f;
                    m10 = 0.0f;
                    m11 = r6;
                    goto tail3;
                }
                tail1:;
                {
                    Floats4f r7 = Fn_71001B8A40((loc1C + 0xC), (loc1C + 0x0));
                    u64 xj7_0 = JUNK_X(0);
                    m7 = r7.f0;
                    m8 = r7.f1;
                    m9 = r7.f2;
                    m10 = r7.f3;
                    m11 = xj7_0;
                    goto tail3;
                }
                tail3:;
                self->mUnkBC = m7;
                self->mUnkC0 = m8;
                self->mUnkC4 = m9;
                self->mUnkC8 = m10;
                m19 = m11;
                m14 = m7;
                m15 = m8;
                m16 = m9;
                m17 = m10;
            }
            m27 = m19;
            m22 = m14;
            m23 = m15;
            m24 = m16;
            m25 = m17;
        }
        m40 = m27;
        m32 = m22;
        m33 = m23;
        m34 = m24;
        m35 = m25;
    }
    return m40;
}
