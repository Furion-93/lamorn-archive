// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");

struct ObjF5EC34 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x11E];
    u8 mUnk182;  // 0x182
    u8 mPad183[0x5];
    u32 mUnk188;  // 0x188
};

void Fn_7100F5EC34(ObjF5EC34* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100F5EC34");

// 0x7100F5EC34
void Fn_7100F5EC34(ObjF5EC34* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk60;
    v4f m128;
    v4f m129;
    if ((u32)(v0 + 0x1u) == 0) {
        m128 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m129 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u32 v1 = self->mUnk188;
        u64 m28;
        u64 m21;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0x228A335Du);
        if (!ent0) {
            m21 = 0x0;  // cold
        } else {
            u64 m14;
            u64 m7;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m7 = m0;
            m14 = m7;
            m21 = m14;
        }
        m28 = m21;
        u32 v7 = (u32)self->mUnk182;
        u32 t4 = (u32)(v7 ^ 0x1u);
        At<u8>((void*)m28, 0x553) = (u8)t4;
        u32 v8 = self->mUnk60;
        void* m47;
        void* m44;
        void* m46;
        if ((u32)(v8 + 0x1u) == 0) {
            m47 = (G_71013BFA7C + 0x4);
            m44 = (G_71013BFA7C + 0x8);
            m46 = G_71013BFA7C;
        } else {
            u64 t5 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v9 = At<u64>((void*)t7, 0x0);
            void* m43;
            void* m39;
            void* m42;
            if (v9 == 0) {
                m43 = (G_71013BFA7C + 0x4);
                m39 = (G_71013BFA7C + 0x8);
                m42 = G_71013BFA7C;
            } else {
                u32 v10 = At<u32>((void*)v9, 0x18);
                void* m38;
                void* m35;
                void* m37;
                if (v10 != v8) {
                    m38 = (G_71013BFA7C + 0x4);
                    m35 = (G_71013BFA7C + 0x8);
                    m37 = G_71013BFA7C;
                } else {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t8 = (u32)(v11 & 0x6u);
                    void* m34;
                    void* m32;
                    void* m33;
                    if (t8 != 0x2u) {
                        m34 = (G_71013BFA7C + 0x4);
                        m32 = (G_71013BFA7C + 0x8);
                        m33 = G_71013BFA7C;
                    } else {
                        u64 v12 = At<u64>((void*)v9, 0x20);
                        void* m31;
                        void* m29;
                        void* m30;
                        if (v12 == 0) {
                            m31 = (G_71013BFA7C + 0x4);  // cold
                            m29 = (G_71013BFA7C + 0x8);  // cold
                            m30 = G_71013BFA7C;  // cold
                        } else {
                            u64 v13 = At<u64>((void*)v12, 0x38);
                            m31 = (u8*)v13 + 0x40;
                            m29 = (u8*)v13 + 0x44;
                            m30 = (u8*)v13 + 0x3C;
                        }
                        m34 = m31;
                        m32 = m29;
                        m33 = m30;
                    }
                    m38 = m34;
                    m35 = m32;
                    m37 = m33;
                }
                m43 = m38;
                m39 = m35;
                m42 = m37;
            }
            m47 = m43;
            m44 = m39;
            m46 = m42;
        }
        f32 v14 = At<f32>((void*)m47, 0x0);
        u32 v15 = self->mUnk188;
        u64 t9 = (u64)((u64)v15 & 0x1FFFFull);
        f32 v16 = At<f32>((void*)m44, 0x0);
        f32 v17 = At<f32>((void*)m46, 0x0);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v18 = At<u64>((void*)t11, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x10);
        ((u64 (*)(u64))v20)(v18);
        u32 v21 = (u32)At<u8>((void*)v18, 0x3BC);
        At<f32>((void*)v18, 0x3B0) = v17;
        At<f32>((void*)v18, 0x3B4) = v14;
        At<f32>((void*)v18, 0x3B8) = v16;
        if (!(v21 != 0)) {
            At<u8>((void*)v18, 0x3BC) = 0x1;
        }
        f32 v22 = At<f32>((void*)v18, 0x218);
        f32 t12 = v17 - v22;
        f32 v23 = At<f32>((void*)v18, 0x21C);
        f32 v24 = At<f32>((void*)v18, 0x220);
        f32 t13 = v14 - v23;
        f32 t14 = v16 - v24;
        [[gnu::nodebug]] f32 t15 = t13 * t13;
        f32 t16 = __builtin_elementwise_fma(t12, t12, t15);
        f32 v25 = At<f32>(G_71013BEBF0, 0);
        f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
        f32 m54;
        f32 m55;
        if (t17 > v25) {
            At<u8>((void*)v18, 0x555) = 0x0;
            m54 = v22;
            m55 = t17;
        } else {
            f32 t18 = __builtin_fabsf(v22);
            f32 v26 = At<f32>(G_71013BEE0C, 0);
            if (!(!(t18 < v26))) {
                f32 t19 = __builtin_fabsf(v23);
                if (!(!(t19 < v26))) {
                    f32 t20 = __builtin_fabsf(v24);
                    if (!(!(t20 < v26))) {
                        At<u8>((void*)v18, 0x555) = 0x0;
                    }
                }
            }
            m54 = v26;
            m55 = t18;
        }
        At<u8>((void*)v18, 0x558) = 0x0;
        At<u32>((void*)v18, 0x408) = 0xFFFFFFFF;
        u64 v27 = self->mUnk30;
        f32 v28 = At<f32>((void*)v27, 0x98);
        At<f32>((void*)v18, 0x484) = v28;
        f32 t21 = v28 + 0.25f;
        At<f32>((void*)v18, 0x488) = t21;
        u32 v29 = self->mUnk60;
        v4f m121;
        v4f m122;
        if ((u32)(v29 + 0x1u) == 0) {
            m121 = vsetq_lane_f32(m54, vdupq_n_f32(0), 0);
            m122 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
        } else {
            u64 t22 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
            u64 v30 = At<u64>((void*)t24, 0x0);
            v4f m113;
            v4f m114;
            if (v30 == 0) {
                m113 = vsetq_lane_f32(m54, vdupq_n_f32(0), 0);
                m114 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
            } else {
                u32 v31 = At<u32>((void*)v30, 0x18);
                v4f m104;
                v4f m105;
                if (v31 != v29) {
                    m104 = vsetq_lane_f32(m54, vdupq_n_f32(0), 0);
                    m105 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
                } else {
                    u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                    u32 t25 = (u32)(v32 & 0x6u);
                    v4f m95;
                    v4f m96;
                    if (t25 != 0x2u) {
                        m95 = vsetq_lane_f32(m54, vdupq_n_f32(0), 0);
                        m96 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
                    } else {
                        u64 v33 = At<u64>((void*)v30, 0x20);
                        v4f m86;
                        v4f m87;
                        if (v33 == 0) {
                            m86 = vsetq_lane_f32(m54, vdupq_n_f32(0), 0);
                            m87 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
                        } else {
                            u64 v34 = At<u64>((void*)v33, 0x38);
                            f32 v35 = At<f32>((void*)v34, 0x4);
                            u32 t26 = __builtin_bit_cast(u32, v35);
                            f32 m75;
                            v4f m77;
                            v4f m78;
                            if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                                m75 = 0.0f;
                                m77 = vsetq_lane_f32(m54, vdupq_n_f32(0), 0);
                                m78 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
                            } else {
                                f32 v36 = At<f32>((void*)v34, 0x14);
                                u32 t27 = __builtin_bit_cast(u32, v36);
                                f32 m67;
                                v4f m69;
                                v4f m70;
                                if ((u32)(0x7F800000u & (u32)~t27) == 0) {
                                    m67 = 0.0f;
                                    m69 = vsetq_lane_f32(v36, vdupq_n_f32(0), 0);
                                    m70 = vsetq_lane_f32(m55, vdupq_n_f32(0), 0);
                                } else {
                                    f32 v37 = At<f32>((void*)v34, 0x24);
                                    u32 t28 = __builtin_bit_cast(u32, v37);
                                    f32 m60;
                                    v4f m62;
                                    v4f m63;
                                    if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                                        m60 = 0.0f;
                                        m62 = vsetq_lane_f32(v36, vdupq_n_f32(0), 0);
                                        m63 = vsetq_lane_f32(v37, vdupq_n_f32(0), 0);
                                    } else {
                                        f32 t29 = v36 * v36;
                                        f32 t30 = __builtin_elementwise_fma(v35, v35, t29);
                                        f32 v38 = At<f32>(G_71013BE960, 0);
                                        f32 t31 = __builtin_elementwise_fma(v37, v37, t30);
                                        f32 m56;
                                        v4f m58;
                                        v4f m59;
                                        if (!(t31 >= v38)) {
                                            m56 = 0.0f;
                                            m58 = vsetq_lane_f32(v36, vdupq_n_f32(0), 0);
                                            m59 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                                        } else {
                                            v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v35, vdupq_n_f32(0), 0), 1);
                                            f64 t33 = __builtin_bit_cast(f64, (u64)t28);
                                            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                                            v4f t35 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t32), 1));
                                            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t34)), vdup_n_f32(0));
                                            v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                                            v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
                                            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                            v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                            v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                            v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
                                            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                            v4f t46 = vmulxq_laneq_f32(t35, t45, 0);
                                            f32 t47 = vgetq_lane_f32(t46, 1);
                                            m56 = t47;
                                            m58 = t35;
                                            m59 = t43;
                                        }
                                        m60 = m56;
                                        m62 = m58;
                                        m63 = m59;
                                    }
                                    m67 = m60;
                                    m69 = m62;
                                    m70 = m63;
                                }
                                m75 = m67;
                                m77 = m69;
                                m78 = m70;
                            }
                            f32 v39 = At<f32>(G_71013BE8B0, 0);
                            f32 v40 = At<f32>(G_71013BE978, 0);
                            u32 t48 = (u32)((m75 < v39) ? 1 : 0);
                            u32 t49 = (u32)(t48 << 1);
                            u32 t50 = (u32)(((m75 >= v39) ? !(m75 <= v40) : 1) ? t49 : 0x0u + 1);
                            At<u8>((void*)m28, 0x3D0) = (u8)t50;
                            At<u8>((void*)m28, 0x3D1) = 0x1;
                            m86 = m77;
                            m87 = m78;
                        }
                        m95 = m86;
                        m96 = m87;
                    }
                    m104 = m95;
                    m105 = m96;
                }
                m113 = m104;
                m114 = m105;
            }
            m121 = m113;
            m122 = m114;
        }
        m128 = m121;
        m129 = m122;
    }
}
