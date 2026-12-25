// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));

struct ObjE95850 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x14];
    u8 mUnk4C;  // 0x4C
};

f32 InitE95850(ObjE95850* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E95850
f32 InitE95850(ObjE95850* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk4C;
    f32 m40;
    f32 m41;
    f32 m42;
    if (v0 == 0) {
        m40 = f0;
        m41 = f2;
        m42 = f3;
    } else {
        u32 v1 = self->mUnk18;
        u64 m9;
        if ((s32)v1 < (s32)0x1u) {
            m9 = (u64)v1;
        } else {
            u64 m5;
            f32 l0 = f0;
            u64 l1 = 0x0;
            u64 l2 = 0x0;
            for (;;) {
                u64 v2 = self->mUnk20;
                u64 t0 = (u64)(v2 + l1);
                f32 v3 = At<f32>((void*)t0, 0x40);
                f32 m0;
                if (!(v3 <= 0.0f)) {
                    m0 = v3;
                } else {
                    f32 v4 = At<f32>((void*)t0, 0x30);
                    m0 = v4;
                }
                u64 v5 = self->mUnk10;
                f32 v6 = At<f32>((void*)v5, 0x14);
                u64 v7 = self->mUnk30;
                f32 t1 = m0 - v6;
                f32 t2 = v6 - t1;
                f32 t3 = (t2 >= 0.0f) ? v6 : t1;
                u64 t4 = (u64)&((f32*)(v7))[l2];
                At<f32>((void*)t4, 0x0) = t3;
                u64 v8 = (u64)(s32)self->mUnk18;
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v8) {
                    f32 nl0 = t3;
                    u64 nl1 = (u64)((u64)l1 + 0x68);
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m5 = v8;
                    break;
                }
            }
            m9 = m5;
        }
        f32 t5 = (f32)(s32)(u32)m9;
        u32 v9 = self->mUnk28;
        f32 t6 = 360.0f / t5;
        f32 v10 = At<f32>(G_71013BEF24, 0);
        u64 v11 = self->mUnk10;
        f32 t7 = t6 * v10;
        f32 v12 = At<f32>((void*)v11, 0x18);
        f32 v13 = At<f32>(G_71013BE4D4, 0);
        [[gnu::nodebug]] f32 t8 = t7 * v13;
        f32 t9 = v12 * t8;
        f32 m31;
        f32 m32;
        u64 l3 = 0x0;
        u64 l4 = (u64)v9;
        u64 l5 = 0x0;
        for (;;) {
            u32 t10 = (u32)((u32)l5 + 0x1u);
            u64 v14 = self->mUnk30;
            u32 t11 = (u32)((u32)l4 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)(u32)l4 == -1) ? (s32)t10 : (s32)t10 / (s32)(u32)l4);
            u64 t12 = (u64)&((f32*)(v14))[(u64)(s32)(u32)l5];
            f32 v15 = At<f32>((void*)t12, 0x0);
            u32 t13 = (u32)(t10 - t11 * (u32)l4);
            u64 t14 = (u64)&((f32*)(v14))[(u64)(s32)t13];
            f32 v16 = At<f32>((void*)t14, 0x0);
            f32 t15 = t9 + v16;
            u64 m26;
            f32 m23;
            f32 m24;
            if (!(v15 > t15)) {
                f32 t16 = t9 + v15;
                u64 t17 = (u64)(s32)t13;
                f32 t18 = v16 - t16;
                f32 t19 = (t18 >= 0.0f) ? t16 : v16;
                u64 t20 = (u64)&((f32*)(v14))[t17];
                At<f32>((void*)t20, 0x0) = t19;
                m26 = l3;
                m23 = t19;
                m24 = t16;
            } else {
                f32 t21 = t15 + -1.1920928955078125e-07f;
                u64 t22 = (u64)(s32)(u32)l5;
                u64 t23 = (u64)&((f32*)(v14))[t22];
                At<f32>((void*)t23, 0x0) = t21;
                u32 v17 = self->mUnk28;
                f32 m17;
                f32 m18;
                if ((s32)v17 < (s32)0x1u) {
                    m17 = t21;
                    m18 = t15;
                } else {
                    u32 t24 = (u32)(v17 + (u32)l5);
                    f32 m11;
                    f32 m12;
                    u64 l6 = (u64)t24;
                    for (;;) {
                        u32 v18 = self->mUnk28;
                        u32 t25 = (u32)(v18 == 0 ? 0 : ((s32)(u32)l6 == (u32)1 << 31 && (s32)v18 == -1) ? (s32)(u32)l6 : (s32)(u32)l6 / (s32)v18);
                        u32 t26 = (u32)((u32)l6 - t25 * v18);
                        u32 t27 = (u32)((u32)l6 - 0x1u);
                        u32 t28 = (u32)(v18 == 0 ? 0 : ((s32)t27 == (u32)1 << 31 && (s32)v18 == -1) ? (s32)t27 : (s32)t27 / (s32)v18);
                        u32 prod1 = t28 * v18;
                        u32 t29 = (u32)(t27 - prod1);
                        u64 v19 = self->mUnk30;
                        u64 t30 = (u64)&((f32*)(v19))[(u64)(s32)t26];
                        f32 v20 = At<f32>((void*)t30, 0x0);
                        u64 t31 = (u64)&((f32*)(v19))[(u64)(s32)t29];
                        f32 v21 = At<f32>((void*)t31, 0x0);
                        f32 t32 = t9 + v20;
                        if (!(v21 > t32)) {
                            m11 = t32;
                            m12 = v21;
                            break;
                        } else {
                            f32 t33 = t32 + -1.1920928955078125e-07f;
                            u64 t34 = (u64)(s32)t29;
                            u64 t35 = (u64)&((f32*)(v19))[t34];
                            At<f32>((void*)t35, 0x0) = t33;
                            if ((s32)t27 > (s32)(u32)l5) {
                                l6 = (u64)t27;
                                continue;
                            } else {
                                m11 = t33;
                                m12 = v21;
                                break;
                            }
                        }
                    }
                    m17 = m11;
                    m18 = m12;
                }
                m26 = (u64)(u32)l5;
                m23 = m17;
                m24 = m18;
            }
            u32 v22 = self->mUnk28;
            u32 t36 = (u32)(v22 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v22 == -1) ? (s32)t10 : (s32)t10 / (s32)v22);
            u32 t37 = (u32)(t10 - t36 * v22);
            if (t37 != (u32)m26) {
                u64 nl3 = m26;
                u64 nl4 = (u64)v22;
                u64 nl5 = (u64)t37;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m31 = m23;
                m32 = m24;
                break;
            }
        }
        m40 = t9;
        m41 = m31;
        m42 = m32;
    }
    return m40;
}
