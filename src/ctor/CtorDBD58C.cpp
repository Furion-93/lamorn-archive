// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv --real --no-step-in (tools/synth/InitDBD58C.py, 18 states) 0 different, 100/100 %; only "x2 = frame - 0x10" at the virtual +0x58 (the same out pair + 0x10, the compiled frame is 0x30 bigger). Breaks caught: flag |4 -> |8 (memory), copied +0x20 -> +0x18 (stack argument note, absent without it).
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

void Fn_710001E270(void*, void*, void*, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710001E270");
u64 Fn_710048F0F0(void*, void*, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_710048F0F0");
u64 Fn_7100DBC294(void*, void*, void*) __asm__("Fn_7100DBC294");
Floats4f Fn_Init1E754C(void*, void*, u64, void*, u64) __asm__("_Z10Init1E754CP9Obj1E754CmmPhj");
u64 Fn_InitDBD9A4(void*, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10InitDBD9A4P9ObjDBD9A4PhS1_S1_");
u64 Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjDBD58C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
};

u64 InitDBD58C(ObjDBD58C* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100DBD58C
u64 InitDBD58C(ObjDBD58C* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x300];
    u64 m157;
    f32 m149;
    f32 m150;
    f32 m151;
    f32 m152;
    if ((u64)a4 == 0) {
        m157 = (u64)(u64)self;
        m149 = f0;
        m150 = f1;
        m151 = f2;
        m152 = f3;
        goto tail0;
    } else {
        u64 v0 = At<u64>(a4, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r0 = ((u64 (*)(void*))v1)(a4);
        if ((u32)r0 == 0xFFFFC03u) {
            u32 v2 = At<u32>(a3, 0x3B4);
            u32 v3 = At<u32>(a3, 0x3B0);
            u32 t0 = (u32)((v2 == 0x1u) ? 0x3u : 0x0u + 1);
            u32 t1 = (u32)((v3 == 0x2u) ? 0x4u : t0);
            return Fn_710048F0F0(self, a2, a3, a4, (u64)t1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        } else {
            if ((u32)r0 == 0xFFFFC02u) {
                return Fn_InitDBD9A4(self, a2, a3, a4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            } else {
                u64 m133;
                if ((u32)r0 != 0xFFFFC01u) {
                    m133 = r0;
                } else {
                    u32 v4 = (u32)self->mUnk90;
                    u64 m113;
                    if (v4 == 0) {
                        m113 = r0;
                    } else {
                        u64 v5 = self->mUnkA8;
                        u64 m94;
                        if (v5 == 0) {
                            m94 = r0;
                        } else {
                            u64 v6 = self->mUnk00;
                            u64 v7 = (u64)(s32)At<u32>(a3, 0x3B0);
                            u64 v8 = At<u64>((void*)v6, 0xB0);
                            u64 r3 = ((u64 (*)(void*))v8)(self);
                            u64 v9 = self->mUnk00;
                            u64 v10 = At<u64>((void*)v9, 0xA8);
                            u64 r4 = ((u64 (*)(void*))v10)(self);
                            u32 v11 = At<u32>(a4, 0x2C);
                            f64 v12 = At<f64>(a4, 0x24);
                            f64 t2 = __builtin_bit_cast(f64, (u64)v11);
                            u32 v13 = At<u32>((void*)r4, 0x14);
                            f64 t3 = __builtin_bit_cast(f64, (u64)v13);
                            v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
                            f64 v14 = At<f64>((void*)r4, 0xC);
                            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
                            u64 v15 = At<u64>(a4, 0x18);
                            u64 v16 = At<u64>(a4, 0x20);
                            v4f t6 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t5));
                            u64 v17 = At<u64>((void*)r4, 0x0);
                            u64 v18 = At<u64>((void*)r4, 0x8);
                            v4f t7 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t4));
                            v4f t8 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t6), vreinterpretq_u32_f32(t7)));
                            v4f t9 = vsetq_lane_f32(0.0f, t8, 3);
                            v4f t10 = vextq_f32(t9, t9, 2);
                            v4f t11 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t10), vreinterpretq_u32_f32(t8)))), vdup_n_f32(0));
                            v4f t12 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t11)), vget_low_u32(vreinterpretq_u32_f32(t11))), vdup_n_u32(0)));
                            u32 t13 = __builtin_bit_cast(u32, vgetq_lane_f32(t12, 0));
                            u64 m76;
                            if (t13 == 0) {
                                u64 t14 = (u64)((u64)((u64)self + 0x27A) + (v7 << 2));
                                u64 v19 = (u64)(s8)At<u8>(a2, 0xC);
                                u64 t15 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x2CCu);
                                u64 t16 = (u64)(t15 + 0x10ull);
                                u64 r5 = Fn_ViewTransforms_SetView(t16, r3);
                                u32 v20 = (u32)At<u8>(a4, 0x30);
                                At<u8>(loc10, 0x2F0) = 0x0;
                                u64 m8;
                                if (((v20 >> 0) & 1) != 0) {
                                    f32 v21 = At<f32>((void*)r3, 0x24);
                                    f32 v22 = At<f32>((void*)r3, 0x28);
                                    f32 v23 = At<f32>((void*)r3, 0x14);
                                    f32 v24 = At<f32>((void*)r3, 0x18);
                                    f32 v25 = At<f32>((void*)r3, 0x20);
                                    f32 t17 = -(v24 * v21);
                                    f32 v26 = At<f32>((void*)r3, 0x10);
                                    f32 t18 = __builtin_elementwise_fma(v23, v22, t17);
                                    f32 t19 = -(v26 * v22);
                                    f32 t20 = __builtin_elementwise_fma(v24, v25, t19);
                                    f32 v27 = At<f32>((void*)r3, 0x0);
                                    f32 v28 = At<f32>((void*)r3, 0x4);
                                    f32 t21 = -(v23 * v25);
                                    f32 t22 = __builtin_elementwise_fma(v26, v21, t21);
                                    f32 v29 = At<f32>((void*)r3, 0x8);
                                    f32 t23 = v28 * t20;
                                    f32 t24 = __builtin_elementwise_fma(v27, t18, t23);
                                    f32 t25 = __builtin_elementwise_fma(v29, t22, t24);
                                    u32 t26 = (u32)((t25 < 0.0f) ? 1 : 0);
                                    At<u8>(loc10, 0x170) = (u8)t26;
                                    u64 r6 = Fn_7100DBC294((loc10 + 0x2E0), a2, (loc10 + 0x170));
                                    m8 = r6;
                                } else {
                                    m8 = r5;
                                }
                                u32 v30 = (u32)At<u8>((void*)t14, 0x1);
                                u32 v31 = (u32)At<u8>((void*)t14, 0x0);
                                u32 v32 = At<u32>(a3, 0x3B4);
                                u64 t27 = (u64)((((u64)v30 != 0xFFull) ? v31 != 0xFFu : 0) ? (u64)v30 : 0x0ull);
                                u32 v33 = At<u32>(a3, 0x3B0);
                                u64 t28 = (u64)((v32 == 0x1u) ? 0x3ull : 0x0ull + 1);
                                u64 t29 = (u64)((v33 == 0x2u) ? 0x4ull : t28);
                                u64 v34 = At<u64>((void*)v5, 0x18);
                                u64 t30 = (u64)(v34 + (u64)(u64)(u32)(u32)t27 * (u64)(u64)(u32)0x60u);
                                u64 t31 = (u64)&((Stride<16>*)(t30))[t29];
                                u64 v35 = At<u64>((void*)t31, 0x8);
                                u64 m51;
                                if (v35 == 0) {
                                    m51 = m8;
                                } else {
                                    u64 v36 = At<u64>((void*)t31, 0x0);
                                    u64 t32 = (u64)&((u16*)(v36))[v35];
                                    At<u64>(loc8, 0x0) = t32;
                                    u64 m38;
                                    u64 l0 = m8;
                                    u64 l1 = v36;
                                    for (;;) {
                                        u32 v37 = At<u32>(a3, 0x3B4);
                                        u64 v38 = At<u64>(a4, 0x8);
                                        u32 v39 = (u32)At<u16>((void*)l1, 0x0);
                                        At<u32>(loc10, 0x10) = v37;
                                        u64 v40 = At<u64>((void*)v5, 0x8);
                                        At<u64>(loc10, 0x14) = 0xFFFFFFFF;
                                        At<u32>(loc10, 0x40) = 0xFFFFFFFF;
                                        At<u8>(loc10, 0x16C) = 0x0;
                                        At<u64>(loc10, 0x48) = 0x1;
                                        At<u64>(loc10, 0x50) = 0x0;
                                        Floats4f r7 = Fn_Init1E754C((loc10 + 0x170), a2, v38, (loc10 + 0x10), 0xFFFFFFFF);
                                        u64 xj7_0 = JUNK_X(0);
                                        u64 v41 = At<u64>(loc10, 0x178);
                                        u64 m31;
                                        if (v41 == 0) {
                                            m31 = xj7_0;
                                        } else {
                                            u64 t33 = (u64)&((Stride<16>*)(v40))[(u64)v39];
                                            u64 v42 = At<u64>((void*)v5, 0x60);
                                            u32 v43 = (u32)At<u8>((void*)t33, 0x2);
                                            At<u32>(loc10, 0x10) = 0x0;
                                            u64 t34 = (u64)(v42 + (u64)(u64)(u32)v43 * (u64)(u64)(u32)0x60u);
                                            u32 v44 = At<u32>((void*)t34, 0x58);
                                            At<u32>(loc10, 0x38) = v44;
                                            u32 v45 = At<u32>((void*)t34, 0x0);
                                            if (!(v45 == 0)) {
                                                u64 t35 = (u64)(v42 + (u64)(u64)(u32)v43 * (u64)(u64)(u32)0x60u);
                                                u64 t36 = (u64)(t35 + 0x28ull);
                                                u64 l2 = 0x0;
                                                u64 l3 = 0x0;
                                                u64 l4 = t36;
                                                for (;;) {
                                                    u64 v46 = At<u64>((void*)l4, -0x18);
                                                    u64 t37 = (u64)((u64)(u64)((loc10 + 0x18)) + ((u64)(s32)(u32)l3 << 4));
                                                    u32 v47 = At<u32>((void*)l4, -0x8);
                                                    u32 v48 = At<u32>((void*)l4, 0x0);
                                                    At<u32>((void*)t37, 0x8) = v47;
                                                    At<u32>((void*)t37, 0xC) = v48;
                                                    At<u64>((void*)t37, 0x0) = v46;
                                                    u32 v49 = At<u32>(loc10, 0x10);
                                                    u32 t38 = (u32)(v49 + 0x1u);
                                                    At<u32>(loc10, 0x10) = t38;
                                                    u32 v50 = At<u32>((void*)t34, 0x0);
                                                    if ((u64)((u64)l2 + 0x1) < (u64)v50) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                                        u64 nl3 = (u64)t38;
                                                        u64 nl4 = (u64)((u64)l4 + 0x28);
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            At<u32>(loc10, 0x40) = 0x0;
                                            u64 v51 = At<u64>((void*)v5, 0x70);
                                            At<u32>(loc10, 0x68) = 0xFFFFFFFF;
                                            u32 v52 = (u32)At<u8>((void*)t33, 0x3);
                                            u64 t39 = (u64)(v51 + (u64)(u64)(u32)v52 * (u64)(u64)(u32)0x28u);
                                            u64 v53 = At<u64>((void*)t39, 0x8);
                                            At<u64>(loc10, 0x0) = v53;
                                            u32 v54 = At<u32>((void*)t39, 0x18);
                                            At<u32>(loc10, 0x8) = v54;
                                            u32 v55 = At<u32>((void*)t39, 0x20);
                                            At<u32>(loc10, 0xC) = v55;
                                            u32 v56 = At<u32>((void*)t33, 0x4);
                                            u32 v57 = At<u32>((void*)t33, 0x8);
                                            Fn_710001E270(a2, (loc10 + 0x10), (loc10 + 0x0), 0x3, 0x0, (u64)v56, (u64)v57, r7.f0, r7.f1, r7.f2, r7.f3);
                                            u64 v58 = At<u64>(loc10, 0x178);
                                            u64 m25;
                                            if (v58 == 0) {
                                                m25 = v58;
                                            } else {
                                                u64 v59 = At<u64>((void*)v58, 0x0);
                                                u64 v60 = At<u64>(loc10, 0x170);
                                                u64 v61 = At<u64>((void*)v59, 0x58);
                                                u64 r9 = ((u64 (*)(u64, u64, void*))v61)(v58, v60, (loc10 + 0x180));
                                                m25 = r9;
                                            }
                                            m31 = m25;
                                        }
                                        u64 v62 = At<u64>(loc8, 0x0);
                                        if ((u64)((u64)l1 + 0x2) != v62) {
                                            u64 nl0 = m31;
                                            u64 nl1 = (u64)((u64)l1 + 0x2);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m38 = m31;
                                            break;
                                        }
                                    }
                                    m51 = m38;
                                }
                                u32 v63 = (u32)At<u8>(loc10, 0x2F0);
                                if (!(v63 == 0)) {
                                    u64 v64 = At<u64>(loc10, 0x2E0);
                                    u32 v65 = (u32)At<u8>(loc10, 0x2E8);
                                    At<u8>((void*)v64, 0x9B5) = (u8)v65;
                                    u32 v66 = At<u32>((void*)v64, 0x9B0);
                                    u64 v67 = At<u64>((void*)v64, 0x828);
                                    u64 v68 = At<u64>((void*)v64, 0x988);
                                    At<u8>((void*)v64, 0xAC9) = (u8)v65;
                                    u32 t40 = (u32)(v66 | 0x4u);
                                    At<u32>((void*)v64, 0x9B0) = t40;
                                    u32 v69 = At<u32>((void*)v64, 0xAC4);
                                    u64 t41 = (u64)((v67 == 0x0ull) ? (u64)((u64)v68 + 0xC) : (u64)((u64)v67 + 0xC));
                                    u32 t42 = (u32)(v69 | 0x4u);
                                    At<u32>((void*)v64, 0xAC4) = t42;
                                    u64 v70 = At<u64>((void*)t41, 0x0);
                                    u64 v71 = At<u64>((void*)t41, 0x8);
                                    At<u64>((void*)v64, 0xBD8) = v70;
                                    At<u64>((void*)v64, 0xBE0) = v71;
                                }
                                m76 = m51;
                            } else {
                                m76 = r4;
                            }
                            m94 = m76;
                        }
                        m113 = m94;
                    }
                    m133 = m113;
                }
                m157 = m133;
                m149 = 0.0f;
                m150 = 0.0f;
                m151 = 0.0f;
                m152 = 0.0f;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        return m157;
    }
}
