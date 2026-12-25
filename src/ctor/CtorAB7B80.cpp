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

extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_7100AB7DC4(void*, u64) __asm__("Fn_7100AB7DC4");
u64 Fn_FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
u64 Fn_RayAA1A70_Intersect(void*, void*, void*) __asm__("_ZNK9RayAA1A709IntersectERK12SphereAA1A70Pf");

struct ObjAB7B80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1BC];
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0x14];
    u32 mUnk1FC;  // 0x1FC
};

u64 Fn_7100AB7B80(ObjAB7B80* self, u64 a1, u32 a2) __asm__("Fn_7100AB7B80");

// 0x7100AB7B80
u64 Fn_7100AB7B80(ObjAB7B80* self, u64 a1, u32 a2) {
    alignas(16) u8 loc60[0x10];
    alignas(4) u8 loc54[0xC];
    alignas(16) u8 loc20[0x34];
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk1E4;
    self->mUnk1FC = 0xFFFFFFFF;
    u64 m22;
    if ((u32)(v0 + 0x1u) == 0) {
        self->mUnk1E4 = 0xFFFFFFFF;
        m22 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m20;
        if (v1 == 0) {
            self->mUnk1E4 = 0xFFFFFFFF;
            m20 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m18;
            if (v2 != v0) {
                self->mUnk1E4 = 0xFFFFFFFF;
                m18 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m16;
                if (t3 != 0x2u) {
                    self->mUnk1E4 = 0xFFFFFFFF;
                    m16 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x18);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m14;
                    if ((u32)r0 != 0x49AD3E69u) {
                        self->mUnk1E4 = 0xFFFFFFFF;
                        m14 = r0;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0xF8);
                        u64 r1 = ((u64 (*)(u64))v7)(v1);
                        u64 m12;
                        if ((((u32)r1 >> 0) & 1) != 0) {
                            self->mUnk1E4 = 0xFFFFFFFF;
                            m12 = r1;
                        } else {
                            u64 v8 = At<u64>((void*)v1, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x70);
                            u64 r2 = ((u64 (*)(u64))v9)(v1);
                            u64 r3 = Fn_FindEntityRecord556F30(r2, a1);
                            u64 m10;
                            if (r3 == 0) {
                                self->mUnk1E4 = 0xFFFFFFFF;
                                m10 = r3;
                            } else {
                                u64 v10 = At<u64>((void*)v1, 0x20);
                                f32 v11 = At<f32>((void*)r3, 0x84);
                                f32 v12 = At<f32>((void*)r3, 0x88);
                                f32 t4 = v12 + v12;
                                u64 v13 = At<u64>((void*)v10, 0x38);
                                f32 v14 = At<f32>((void*)r3, 0x8C);
                                f32 t5 = v11 + v11;
                                f32 t6 = v14 + v14;
                                u32 v15 = At<u32>((void*)v13, 0x44);
                                u64 v16 = At<u64>((void*)v13, 0x3C);
                                At<u64>(loc60, 0x0) = v16;
                                At<u32>(loc60, 0x8) = v15;
                                f32 v17 = At<f32>(loc60, 0x0);
                                f32 v18 = At<f32>(loc60, 0x4);
                                f32 v19 = At<f32>(loc60, 0x8);
                                f32 t7 = t4 + v18;
                                f32 t8 = t5 + v17;
                                f32 t9 = t6 + v19;
                                f32 t10 = t7 - v18;
                                At<f32>(loc54, 0x0) = t8;
                                At<f32>(loc54, 0x4) = t7;
                                f32 t11 = t8 - v17;
                                f32 t12 = t9 - v19;
                                At<f32>(loc54, 0x8) = t9;
                                u32 t13 = __builtin_bit_cast(u32, t11);
                                u32 t14 = (u32)(0x7F800000u & ~ t13);
                                u32 t15 = __builtin_bit_cast(u32, t10);
                                u32 t16 = (u32)(0x7F800000u & ~ t15);
                                u32 t17 = __builtin_bit_cast(u32, t12);
                                u32 t18 = (u32)(0x7F800000u & ~ t17);
                                u64 m8;
                                if (((t14 != 0x0u) ? t16 != 0x0u : 0) ? t18 == 0x0u : 1) {
                                    self->mUnk1E4 = 0xFFFFFFFF;
                                    m8 = r3;
                                } else {
                                    f32 t19 = t10 * t10;
                                    f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
                                    f32 t21 = __builtin_elementwise_fma(t12, t12, t20);
                                    f32 v20 = At<f32>(G_71013BE960, 0);
                                    u64 m5;
                                    if (!(t21 >= v20)) {
                                        self->mUnk1E4 = 0xFFFFFFFF;
                                        m5 = r3;
                                    } else {
                                        Fn_InitSoundSegment((loc20 + 0x0), (loc60 + 0x0), (loc54 + 0x0));
                                        u64 v21 = self->mUnk20;
                                        u64 v22 = At<u64>((void*)v21, 0x38);
                                        u64 v23 = At<u64>((void*)v22, 0x3C);
                                        u32 v24 = At<u32>((void*)v22, 0x44);
                                        At<u64>(loc10, 0x0) = v23;
                                        At<u32>(loc10, 0x8) = v24;
                                        At<u32>(loc10, 0xC) = 0x40400000;
                                        At<u32>(locC, 0x0) = 0x40000000;
                                        u64 r5 = Fn_RayAA1A70_Intersect((loc20 + 0x0), (loc10 + 0x0), (locC + 0x0));
                                        u64 m2;
                                        if ((u32)r5 == 0) {
                                            self->mUnk1E4 = 0xFFFFFFFF;
                                            m2 = r5;
                                        } else {
                                            f32 t22 = v11 * v11;
                                            f32 t23 = __builtin_elementwise_fma(v12, v12, t22);
                                            f32 v25 = At<f32>(locC, 0x0);
                                            f32 t24 = __builtin_elementwise_fma(v14, v14, t23);
                                            f32 m0;
                                            if (!(t24 > 0.0f)) {
                                                m0 = 0.0f;
                                            } else {
                                                v4f t25 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v26 = G_71013BF2E0;
                                                v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), t25, 0);
                                                v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                                                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                                                v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                                                v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                                                f32 t35 = t24 * vgetq_lane_f32(t34, 0);
                                                m0 = t35;
                                            }
                                            f32 t36 = v25 / m0;
                                            f32 r6 = Fn_7100AB7DC4(self, a1);
                                            u64 xj6_0 = JUNK_X(0);
                                            if (t36 <= r6) {
                                                self->mUnk1FC = (u32)a2;
                                            }
                                            m2 = xj6_0;
                                        }
                                        m5 = m2;
                                    }
                                    m8 = m5;
                                }
                                m10 = m8;
                            }
                            m12 = m10;
                        }
                        m14 = m12;
                    }
                    m16 = m14;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    return m22;
}
