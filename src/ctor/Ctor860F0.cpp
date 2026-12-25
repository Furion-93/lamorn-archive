// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101788140[] __asm__("g_7101788140");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj860F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x24];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    void* mUnk58;  // 0x58
    u8 mPad60[0x6D];
    u8 mUnkCD;  // 0xCD
    u8 mPadCE[0xD2];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x4];
    u16 mUnk1B8;  // 0x1B8
    u8 mPad1BA[0x16];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x8];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x54];
    u32 mUnk244;  // 0x244
    u32 mUnk248;  // 0x248
};

u64 Init860F0(Obj860F0* self, u64 a1, u64 a2, u64 a3);

// 0x71000860F0
u64 Init860F0(Obj860F0* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x180];
    u32 v0 = (u32)(s16)self->mUnk1B8;
    u32 v1 = self->mUnk1B0;
    u32 t0 = (u32)(v0 - v1);
    u32 t1 = (u32)(((s32)t0 < (s32)(u32)a1) ? t0 : (u32)a1);
    u64 m104;
    if (t1 != 0) {
        u64 v2 = self->mUnk38;
        At<void*>(frame, 0x38) = G_7101788140;
        At<void*>(frame, 0x40) = self;
        u64 v3 = self->mUnk48;
        At<void*>(frame, 0x48) = (u8*)self + 0x28;
        At<u64>(frame, 0x50) = v2;
        At<u64>(frame, 0x88) = 0x0;
        At<u64>(frame, 0x90) = 0x3F80000000000000;
        At<u64>(frame, 0x108) = a3;
        At<u64>(frame, 0x58) = v3;
        At<u64>(frame, 0x60) = 0x0;
        At<u16>(frame, 0x98) = 0x101;
        At<u64>(frame, 0xE8) = 0x0;
        At<u8>(frame, 0xF0) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        At<u64>(frame, 0x80) = 0x0;
        Fn_memset((u64)(u64)(frame + 0x9C), 0x0, 0x48);
        u64 v4 = self->mUnk00;
        self->mUnk58 = (frame + 0x38);
        u64 v5 = At<u64>((void*)v4, 0x20);
        u64 r1 = ((u64 (*)(void*))v5)(self);
        if (!(r1 == 0)) {
            u64 v6 = At<u64>((void*)r1, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x28);
            u64 r2 = ((u64 (*)(u64))v7)(r1);
            if (!((((u32)r2 >> 0) & 1) == 0)) {
                u64 v8 = At<u64>((void*)r1, 0x58);
                At<u64>(frame, 0x88) = v8;
            }
        }
        u32 v9 = self->mUnk1E0;
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v10 = At<f32>(frame, 0x90);
        f32 t3 = (f32)(s32)v9;
        u32 v11 = self->mUnk2C;
        At<u32>(frame, 0x9C) = v11;
        At<u32>(frame, 0xA0) = v9;
        At<f32>(frame, 0xA4) = t3;
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
        f32 m7;
        if (v9 == 0x1000000u) {
            At<u32>(frame, 0xAC) = 0x0;
            m7 = 0.0f;
        } else {
            f32 m6;
            if (v9 == 0) {
                m6 = 1.0f;
            } else {
                m6 = t3;
            }
            u64 v12 = At<u64>(frame, 0x10);
            u64 v13 = At<u64>(frame, 0x18);
            f32 t4 = (f32)(s32)v11;
            f32 t5 = v10 + t4;
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
            v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
            f32 t12 = t5 * vgetq_lane_f32(t11, 0);
            f32 t13 = 0.0f - t12;
            f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
            f32 t15 = t14 + -1.0f;
            f32 t16 = (t15 >= 0.0f) ? 1.0f : t14;
            At<f32>(frame, 0xAC) = t16;
            f32 t17 = t16 * 100.0f;
            m7 = t17;
        }
        f32 t18 = __builtin_bit_cast(f32, (u32)(m7 != m7 ? 0 : m7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m7));
        u32 t19 = (u32)(m7 != m7 ? 0 : m7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m7);
        u32 v14 = self->mUnk1B0;
        u32 t20 = (u32)(0x1Fu + v14 * 0x48u);
        u32 t21 = (u32)(v14 + t1);
        u32 t22 = (u32)(t20 & 0xFFFFFFE0u);
        f32 t23 = (f32)__builtin_bit_cast(s32, t18);
        u32 t24 = (u32)(~t22);
        u32 t25 = (u32)(t24 + t21 * 0x48u);
        At<u32>(frame, 0xA8) = t19;
        u64 v15 = self->mUnk1A8;
        u32 t26 = (u32)(t25 & 0xFFFFFFE0u);
        u32 t27 = (u32)(t26 + 0x20u);
        u64 t28 = (u64)(v15 + (u64)(s32)t22);
        u64 t29 = (u64)(s32)t27;
        f32 t30 = m7 - t23;
        At<f32>(frame, 0xB0) = t30;
        u64 r3 = Fn_memset(t28, 0x0, t29);
        u64 m96;
        if ((s32)t1 < (s32)0x1u) {
            m96 = r3;
        } else {
            At<void*>(frame, 0x8) = (frame + 0x50);
            At<u32>(frame, 0x2C) = t1;
            u64 m81;
            u64 l0 = a2;
            u64 l1 = 0x48;
            u64 l2 = 0x0;
            for (;;) {
                u64 v16 = (u64)(s32)self->mUnk1B0;
                u64 v17 = self->mUnk1A8;
                u64 t31 = (u64)(v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)(u32)l1);
                u32 t32 = (u32)((u32)v16 + 0x1u);
                self->mUnk1B0 = t32;
                u32 v18 = self->mUnk2C;
                At<u32>((void*)t31, 0x34) = 0x0;
                At<u32>((void*)t31, 0x4) = 0x0;
                At<u64>((void*)t31, 0x2C) = 0x0;
                At<void*>(frame, 0x30) = (u8*)t31 + 0x34;
                At<u32>((void*)t31, 0x0) = v18;
                At<u64>((void*)t31, 0x40) = 0x3F8000003F800000;
                At<u64>((void*)t31, 0x38) = 0x3F8000003F800000;
                u64 v19 = self->mUnk1A0;
                u64 v20 = At<u64>((void*)v19, 0x310);
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x20);
                ((void (*)(u64, void*, u32, void*))v22)(v20, (frame + 0x38), 0x0, (u8*)t31 + 0x4);
                u32 v23 = At<u32>((void*)t31, 0x4);
                u64 v24 = At<u64>(frame, 0x40);
                f32 t33 = (f32)(s32)v23;
                u64 v25 = At<u64>((void*)v24, 0x18);
                f32 v26 = At<f32>(frame, 0x90);
                u32 v27 = At<u32>((void*)v25, 0x8);
                At<u64>(frame, 0x78) = t31;
                At<u32>(frame, 0xB4) = 0x0;
                At<u32>(frame, 0xB8) = v23;
                At<f32>(frame, 0xBC) = t33;
                f32 m13;
                u64 m17;
                if (v23 == 0x1000000u) {
                    u64 v28 = At<u64>(frame, 0x108);
                    At<u32>(frame, 0xC4) = 0x0;
                    m13 = 0.0f;
                    m17 = v28;
                } else {
                    u64 v29 = At<u64>(frame, 0x108);
                    f32 m12;
                    if (v23 == 0) {
                        m12 = 1.0f;
                    } else {
                        m12 = t33;
                    }
                    u64 v30 = At<u64>(frame, 0x10);
                    u64 v31 = At<u64>(frame, 0x18);
                    f32 t34 = v26 + 0.0f;
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
                    f32 t36 = (v27 == 0x1u) ? 0.0f : t34;
                    v4f t37 = vcombine_f32(vrecpe_f32(vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vrecps_f32(vget_low_f32(t37), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrecps_f32(vget_low_f32(t39), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t40)), vdup_n_f32(0));
                    f32 t42 = t36 * vgetq_lane_f32(t41, 0);
                    f32 t43 = 0.0f - t42;
                    f32 t44 = (t43 >= 0.0f) ? 0.0f : t42;
                    f32 t45 = t44 + -1.0f;
                    f32 t46 = (t45 >= 0.0f) ? 1.0f : t44;
                    At<f32>(frame, 0xC4) = t46;
                    f32 t47 = t46 * 100.0f;
                    m13 = t47;
                    m17 = v29;
                }
                f32 t48 = __builtin_bit_cast(f32, (u32)(m13 != m13 ? 0 : m13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m13));
                u32 t49 = (u32)(m13 != m13 ? 0 : m13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m13);
                f32 t50 = (f32)__builtin_bit_cast(s32, t48);
                At<u32>(frame, 0xC0) = t49;
                u32 v32 = self->mUnk2C;
                f32 t51 = m13 - t50;
                At<f32>(frame, 0xC8) = t51;
                u32 v33 = At<u32>((void*)t31, 0x4);
                u32 t52 = (u32)(v33 + v32);
                At<u32>((void*)t31, 0x4) = t52;
                u64 t53 = (u64)(v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)(u32)l1);
                u64 v34 = At<u64>((void*)l0, 0x0);
                u32 v35 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)t53, 0x10) = v35;
                At<u64>((void*)t53, 0x8) = v34;
                u64 v36 = At<u64>((void*)l0, 0x0);
                u32 v37 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)t53, 0x1C) = v37;
                At<u64>((void*)t53, 0x14) = v36;
                u64 t54 = (u64)(t53 + 0x20ull);
                if (m17 != 0) {
                    u64 v38 = At<u64>((void*)m17, 0x0);
                    u32 v39 = At<u32>((void*)m17, 0x8);
                    At<void*>(frame, 0x108) = (u8*)m17 + 0xC;
                    At<u32>((void*)t54, 0x8) = v39;
                    At<u64>((void*)t54, 0x0) = v38;
                } else {
                    At<u64>(frame, 0x108) = 0x0;
                    At<u32>((void*)t54, 0x8) = 0x0;
                    At<u64>((void*)t54, 0x0) = 0x0;
                }
                u32 v40 = (u32)self->mUnkCD;
                if (!(((v40 >> 2) & 1) == 0)) {
                    u64 v41 = self->mUnk1A0;
                    u64 v42 = self->mUnk1D0;
                    u64 v43 = At<u64>((void*)v41, 0x18);
                    u32 v44 = At<u32>((void*)v41, 0x4D8);
                    u32 v45 = At<u32>((void*)v43, 0x2C);
                    u32 t55 = (u32)(v45 * (u32)v16);
                    u64 t56 = (u64)&((f32*)(v42))[(u64)(s32)t55];
                    At<u64>(frame, 0x60) = t56;
                    if (((v44 >> 30) & 1) != 0) {
                        u64 v46 = At<u64>(frame, 0x8);
                        u64 t57 = (u64)(((u64)v44 >> 26) & 0x7);
                        u32 t58 = (u32)(v44 & 0x7FFu);
                        u64 t59 = (u64)&((u64*)((u8*)v46))[t57];
                        u64 v47 = At<u64>((void*)t59, 0x0);
                        u64 t60 = (u64)&((f32*)((u8*)v47))[(u64)(u32)t58];
                        At<u32>((void*)t60, 0x0) = 0x0;
                    }
                    u32 v48 = (u32)(s16)At<u16>((void*)v43, 0x28);
                    if (!((s32)v48 < (s32)0x1u)) {
                        f32 l3 = t51;
                        f32 l4 = t50;
                        u64 l5 = 0x0;
                        u64 l6 = 0x0;
                        for (;;) {
                            u64 v49 = At<u64>((void*)v43, 0x18);
                            u64 t61 = (u64)(v49 + l6);
                            u64 v50 = At<u64>((void*)t61, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x10);
                            Floats2f r5 = ((Floats2f (*)(u64, void*, u32, u64, f32, f32, f32, f32))v51)(t61, (frame + 0x38), 0x0, t56, l3, l4, JUNK_S(2), JUNK_S(3));
                            u64 v52 = (u64)(s16)At<u16>((void*)v43, 0x28);
                            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v52) {
                                f32 nl3 = r5.f0;
                                f32 nl4 = r5.f1;
                                u64 nl5 = (u64)((u64)l5 + 0x1);
                                u64 nl6 = (u64)((u64)l6 + 0x18);
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v53 = self->mUnk1E8;
                if (!(v53 == 0)) {
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x48);
                    ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32))v55)(v53, (frame + 0x38), 0x0, (u8*)t31 + 0x38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                }
                u64 v56 = self->mUnk1A0;
                u64 v57 = At<u64>((void*)v56, 0x328);
                u64 m64;
                if (v57 == 0) {
                    m64 = v56;
                } else {
                    u64 v58 = At<u64>((void*)v57, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x28);
                    ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32))v59)(v57, (frame + 0x38), 0x0, (u8*)t31 + 0x2C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    u64 v60 = self->mUnk1A0;
                    m64 = v60;
                }
                u64 v61 = At<u64>((void*)m64, 0x338);
                u64 t62 = (u64)(t31 + 0x30ull);
                if (v61 == 0) {
                    f32 v62 = At<f32>((void*)t31, 0x2C);
                    At<f32>((void*)t62, 0x0) = v62;
                } else {
                    u64 v63 = At<u64>((void*)v61, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x28);
                    ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32))v64)(v61, (frame + 0x38), 0x0, t62, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                }
                u64 v65 = self->mUnk1A0;
                u32 v66 = At<u32>(frame, 0x2C);
                u64 v67 = At<u64>((void*)v65, 0x330);
                u64 m75;
                if (v67 != 0) {
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>(frame, 0x30);
                    u64 v70 = At<u64>((void*)v68, 0x28);
                    u64 r9 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32))v70)(v67, (frame + 0x38), 0x0, v69, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    m75 = r9;
                } else {
                    m75 = v67;
                }
                u32 v71 = self->mUnk244;
                u32 t63 = (u32)((u32)l2 + 0x1u);
                u32 v72 = self->mUnk248;
                u32 t64 = (u32)(v71 + 0x1u);
                u32 t65 = (u32)(v72 + 0x1u);
                self->mUnk244 = t64;
                self->mUnk248 = t65;
                if (t63 != v66) {
                    u64 nl0 = (u64)((u64)l0 + 0xC);
                    u64 nl1 = 0x48;
                    u64 nl2 = (u64)t63;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m81 = m75;
                    break;
                }
            }
            m96 = m81;
        }
        u64 v73 = At<u64>(frame, 0x40);
        if (!(v73 == 0)) {
            At<u64>((void*)v73, 0x58) = 0x0;
        }
        m104 = m96;
    } else {
        m104 = (u64)(u64)self;
    }
    return m104;
}
