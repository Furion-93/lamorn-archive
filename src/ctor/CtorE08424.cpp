// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004DC3D4(void*, void*, u32, void*) __asm__("Fn_71004DC3D4");

struct ObjE08424 {
    u8 mPad0[0xCD];
    u8 mUnkCD;  // 0xCD
    u8 mPadCE[0xD2];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x8];
    u64 mUnk1C0;  // 0x1C0
};

u64 InitE08424(ObjE08424* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100E08424
u64 InitE08424(ObjE08424* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(a3, 0x80);
    u64 v1 = self->mUnk1B0;
    f32 m1;
    if (v0 == 0x1000000u) {
        At<u32>(a3, 0x8C) = 0x0;
        m1 = 0.0f;
    } else {
        f32 m0;
        if (v0 == 0) {
            m0 = 1.0f;
        } else {
            f32 v2 = At<f32>(a3, 0x84);
            m0 = v2;
        }
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t1 = (f32)(s32)(u32)a2;
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
        f32 t8 = t1 * vgetq_lane_f32(t7, 0);
        f32 t9 = 0.0f - t8;
        f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;
        f32 t11 = t10 + -1.0f;
        f32 t12 = (t11 >= 0.0f) ? 1.0f : t10;
        At<f32>(a3, 0x8C) = t12;
        f32 t13 = t12 * 100.0f;
        m1 = t13;
    }
    f32 t14 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
    u32 t15 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
    f32 t16 = (f32)__builtin_bit_cast(s32, t14);
    At<u32>(a3, 0x88) = t15;
    f32 t17 = m1 - t16;
    At<f32>(a3, 0x90) = t17;
    u64 v3 = self->mUnk1A0;
    u32 v4 = (u32)At<u8>((void*)v3, 0x20E);
    u32 v5 = (u32)At<u16>((void*)v3, 0x20C);
    u32 t18 = (u32)(v5 | (v4 << 16));
    f32 m16;
    f32 m17;
    f32 m18;
    if (((t18 >> 15) & 1) == 0) {
        m16 = -1.0f;
        m17 = t17;
        m18 = t16;
    } else {
        u64 v6 = At<u64>(a3, 0xB0);
        f32 v7 = At<f32>((void*)v6, 0x0);
        u64 m13;
        f32 m9;
        f32 m10;
        f32 m11;
        if (!(v7 > 1.0f)) {
            u64 m8;
            f32 m7;
            if (!(v7 > 0.0f)) {
                m8 = v6;
                m7 = -1.0f;
            } else {
                At<u32>((void*)v6, 0x8) = 0x0;
                At<u32>((void*)v6, 0xC) = 0x0;
                u64 v8 = At<u64>(a3, 0xB0);
                m8 = v8;
                m7 = 0.0f;
            }
            m13 = m8;
            m9 = m7;
            m10 = v7;
            m11 = 1.0f;
        } else {
            u32 v9 = At<u32>((void*)v6, 0x4);
            f32 t19 = v7 + -1.0f;
            u32 t20 = (u32)((u32)a2 - v9);
            f32 t21 = (f32)(s32)t20;
            f32 t22 = t21 / t19;
            f32 t23 = t22 * 100.0f;
            f32 t24 = __builtin_bit_cast(f32, (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23));
            u32 t25 = (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23);
            f32 t26 = (f32)__builtin_bit_cast(s32, t24);
            At<u32>((void*)v6, 0x8) = t25;
            f32 t27 = t23 - t26;
            At<f32>((void*)v6, 0xC) = t27;
            u64 v10 = At<u64>(a3, 0xB0);
            m13 = v10;
            m9 = t27;
            m10 = t26;
            m11 = t21;
        }
        u32 v11 = At<u32>((void*)m13, 0x8);
        if (((v11 >> 31) & 1) != 0) {
            At<u32>((void*)m13, 0x8) = 0x0;
            At<u32>((void*)m13, 0xC) = 0x0;
        } else {
            if (v11 >= 0x65u) {
                At<u32>((void*)m13, 0x8) = 0x64;
                At<u32>((void*)m13, 0xC) = 0x0;
            }
        }
        m16 = m9;
        m17 = m10;
        m18 = m11;
    }
    At<u64>(a3, 0x40) = (u64)(u64)a1;
    u64 v12 = self->mUnk1A0;
    u64 v13 = At<u64>((void*)v12, 0x18);
    if (!(v13 == 0)) {
        u64 t28 = (u64)((u64)a1 - v1);
        u64 t29 = (u64)(t28 >> 4);
        u32 v14 = At<u32>((void*)v13, 0x2C);
        u32 t30 = (u32)((u32)t29 * 0xB6DB6DB7u);
        u64 v15 = self->mUnk1C0;
        u32 t31 = (u32)(v14 * t30);
        u64 t32 = (u64)(v15 + ((u64)(s32)t31 << 2));
        At<u64>(a3, 0x28) = t32;
        u32 v16 = (u32)self->mUnkCD;
        if (!(((v16 >> 3) & 1) == 0)) {
            u32 v17 = (u32)(s16)At<u16>((void*)v13, 0x2A);
            if (!((s32)v17 < (s32)0x1u)) {
                f32 l0 = m16;
                f32 l1 = m17;
                f32 l2 = m18;
                u64 l3 = (u64)(u64)self;
                u64 l4 = 0x0;
                u64 l5 = 0x0;
                for (;;) {
                    u64 v18 = At<u64>((void*)v13, 0x20);
                    u64 t33 = (u64)(v18 + l4);
                    u64 v19 = At<u64>((void*)t33, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    Floats3f r0 = ((Floats3f (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32))v20)(t33, a3, (u64)(u32)a2, t32, l0, l1, l2, JUNK_S(3), JUNK_S(4), JUNK_S(5));
                    u64 v21 = (u64)(s16)At<u16>((void*)v13, 0x2A);
                    if ((s64)(u64)((u64)l5 + 0x1) < (s64)v21) {
                        f32 nl0 = r0.f0;
                        f32 nl1 = r0.f1;
                        f32 nl2 = r0.f2;
                        u64 nl3 = 0x0;
                        u64 nl4 = (u64)((u64)l4 + 0x18);
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 v22 = (u32)At<u8>(a4, 0xC);
    void* m52;
    if (v22 == 0) {
        m52 = a1;
    } else {
        f32 v23 = At<f32>(a4, 0x0);
        f32 v24 = At<f32>(a1, 0xC);
        f32 v25 = At<f32>(a1, 0x10);
        f32 t34 = v23 + v24;
        f32 v26 = At<f32>(a1, 0x14);
        At<f32>(a1, 0xC) = t34;
        f32 v27 = At<f32>(a4, 0x4);
        f32 t35 = v27 + v25;
        At<f32>(a1, 0x10) = t35;
        f32 v28 = At<f32>(a4, 0x8);
        f32 t36 = v28 + v26;
        At<f32>(a1, 0x14) = t36;
        m52 = a1;
    }
    u64 v29 = self->mUnk1A0;
    u32 v30 = (u32)At<u8>((void*)v29, 0x20E);
    u32 v31 = (u32)At<u16>((void*)v29, 0x20C);
    u32 t37 = (u32)(v31 | (v30 << 16));
    if (((t37 >> 6) & 1) != 0) {
        u32 v32 = At<u32>((void*)m52, 0x4C);
        u64 m62;
        if ((s32)v32 < (s32)0x1u) {
            m62 = v29;
        } else {
            u32 v33 = (u32)At<u8>(a3, 0x60);
            u64 m57;
            if (v33 == 0) {
                m57 = v29;
            } else {
                f32 v34 = At<f32>((void*)m52, 0x64);
                f32 v35 = At<f32>((void*)m52, 0x68);
                f32 v36 = At<f32>((void*)m52, 0xC);
                f32 v37 = At<f32>((void*)m52, 0x10);
                f32 t38 = v35 + v37;
                f32 t39 = v34 + v36;
                At<f32>((void*)m52, 0xC) = t39;
                At<f32>((void*)m52, 0x10) = t38;
                f32 v38 = At<f32>((void*)m52, 0x6C);
                f32 v39 = At<f32>((void*)m52, 0x14);
                f32 t40 = v38 + v39;
                At<f32>((void*)m52, 0x14) = t40;
                u64 v40 = self->mUnk1A0;
                m57 = v40;
            }
            m62 = m57;
        }
        u64 v41 = At<u64>((void*)m62, 0x138);
        if (v41 == 0) {
            return v41;
        } else {
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x48);
            return ((u64 (*)(u64, void*, u64, void*, u64, f32, f32, f32, f32, f32, f32))v43)(v41, a3, (u64)(u32)a2, (u8*)m52 + 0x50, v43, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
        }
    } else {
        u64 v44 = At<u64>((void*)v29, 0x148);
        u64 m70;
        if (v44 == 0) {
            m70 = v29;
        } else {
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x50);
            ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32))v46)(v44, a3, (u64)(u32)a2, (u8*)m52 + 0x30, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u64 v47 = self->mUnk1A0;
            m70 = v47;
        }
        u64 v48 = At<u64>((void*)m70, 0x150);
        u64 m77;
        if (v48 == 0) {
            m77 = m70;
        } else {
            u64 v49 = At<u64>((void*)v48, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x38);
            ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32))v50)(v48, a3, (u64)(u32)a2, (u8*)m52 + 0x40, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u64 v51 = self->mUnk1A0;
            m77 = v51;
        }
        u32 v52 = (u32)At<u8>((void*)m77, 0x20E);
        u32 v53 = (u32)At<u16>((void*)m77, 0x20C);
        u32 t41 = (u32)(v53 | (v52 << 16));
        if (!(((t41 >> 0) & 1) == 0)) {
            Fn_71004DC3D4(self, m52, (u64)(u32)a2, a3);
        }
        u32 v54 = At<u32>((void*)m52, 0x4C);
        if (!((s32)v54 < (s32)0x1u)) {
            u32 v55 = (u32)At<u8>(a3, 0x60);
            if (!(v55 == 0)) {
                f32 v56 = At<f32>((void*)m52, 0x64);
                f32 v57 = At<f32>((void*)m52, 0x68);
                f32 v58 = At<f32>((void*)m52, 0x6C);
                f32 v59 = At<f32>((void*)m52, 0xC);
                f32 v60 = At<f32>((void*)m52, 0x10);
                f32 t42 = v57 + v60;
                f32 t43 = v56 + v59;
                At<f32>((void*)m52, 0xC) = t43;
                At<f32>((void*)m52, 0x10) = t42;
                f32 v61 = At<f32>((void*)m52, 0x14);
                f32 t44 = v58 + v61;
                At<f32>((void*)m52, 0x14) = t44;
            }
        }
        u64 v62 = self->mUnk1A0;
        u64 v63 = At<u64>((void*)v62, 0x168);
        u64 m99;
        if (v63 == 0) {
            m99 = v62;
        } else {
            u64 v64 = At<u64>((void*)v63, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x30);
            ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32))v65)(v63, a3, (u64)(u32)a2, (loc4 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            f32 v66 = At<f32>((void*)m52, 0x18);
            f32 v67 = At<f32>((void*)m52, 0x1C);
            f32 v68 = At<f32>(loc4, 0x0);
            f32 v69 = At<f32>(loc4, 0x4);
            f32 t45 = v67 + v69;
            f32 v70 = At<f32>(loc4, 0x8);
            f32 t46 = v66 + v68;
            f32 v71 = At<f32>((void*)m52, 0x20);
            f32 t47 = v71 + v70;
            At<f32>((void*)m52, 0x24) = t46;
            At<f32>((void*)m52, 0x28) = t45;
            At<f32>((void*)m52, 0x2C) = t47;
            u64 v72 = self->mUnk1A0;
            m99 = v72;
        }
        u64 v73 = At<u64>((void*)m99, 0x138);
        u64 m106;
        if (v73 == 0) {
            m106 = m99;
        } else {
            u64 v74 = At<u64>((void*)v73, 0x0);
            u64 v75 = At<u64>((void*)v74, 0x48);
            ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32))v75)(v73, a3, (u64)(u32)a2, (u8*)m52 + 0x50, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u64 v76 = self->mUnk1A0;
            m106 = v76;
        }
        u64 v77 = At<u64>((void*)m106, 0x110);
        u64 m113;
        if (v77 == 0) {
            m113 = m106;
        } else {
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x28);
            ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32))v79)(v77, a3, (u64)(u32)a2, (u8*)m52 + 0x4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            u64 v80 = self->mUnk1A0;
            m113 = v80;
        }
        u64 v81 = At<u64>((void*)m113, 0x118);
        u64 m118;
        if (v81 == 0) {
            f32 v82 = At<f32>((void*)m52, 0x4);
            At<f32>((void*)m52, 0x8) = v82;
            m118 = v81;
        } else {
            u64 v83 = At<u64>((void*)v81, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x28);
            u64 r8 = ((u64 (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32))v84)(v81, a3, (u64)(u32)a2, (u8*)m52 + 0x8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            m118 = r8;
        }
        return m118;
    }
}
