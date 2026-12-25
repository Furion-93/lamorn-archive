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

extern u8 G_7101788140[] __asm__("g_7101788140");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjE1F1A8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x24];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x58];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x4];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0xD0];
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x300];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u64 mUnk4D0;  // 0x4D0
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x4];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x4];
    u64 mUnk4F0;  // 0x4F0
    u8 mPad4F8[0x60];
    u16 mUnk558;  // 0x558
};

void InitE1F1A8(ObjE1F1A8* self, u32 a1, f32 f0);

// 0x7100E1F1A8
void InitE1F1A8(ObjE1F1A8* self, u32 a1, f32 f0) {
    alignas(8) u8 frame[0xC8];
    u32 v0 = self->mUnkCC;
    self->mUnk2C = 0x0;
    self->mUnk30 = 0x0;
    u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
    u32 t1 = (u32)(t0 | 0x3000u);
    self->mUnkCC = t1;
    self->mUnkC4 = 0xFFFFFFFF;
    u64 v1 = (u64)(s32)self->mUnk68;
    if ((u32)v1 != 0) {
        u64 v2 = self->mUnk60;
        u64 t2 = (u64)(v1 << 3);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x0);
            u32 t3 = (u32)((u32)a1 & 0x1u);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0xD0);
            f32 r0 = ((f32 (*)(u64, u32))v5)(v3, (u64)t3);
            u64 xj0_0 = JUNK_X(0);
            u64 t4 = (u64)(l3 - 0x8ull);
            if (l3 == 0x8ull) {
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                u64 nl3 = t4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
    }
    u64 v6 = self->mUnk38;
    u64 v7 = self->mUnk48;
    self->mUnk1B0 = 0x0;
    At<void*>(frame, 0x0) = G_7101788140;
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = (u8*)self + 0x28;
    At<u64>(frame, 0x18) = v6;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x3F80000000000000;
    At<u16>(frame, 0x60) = 0x101;
    At<u64>(frame, 0xB0) = 0x0;
    At<u8>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0x20) = v7;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    Fn_memset((frame + 0x64), 0x0, 0x48);
    u64 v8 = self->mUnk00;
    self->mUnk58 = (frame + 0x0);
    u64 v9 = At<u64>((void*)v8, 0x20);
    u64 r2 = ((u64 (*)(void*))v9)(self);
    u64 m17;
    if (r2 == 0) {
        m17 = r2;
    } else {
        u64 v10 = At<u64>((void*)r2, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x28);
        u64 r3 = ((u64 (*)(u64))v11)(r2);
        if (!((((u32)r3 >> 0) & 1) == 0)) {
            u64 v12 = At<u64>((void*)r2, 0x58);
            At<u64>(frame, 0x50) = v12;
        }
        m17 = r3;
    }
    u32 v13 = self->mUnk1A8;
    f32 t5 = (f32)(s32)v13;
    f32 v14 = At<f32>(frame, 0x58);
    u32 v15 = self->mUnk2C;
    At<u32>(frame, 0x64) = v15;
    At<u32>(frame, 0x68) = v13;
    At<f32>(frame, 0x6C) = t5;
    f32 m20;
    f32 m22;
    if (v13 == 0x1000000u) {
        At<u32>(frame, 0x74) = 0x0;
        m20 = 0.0f;
        m22 = t5;
    } else {
        f32 m19;
        if (v13 == 0) {
            m19 = 1.0f;
        } else {
            m19 = t5;
        }
        f32 t6 = (f32)(s32)v15;
        f32 t7 = v14 + t6;
        v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m19, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
        f32 t15 = t7 * vgetq_lane_f32(t14, 0);
        f32 t16 = 0.0f - t15;
        f32 t17 = (t16 >= 0.0f) ? 0.0f : t15;
        f32 t18 = t17 + -1.0f;
        f32 t19 = (t18 >= 0.0f) ? 1.0f : t17;
        At<f32>(frame, 0x74) = t19;
        f32 t20 = t19 * 100.0f;
        m20 = t20;
        m22 = t18;
    }
    f32 t21 = __builtin_bit_cast(f32, (u32)(m20 != m20 ? 0 : m20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m20));
    u32 t22 = (u32)(m20 != m20 ? 0 : m20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m20);
    f32 t23 = (f32)__builtin_bit_cast(s32, t21);
    At<u32>(frame, 0x70) = t22;
    u64 v16 = self->mUnk1A0;
    f32 t24 = m20 - t23;
    At<f32>(frame, 0x78) = t24;
    u64 v17 = At<u64>((void*)v16, 0x10);
    u32 v18 = (u32)(s16)At<u16>((void*)v17, 0x28);
    u64 m36;
    if ((s32)v18 < (s32)0x1u) {
        m36 = m17;
    } else {
        u64 v19 = self->mUnk38;
        u64 m29;
        f32 l4 = t24;
        f32 l5 = t23;
        f32 l6 = m22;
        u64 l7 = m17;
        u64 l8 = 0x0;
        u64 l9 = 0x0;
        for (;;) {
            u64 v20 = At<u64>((void*)v17, 0x18);
            u64 t25 = (u64)(v20 + l8);
            u64 v21 = At<u64>((void*)t25, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x10);
            Floats3f r4 = ((Floats3f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v22)(t25, (frame + 0x0), (u64)v15, v19, l4, l5, l6, JUNK_S(3), JUNK_S(4));
            u64 xj4_0 = JUNK_X(0);
            u64 v23 = (u64)(s16)At<u16>((void*)v17, 0x28);
            if ((s64)(u64)((u64)l9 + 0x1) < (s64)v23) {
                f32 nl4 = r4.f0;
                f32 nl5 = r4.f1;
                f32 nl6 = r4.f2;
                u64 nl7 = xj4_0;
                u64 nl8 = (u64)((u64)l8 + 0x18);
                u64 nl9 = (u64)((u64)l9 + 0x1);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m29 = xj4_0;
                break;
            }
        }
        m36 = m29;
    }
    u32 v24 = (u32)self->mUnk558;
    u32 m61;
    u64 m58;
    if (((v24 >> 1) & 1) != 0) {
        u64 v25 = (u64)(s32)self->mUnk4B8;
        u32 m53;
        u64 m50;
        if ((u32)v25 == 0) {
            m53 = v24;
            m50 = m36;
        } else {
            u64 v26 = self->mUnk4C0;
            u64 t26 = (u64)(v25 << 4);
            u64 m43;
            u64 l10 = m36;
            u64 l11 = t26;
            u64 l12 = (u64)((u64)v26 + 0x8);
            for (;;) {
                u64 v27 = At<u64>((void*)l12, 0x0);
                u32 t27 = (u32)((u32)a1 & 0x1u);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0xD0);
                u64 r5 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32))v29)(v27, (u64)t27, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 t28 = (u64)(l11 - 0x10ull);
                if (l11 != 0x10ull) {
                    u64 nl10 = r5;
                    u64 nl11 = t28;
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m43 = r5;
                    break;
                }
            }
            u32 v30 = (u32)self->mUnk558;
            m53 = v30;
            m50 = m43;
        }
        m61 = m53;
        m58 = m50;
    } else {
        m61 = v24;
        m58 = m36;
    }
    u32 m84;
    u64 m81;
    if (((m61 >> 2) & 1) != 0) {
        u64 v31 = (u64)(s32)self->mUnk4C8;
        u32 m76;
        u64 m73;
        if ((u32)v31 == 0) {
            m76 = m61;
            m73 = m58;
        } else {
            u64 v32 = self->mUnk4D0;
            u64 t29 = (u64)(v31 << 4);
            u64 m66;
            u64 l13 = m58;
            u64 l14 = t29;
            u64 l15 = (u64)((u64)v32 + 0x8);
            for (;;) {
                u64 v33 = At<u64>((void*)l15, 0x0);
                u32 t30 = (u32)((u32)a1 & 0x1u);
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 v35 = At<u64>((void*)v34, 0xD0);
                u64 r6 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32))v35)(v33, (u64)t30, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 t31 = (u64)(l14 - 0x10ull);
                if (l14 != 0x10ull) {
                    u64 nl13 = r6;
                    u64 nl14 = t31;
                    u64 nl15 = (u64)((u64)l15 + 0x10);
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m66 = r6;
                    break;
                }
            }
            u32 v36 = (u32)self->mUnk558;
            m76 = v36;
            m73 = m66;
        }
        m84 = m76;
        m81 = m73;
    } else {
        m84 = m61;
        m81 = m58;
    }
    u32 m107;
    u64 m104;
    if (((m84 >> 3) & 1) != 0) {
        u64 v37 = (u64)(s32)self->mUnk4D8;
        u32 m99;
        u64 m96;
        if ((u32)v37 == 0) {
            m99 = m84;
            m96 = m81;
        } else {
            u64 v38 = self->mUnk4E0;
            u64 t32 = (u64)(v37 << 4);
            u64 m89;
            u64 l16 = m81;
            u64 l17 = t32;
            u64 l18 = (u64)((u64)v38 + 0x8);
            for (;;) {
                u64 v39 = At<u64>((void*)l18, 0x0);
                u32 t33 = (u32)((u32)a1 & 0x1u);
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0xD0);
                u64 r7 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32))v41)(v39, (u64)t33, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 t34 = (u64)(l17 - 0x10ull);
                if (l17 != 0x10ull) {
                    u64 nl16 = r7;
                    u64 nl17 = t34;
                    u64 nl18 = (u64)((u64)l18 + 0x10);
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m89 = r7;
                    break;
                }
            }
            u32 v42 = (u32)self->mUnk558;
            m99 = v42;
            m96 = m89;
        }
        m107 = m99;
        m104 = m96;
    } else {
        m107 = m84;
        m104 = m81;
    }
    u64 m127;
    if (((m107 >> 4) & 1) != 0) {
        u64 v43 = (u64)(s32)self->mUnk4E8;
        u64 m119;
        if ((u32)v43 == 0) {
            m119 = m104;
        } else {
            u64 v44 = self->mUnk4F0;
            u64 t35 = (u64)(v43 << 4);
            u64 m112;
            u64 l19 = m104;
            u64 l20 = t35;
            u64 l21 = (u64)((u64)v44 + 0x8);
            for (;;) {
                u64 v45 = At<u64>((void*)l21, 0x0);
                u32 t36 = (u32)((u32)a1 & 0x1u);
                u64 v46 = At<u64>((void*)v45, 0x0);
                u64 v47 = At<u64>((void*)v46, 0xD0);
                u64 r8 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32))v47)(v45, (u64)t36, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 t37 = (u64)(l20 - 0x10ull);
                if (l20 != 0x10ull) {
                    u64 nl19 = r8;
                    u64 nl20 = t37;
                    u64 nl21 = (u64)((u64)l21 + 0x10);
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m112 = r8;
                    break;
                }
            }
            m119 = m112;
        }
        m127 = m119;
    } else {
        m127 = m104;
    }
    u64 v48 = At<u64>(frame, 0x8);
    if (!(v48 == 0)) {
        At<u64>((void*)v48, 0x58) = 0x0;
    }

}
