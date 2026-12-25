// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71001ED608(void*, void*, u64, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_71001EE3F0(void*, void*, u64, void*, u64) __asm__("Fn_71001EE3F0");
void Fn_71001F0488(void*, void*, void*, void*, u64) __asm__("Fn_71001F0488");
void Fn_Get3FD104(u64, u64) __asm__("_Z9Get3FD104P9Obj3FD104m");

struct Obj1EFD58 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x14];
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x30];
    u8 mUnk98;  // 0x98
};

u64 Fn_71001EFD58(Obj1EFD58* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001EFD58");

// 0x71001EFD58
u64 Fn_71001EFD58(Obj1EFD58* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 m225;
    if ((u32)a4 != 0x1u) {
        u64 m59;
        if ((u32)a4 == 0x2u) {
            At<u8>(self, 0x9D) = 0x0;
            m59 = (u64)(u64)self;
        } else {
            u64 m40;
            if ((u32)a4 != 0) {
                m40 = (u64)(u64)self;
            } else {
                Fn_71001F0488(self, a1, a2, self, a5);
                u64 v0 = self->mUnk20;
                u64 v1 = self->mUnk28;
                At<u32>(self, 0x4) = 0x0;
                u64 v2 = self->mUnk30;
                self->mUnk18 = 0x0;
                u64 m0;
                u64 m8;
                if (v0 != 0) {
                    u64 t0 = (u64)(v2 & 0x1ull);
                    m0 = t0;
                    goto tail0;
                }
                {
                    u64 t1 = (u64)(v2 & 0x1ull);
                    u64 t2 = (u64)(t1 | v1);
                    u32 t3 = (u32)(((v2 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
                    if (v1 != 0) {
                        m0 = t1;
                        goto tail0;
                    }
                    if (t3 == 0) {
                        m0 = t1;
                        goto tail0;
                    }
                    u64 v3 = self->mUnk38;
                    if (v3 != 0) {
                        m0 = t1;
                        goto tail0;
                    }
                    f32 v4 = self->mUnk00;
                    f32 v5 = self->mUnk64;
                    u32 t4 = (u32)((v4 > v5) ? 1 : 0);
                    m8 = (u64)t4;
                    goto tail3;
                }
                tail0:;
                {
                    f32 v6 = self->mUnk00;
                    u64 t5 = (u64)(v0 + (u64)((s64)v2 >> 1));
                    u64 m2;
                    if (m0 == 0) {
                        m2 = v1;
                    } else {
                        u64 v7 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v7) + v1;
                        u64 v8 = At<u64>((void*)t6, 0x0);
                        m2 = v8;
                    }
                    u64 r1 = ((u64 (*)(u64, void*, f32))m2)(t5, a1, v6);
                    m8 = r1;
                }
                tail3:;
                self->mUnk10 = (u32)m8;
                self->mUnk14 = (u32)m8;
                u64 r2 = Fn_71001EE3F0(self, a1, a5, a2, a3);
                u64 m27;
                if (!(f0 > 0.0f)) {
                    m27 = r2;
                } else {
                    u64 v9 = At<u64>(a2, 0x8);
                    u32 v10 = (u32)At<u16>((void*)v9, 0x14);
                    u64 t7 = (u64)(v9 + (u64)v10);
                    u32 v11 = (u32)At<u8>((void*)t7, 0x1D);
                    u64 m19;
                    if (v11 != 0) {
                        m19 = r2;
                    } else {
                        f32 v12 = At<f32>(a2, 0x644);
                        f32 v13 = At<f32>(a2, 0x640);
                        f32 v14 = At<f32>(a2, 0x63C);
                        u64 t8 = (u64)((((v12 == 0.0f) ? v13 == 0.0f : 0) ? !(v14 == 0.0f) : 1) ? (u64)((u64)a2 + 0x63C) : (u64)((u64)a2 + 0x630));
                        u64 r3 = Fn_71001ED608(a2, a1, t8, f0, f0);
                        m19 = r3;
                    }
                    m27 = m19;
                }
                At<u16>(self, 0x9C) = 0x100;
                m40 = m27;
            }
            m59 = m40;
        }
        m225 = m59;
    } else {
        u32 v15 = (u32)At<u8>(self, 0x9C);
        u64 m203;
        if (v15 == 0) {
            m203 = (u64)(u64)self;
        } else {
            u64 t9 = (u64)(a1) + 0x6F0268ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            f32 v17 = At<f32>((void*)v16, 0xA4);
            u32 v18 = (u32)self->mUnk98;
            self->mUnk1C = v17;
            void* m99;
            f32 m90;
            f32 m91;
            if (v18 != 0) {
                u32 v19 = self->mUnk18;
                void* m81;
                f32 m72;
                f32 m73;
                if ((s32)v19 < (s32)0x1u) {
                    m81 = a2;
                    m72 = f2;
                    m73 = f3;
                } else {
                    u64 v20 = At<u64>(a2, 0x8);
                    u32 v21 = At<u32>(a2, 0x6F4);
                    Fn_Get3FD104(v20, (u64)v21);
                    m81 = a2;
                    m72 = 0.0f;
                    m73 = 0.0f;
                }
                m99 = m81;
                m90 = m72;
                m91 = m73;
            } else {
                m99 = a2;
                m90 = f2;
                m91 = f3;
            }
            f32 v22 = At<f32>(self, 0x4);
            f32 t10 = v22 + f0;
            u32 v23 = self->mUnk10;
            u64 v24 = self->mUnk20;
            self->mUnk14 = v23;
            At<f32>(self, 0x4) = t10;
            u64 m123;
            u32 m134;
            if (v24 != 0) {
                goto tail4;
            }
            {
                u64 v25 = self->mUnk28;
                u64 v26 = self->mUnk30;
                u64 t11 = (u64)(v26 & 0x1ull);
                u64 t12 = (u64)(t11 | v25);
                u32 t13 = (u32)(((v26 != 0x0ull) ? t12 == 0x0ull : 1) ? 1 : 0);
                if (v25 != 0) {
                    goto tail4;
                }
                if (t13 == 0) {
                    goto tail4;
                }
                u64 v27 = self->mUnk38;
                if (v27 != 0) {
                    goto tail4;
                }
                f32 v28 = At<f32>((void*)m99, 0x634);
                f32 t14 = v28 * v28;
                f32 v29 = At<f32>((void*)m99, 0x630);
                f32 v30 = At<f32>((void*)m99, 0x638);
                f32 t15 = __builtin_elementwise_fma(v29, v29, t14);
                f32 v31 = self->mUnk54;
                f32 v32 = self->mUnk64;
                f32 t16 = v31 * v31;
                f32 t17 = v32 * v32;
                f32 t18 = __builtin_elementwise_fma(v30, v30, t15);
                f32 t19 = t16 * t18;
                u32 t20 = (u32)((t19 >= t17) ? 1 : 0);
                m123 = (u64)t20;
                m134 = v23;
                goto tail7;
            }
            tail4:;
            {
                f32 v33 = At<f32>((void*)m99, 0x630);
                f32 t21 = v33 * v33;
                f32 v34 = At<f32>((void*)m99, 0x634);
                f32 t22 = __builtin_elementwise_fma(v34, v34, t21);
                f32 v35 = At<f32>((void*)m99, 0x638);
                f32 t23 = __builtin_elementwise_fma(v35, v35, t22);
                f32 m108;
                v4f m109;
                v4f m110;
                v4f m111;
                if (!(t23 > 0.0f)) {
                    m108 = 0.0f;
                    m109 = vsetq_lane_f32(v35, vdupq_n_f32(0), 0);
                    m110 = vsetq_lane_f32(m90, vdupq_n_f32(0), 0);
                    m111 = vsetq_lane_f32(m91, vdupq_n_f32(0), 0);
                } else {
                    v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v36 = G_71013BF2E0;
                    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 0);
                    v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                    f32 t34 = t23 * vgetq_lane_f32(t33, 0);
                    m108 = t34;
                    m109 = t33;
                    m110 = t30;
                    m111 = t31;
                }
                u64 v37 = self->mUnk28;
                u64 v38 = self->mUnk30;
                u64 t35 = (u64)(v24 + (u64)((s64)v38 >> 1));
                u64 m114;
                if ((((u32)v38 >> 0) & 1) == 0) {
                    m114 = v37;
                } else {
                    u64 v39 = At<u64>((void*)t35, 0x0);
                    u64 t36 = (u64)((u8*)v39) + v37;
                    u64 v40 = At<u64>((void*)t36, 0x0);
                    m114 = v40;
                }
                u64 r5 = ((u64 (*)(u64, void*, f32, f32, f32, f32))m114)(t35, a1, m108, vgetq_lane_f32(m109, 0), vgetq_lane_f32(m110, 0), vgetq_lane_f32(m111, 0));
                u32 v41 = self->mUnk10;
                m123 = r5;
                m134 = v41;
            }
            tail7:;
            self->mUnk14 = (u32)m123;
            u32 v42 = (u32)At<u8>((void*)m99, 0x7AC);
            u64 m143;
            if (((u32)m123 == m134) ? v42 != 0x0u : 1) {
                self->mUnk10 = (u32)m123;
                u64 r6 = Fn_71001EE3F0(self, a1, a5, m99, a3);
                m143 = r6;
            } else {
                m143 = m123;
            }
            u64 m183;
            if (!(f0 > 0.0f)) {
                m183 = m143;
            } else {
                u64 v43 = At<u64>((void*)m99, 0x8);
                u32 v44 = (u32)At<u16>((void*)v43, 0x14);
                u64 t37 = (u64)(v43 + (u64)v44);
                u32 v45 = (u32)At<u8>((void*)t37, 0x1D);
                u64 m163;
                if (v45 != 0) {
                    m163 = m143;
                } else {
                    f32 v46 = At<f32>((void*)m99, 0x644);
                    f32 v47 = At<f32>((void*)m99, 0x640);
                    f32 v48 = At<f32>((void*)m99, 0x63C);
                    u64 t38 = (u64)((((v46 == 0.0f) ? v47 == 0.0f : 0) ? !(v48 == 0.0f) : 1) ? (u64)((u64)m99 + 0x63C) : (u64)((u64)m99 + 0x630));
                    u64 r7 = Fn_71001ED608(m99, a1, t38, f0, f0);
                    m163 = r7;
                }
                m183 = m163;
            }
            m203 = m183;
        }
        At<u8>(self, 0x9C) = 0x1;
        m225 = m203;
    }
    return m225;
}
