// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
void Fn_7100191968(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");
Floats3f Fn_71002C76A0(void*, u64, f32) __asm__("Fn_71002C76A0");
u64 Fn_71002F76F4(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71002F76F4");
u64 Fn_71002F78C0(u64) __asm__("Fn_71002F78C0");
u64 Fn_7100345B84(void*, void*) __asm__("Fn_7100345B84");
u64 Fn_71005D6348(u64, void*) __asm__("Fn_71005D6348");
u64 Fn_7100758C00(u64, void*) __asm__("Fn_7100758C00");
u64 Fn_7100758C68(void*, void*) __asm__("Fn_7100758C68");
u64 Fn_7100758CCC(void*, void*) __asm__("Fn_7100758CCC");
u64 Fn_7100771D14(u64, void*) __asm__("Fn_7100771D14");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
u64 Fn_LinkedValue35747C(void*, void*) __asm__("_Z17LinkedValue35747CP16ChainOwner35747CP11EntityWorld");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj75886C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

void Fn_710075886C(Obj75886C* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_710075886C");

// 0x710075886C
void Fn_710075886C(Obj75886C* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    void* m44;
    void* m43;
    if ((u32)a2 != 0x1u) {
        void* m24;
        if ((u32)a2 == 0x2u) {
            u64 r0 = Fn_7100758CCC(self, a1);
            u64 v0 = At<u64>(G_71013BFAC4, 0);
            At<u64>((void*)r0, 0x334) = v0;
            u32 v1 = At<u32>(G_71013BFAC4, 0x8);
            At<u32>((void*)r0, 0x33C) = v1;
            m24 = self;
        } else {
            void* m21;
            if ((u32)a2 != 0) {
                m21 = self;
            } else {
                u64 r1 = Fn_7100345B84(self, a1);
                u64 v2 = At<u64>((void*)r1, 0xA8);
                u64 v3 = self->mUnk08;
                f32 v4 = At<f32>((void*)v2, 0xB8C);
                f32 v5 = At<f32>((void*)v3, 0x1B4);
                if (!(!(v4 < v5))) {
                    u64 r2 = Fn_71002F78C0(a3);
                    u64 m2;
                    if (r2 == 0) {
                        m2 = 0xFFFFFFFF;
                    } else {
                        u32 v6 = self->mUnk18;
                        u64 t0 = (u64)((u64)v6 & 0x1FFFFull);
                        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                        u64 v7 = At<u64>((void*)t2, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x10);
                        ((void (*)(u64))v9)(v7);
                        u64 r4 = Fn_HandleOwner354BE4_Resolve(v7, a1);
                        u64 v10 = At<u64>((void*)r4, 0x2E8);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 r5 = Fn_71002F76F4(v11, a1, (u8*)r2 + 0xC, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 t3 = (u64)(r5 >> 32);
                        m2 = t3;
                    }
                    u64 r6 = Fn_7100758CCC(self, a1);
                    u64 r7 = Fn_LinkedValue35747C(self, a1);
                    u64 v12 = At<u64>((void*)r7, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    u64 r8 = Fn_AcceptedBy72669C(v13, (u64)(u32)m2, (loc4 + 0x0), 0x0);
                    f32 m11;
                    if (r8 == 0) {
                        m11 = 1.0f;
                    } else {
                        u32 v14 = At<u32>((void*)v2, 0x18);
                        f32 m6;
                        if (v14 == 0) {
                            m6 = 1.0f;
                        } else {
                            u32 t4 = (u32)(v14 - 0x1u);
                            f32 v15 = At<f32>((void*)r8, 0x18);
                            f32 v16 = At<f32>((void*)r8, 0x10);
                            f32 v17 = At<f32>((void*)r8, 0x14);
                            u64 t5 = (u64)(v2 + (u64)(s64)(s32)t4 * (u64)(s64)(s32)0x58u);
                            u64 t6 = (u64)(t5 + 0x20ull);
                            Floats3f r9 = Fn_LocalPoint2BAD3C_WorldPoint(t6);
                            u32 v18 = self->mUnk18;
                            u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
                            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                            u64 v19 = At<u64>((void*)t9, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            ((void (*)(u64))v21)(v19);
                            u64 v22 = At<u64>((void*)v19, 0x20);
                            u64 v23 = At<u64>((void*)v22, 0x38);
                            f32 v24 = At<f32>((void*)v23, 0x44);
                            f32 v25 = At<f32>((void*)v23, 0x3C);
                            f32 v26 = At<f32>((void*)v23, 0x40);
                            f32 t10 = r9.f1 - v26;
                            f32 t11 = r9.f0 - v25;
                            f32 t12 = r9.f2 - v24;
                            f32 t13 = t11 * t11;
                            f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                            v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 m3;
                            if (!(t15 > 0.0f)) {
                                m3 = 0.0f;
                            } else {
                                f64 v27 = At<f64>(G_71013BF2E0, 0);
                                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t16, 0);
                                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                f32 t26 = t15 * vgetq_lane_f32(t25, 0);
                                m3 = t26;
                            }
                            f32 t27 = v16 * v16;
                            f32 t28 = __builtin_elementwise_fma(v17, v17, t27);
                            f32 t29 = __builtin_elementwise_fma(v15, v15, t28);
                            f32 m5;
                            if (!(t29 > 0.0f)) {
                                m5 = 0.0f;
                            } else {
                                v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t16, 0);
                                f64 v28 = At<f64>(G_71013BF2E0, 0);
                                v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
                                v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                                v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                                f32 t39 = t29 * vgetq_lane_f32(t38, 0);
                                m5 = t39;
                            }
                            f32 t40 = m3 / m5;
                            m6 = t40;
                        }
                        m11 = m6;
                    }
                    At<f32>((void*)r6, 0x334) = m11;
                    At<f32>((void*)r6, 0x338) = m11;
                    At<f32>((void*)r6, 0x33C) = m11;
                }
                m21 = self;
            }
            m24 = m21;
        }
        m44 = m24;
        m43 = a1;
    } else {
        u32 v29 = self->mUnk18;
        u64 t41 = (u64)((u64)v29 & 0x1FFFFull);
        u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
        u64 v30 = At<u64>((void*)t43, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x10);
        ((void (*)(u64))v32)(v30);
        u64 v33 = At<u64>((void*)v30, 0x20);
        u64 r12 = Fn_7100771D14(v33, a1);
        if (r12 == 0) {
            u32 v34 = self->mUnk18;
            u64 t44 = (u64)((u64)v34 & 0x1FFFFull);
            u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];
            u64 v35 = At<u64>((void*)t46, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x10);
            ((void (*)(u64))v37)(v35);
            u64 v38 = At<u64>((void*)v35, 0x20);
            u64 r14 = Fn_71005D6348(v38, a1);
            if (!(r14 == 0)) {
                u64 r15 = Fn_7100758C00(r14, a1);
                if (!((((u32)r15 >> 0) & 1) == 0)) {
                    Floats3f r16 = Fn_71002C76A0(a1, r14, 0.0f);
                    At<f32>(loc4, 0x0) = r16.f0;
                    At<u32>(loc4, 0x4) = 0x0;
                    At<f32>(loc4, 0x8) = r16.f2;
                    Floats3f r17 = Fn_SafeNormalized((loc4 + 0x0));
                    At<f32>(loc4, 0x0) = r17.f0;
                    At<f32>(loc4, 0x4) = r17.f1;
                    At<u8>(loc4, 0xC) = 0x1;
                    At<f32>(loc4, 0x8) = r17.f2;
                    u64 r18 = Fn_7100758CCC(self, a1);
                    u64 v39 = At<u64>((void*)r18, 0x2E8);
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    Fn_71001ED608(v40, a1, (loc4 + 0x0), f0, f0);
                }
            }
        } else {
            u32 v41 = At<u32>((void*)r12, 0xCF8);
            if (!(v41 == 0x2u)) {
                u32 v42 = self->mUnk18;
                u64 t47 = (u64)((u64)v42 & 0x1FFFFull);
                u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
                u64 v43 = At<u64>((void*)t49, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x10);
                ((void (*)(u64))v45)(v43);
                u64 v46 = At<u64>((void*)v43, 0x20);
                u64 r21 = Fn_71005D6348(v46, a1);
                if (!(r21 == 0)) {
                    u64 r22 = Fn_7100758C00(r21, a1);
                    if (!((((u32)r22 >> 0) & 1) == 0)) {
                        Floats3f r23 = Fn_71002C76A0(a1, r21, 0.0f);
                        At<f32>(loc4, 0x0) = r23.f0;
                        At<u32>(loc4, 0x4) = 0x0;
                        At<f32>(loc4, 0x8) = r23.f2;
                        Floats3f r24 = Fn_SafeNormalized((loc4 + 0x0));
                        At<f32>(loc4, 0x0) = r24.f0;
                        At<f32>(loc4, 0x4) = r24.f1;
                        At<u8>(loc4, 0xC) = 0x1;
                        At<f32>(loc4, 0x8) = r24.f2;
                        u64 r25 = Fn_7100758CCC(self, a1);
                        u64 v47 = At<u64>((void*)r25, 0x2E8);
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        Fn_71001ED608(v48, a1, (loc4 + 0x0), f0, f0);
                    }
                }
            }
        }
        m44 = self;
        m43 = a1;
    }
    u64 r27 = Fn_7100758C68(m44, m43);
    u64 v49 = At<u64>((void*)r27, 0x0);
    Fn_7100191968(v49, m43, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, 0.0f, 0.0f, 0.0f);
}
