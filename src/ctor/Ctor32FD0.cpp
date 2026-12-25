// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BED44[] __asm__("g_71013BED44") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj32FD0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

Floats4f Init32FD0(Obj32FD0* self, u8* a1);

// 0x7100032FD0
Floats4f Init32FD0(Obj32FD0* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk0C;
    f32 v1 = self->mUnk10;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = At<f32>(a1, 0x8);
    f32 t0 = v1 * v3;
    f32 t1 = __builtin_elementwise_fma(v0, v2, t0);
    f32 v5 = self->mUnk14;
    f32 v6 = self->mUnk18;
    f32 t2 = __builtin_elementwise_fma(v5, v4, t1);
    f32 t3 = v0 * t2;
    f32 t4 = v1 * t2;
    f32 t5 = v5 * t2;
    f32 t6 = v2 - t3;
    f32 t7 = __builtin_fabsf(v2 - t3);
    f32 v7 = At<f32>(G_71013BEE0C, 0);
    f32 t8 = v3 - t4;
    f32 t9 = v4 - t5;
    At<f32>(loc4, 0x0) = t6;
    At<f32>(loc4, 0x4) = t8;
    At<f32>(loc4, 0x8) = t9;
    f32 m22;
    f32 m23;
    f32 m21;
    if (!(t7 < v7)) {
        m22 = t8;
        m23 = t6;
        m21 = t9;
    } else {
        f32 t10 = __builtin_fabsf(v3 - t4);
        f32 m16;
        f32 m17;
        f32 m15;
        if (!(t10 < v7)) {
            m16 = t8;
            m17 = t6;
            m15 = t9;
        } else {
            f32 t11 = __builtin_fabsf(v4 - t5);
            f32 m11;
            f32 m12;
            f32 m10;
            if (t11 < v7) {
                f32 t12 = __builtin_fabsf(v3 - v2);  // cold
                f32 t13 = -(v2);  // cold
                f32 m6;  // cold
                f32 m8;  // cold
                f32 m7;  // cold
                if (!(t12 < v7)) {  // cold
                    m6 = v3;  // cold
                    m8 = t13;  // cold
                    m7 = v4;  // cold
                } else {
                    f32 t14 = __builtin_fabsf(t13 - v3);  // warm 1
                    f32 m3;  // warm 1
                    f32 m5;  // warm 1
                    f32 m4;  // warm 1
                    if (!(t14 < v7)) {  // warm 1
                        m3 = v3;  // warm 1
                        m5 = t13;  // warm 1
                        m4 = v4;  // warm 1
                    } else {
                        f32 t15 = __builtin_fabsf(v4 - v4);  // warm 1
                        f32 m0;  // warm 1
                        f32 m2;  // warm 1
                        f32 m1;  // warm 1
                        if (t15 < v7) {  // warm 1
                            m0 = v4;  // warm 1
                            m2 = v3;  // warm 1
                            m1 = t13;  // warm 1
                        } else {
                            m0 = v3;  // warm 1
                            m2 = t13;  // warm 1
                            m1 = v4;  // warm 1
                        }
                        m3 = m0;  // warm 1
                        m5 = m2;  // warm 1
                        m4 = m1;  // warm 1
                    }
                    m6 = m3;  // warm 1
                    m8 = m5;  // warm 1
                    m7 = m4;  // warm 1
                }
                At<f32>(loc4, 0x0) = m6;  // warm 1
                At<f32>(loc4, 0x4) = m8;  // warm 1
                At<f32>(loc4, 0x8) = m7;  // warm 1
                m11 = m8;  // warm 1
                m12 = m6;  // warm 1
                m10 = m7;  // warm 1
            } else {
                m11 = t8;
                m12 = t6;
                m10 = t9;
            }
            m16 = m11;
            m17 = m12;
            m15 = m10;
        }
        m22 = m16;
        m23 = m17;
        m21 = m15;
    }
    f32 t16 = v1 * m22;
    f32 t17 = __builtin_elementwise_fma(m23, v0, t16);
    f32 v8 = At<f32>(G_71013BED44, 0);
    f32 t18 = __builtin_elementwise_fma(m21, v5, t17);
    f32 t19 = __builtin_fabsf(t18);
    if (!(!(t19 > v8))) {
        f32 m28;
        f32 m27;
        f32 m29;
        f32 l0 = t18;
        f32 l1 = m21;
        f32 l2 = m22;
        f32 l3 = m23;
        u64 l4 = 0x0;
        for (;;) {
            f32 t20 = v0 * l0;
            f32 t21 = v1 * l0;
            f32 t22 = v5 * l0;
            f32 t23 = l3 - t20;
            f32 t24 = l2 - t21;
            f32 t25 = l1 - t22;
            f32 t26 = v1 * t24;
            f32 t27 = __builtin_elementwise_fma(t23, v0, t26);
            f32 t28 = __builtin_elementwise_fma(t25, v5, t27);
            f32 t29 = __builtin_fabsf(t28);
            u32 t30 = (u32)((u32)l4 + 0x1u);
            if ((t29 > v8) ? (u32)l4 < 0x4u : 0) {
                f32 nl0 = t28;
                f32 nl1 = t25;
                f32 nl2 = t24;
                f32 nl3 = t23;
                u64 nl4 = (u64)t30;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m28 = t24;
                m27 = t25;
                m29 = t23;
                break;
            }
        }
        At<f32>(loc4, 0x4) = m28;
        At<f32>(loc4, 0x8) = m27;
        At<f32>(loc4, 0x0) = m29;
    }
    f32 t31 = (t2 >= 0.0f) ? 1.0f : -1.0f;
    f32 t32 = v5 * t31;
    f32 t33 = v1 * t31;
    f32 t34 = v0 * t31;
    f32 t35 = v6 * t32;
    f32 t36 = v6 * t33;
    f32 t37 = v6 * t34;
    Floats3f r0 = Fn_SafeNormalized((loc4 + 0x0));
    f32 v9 = self->mUnk1C;
    f32 t38 = v9 * r0.f0;
    f32 t39 = v9 * r0.f1;
    f32 t40 = v9 * r0.f2;
    f32 v10 = self->mUnk00;
    f32 v11 = self->mUnk04;
    f32 v12 = self->mUnk08;
    f32 t41 = t35 + v12;
    f32 t42 = t36 + v11;
    f32 t43 = t37 + v10;
    f32 t44 = t40 + t41;
    f32 t45 = t39 + t42;
    f32 t46 = t43 + t38;
    return {t46, t45, t44, t43};
}
