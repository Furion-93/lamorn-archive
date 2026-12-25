// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_7100D4CA50(void*, void*, f32, f32) __asm__("Fn_7100D4CA50");
bool Fn_IsLongEnough2A87950(void*) __asm__("_Z19IsLongEnough2A87950PKf");
Floats4f Fn_Normalize2(void*, f32, f32, f32, f32) __asm__("_Z10Normalize2PK4Vec2");

struct ObjF1F584 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x10];
    f32 mUnk20;  // 0x20
};

u32 Fn_7100F1F584(ObjF1F584* self, u8* a1) __asm__("Fn_7100F1F584");

// 0x7100F1F584
u32 Fn_7100F1F584(ObjF1F584* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc68[0x8];
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 t0 = v0 - v2;
    f32 v3 = self->mUnk0C;
    f32 t1 = v1 - v3;
    At<f32>(loc68, 0x0) = t0;
    At<f32>(loc68, 0x4) = t1;
    bool r0 = Fn_IsLongEnough2A87950(self);
    u32 m41;
    if (!r0) {
        m41 = 0x0;
    } else {
        bool r1 = Fn_IsLongEnough2A87950((u8*)self + 0x8);
        u32 m38;
        if (!r1) {
            m38 = 0x0;
        } else {
            bool r2 = Fn_IsLongEnough2A87950((loc68 + 0x0));
            u32 m35;
            if (!r2) {
                m35 = 0x0;
            } else {
                Floats4f r3 = Fn_Normalize2((loc68 + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                f32 v4 = self->mUnk00;
                f32 v5 = self->mUnk04;
                f32 t2 = -(v5);
                f32 t3 = -(v4);
                At<f32>(loc18, 0x0) = t3;
                At<f32>(loc18, 0x4) = t2;
                f32 t4 = -(v5 * r3.f1);
                f32 t5 = __builtin_elementwise_fma(-(r3.f0), v4, t4);
                u32 m33;
                u32 m34;
                f32 m25;
                if (!(t5 > 0.0f)) {
                    f32 v6 = self->mUnk08;
                    f32 v7 = self->mUnk0C;
                    f32 t6 = -(v7);
                    f32 t7 = -(v6);
                    At<f32>(loc10, 0x0) = t7;
                    At<f32>(loc10, 0x4) = t6;
                    f32 t8 = r3.f1 * v7;
                    f32 t9 = __builtin_elementwise_fma(r3.f0, v6, t8);
                    u32 m23;
                    u32 m24;
                    f32 m15;
                    if (!(t9 > 0.0f)) {
                        f32 t10 = r3.f0 * t2;
                        f32 t11 = __builtin_elementwise_fma(r3.f1, v4, t10);
                        f32 t12 = v7 * v7;
                        f32 t13 = __builtin_elementwise_fma(v6, v6, t12);
                        f32 t14 = -(r3.f0);
                        f32 t15 = -(r3.f1);
                        f32 t16 = v5 * v5;
                        f32 t17 = __builtin_elementwise_fma(v4, v4, t16);
                        f32 t18 = (!(t11 <= 0.0f)) ? t15 : r3.f1;
                        f32 t19 = (!(t11 <= 0.0f)) ? r3.f0 : t14;
                        f32 m8;
                        f32 m10;
                        f32 m9;
                        f32 m11;
                        if (t17 <= t13) {
                            f32 v8 = self->mUnk20;
                            f32 t20 = t18 * v8;
                            f32 t21 = t19 * v8;
                            f32 t22 = v4 + t20;
                            f32 t23 = v5 + t21;
                            At<f32>(loc8, 0x0) = t22;
                            At<f32>(loc8, 0x4) = t23;
                            Floats2f r4 = Fn_7100D4CA50((loc8 + 0x0), (u8*)self + 0x24, t22, t23);
                            f32 t24 = r3.f1 * r3.f1;
                            f32 t25 = __builtin_elementwise_fma(r3.f0, r3.f0, t24);
                            u32 t26 = __builtin_bit_cast(u32, t25);
                            f32 m2;
                            f32 m3;
                            f32 m0;
                            f32 m1;
                            if ((!((u32)(t26 & 0x7F800000u) == 0)) || ((u32)(t26 & 0x7FFFFFu) != 0)) {
                                f32 t32 = r3.f1 * r4.f1;
                                f32 t33 = __builtin_elementwise_fma(r4.f0, r3.f0, t32);
                                f32 t34 = t33 / t25;
                                f32 t35 = t34 * t14;
                                f32 t36 = t34 * t15;
                                m2 = t35;
                                m3 = t36;
                            } else {
                                m0 = 0.0f;
                                m1 = 0.0f;
                                m2 = m0;
                                m3 = m1;
                            }
                            m8 = r4.f0;
                            m10 = m2;
                            m9 = r4.f1;
                            m11 = m3;
                        } else {
                            f32 v9 = self->mUnk20;
                            f32 t37 = t18 * v9;
                            f32 t38 = t19 * v9;
                            f32 t39 = v6 + t37;
                            f32 t40 = v7 + t38;
                            At<f32>(loc8, 0x0) = t39;
                            At<f32>(loc8, 0x4) = t40;
                            Floats2f r5 = Fn_7100D4CA50((loc8 + 0x0), (u8*)self + 0x24, t40, t39);
                            f32 t41 = r3.f1 * r3.f1;
                            f32 t42 = __builtin_elementwise_fma(r3.f0, r3.f0, t41);
                            u32 t43 = __builtin_bit_cast(u32, t42);
                            f32 m6;
                            f32 m7;
                            f32 m4;
                            f32 m5;
                            if ((!((u32)(t43 & 0x7F800000u) == 0)) || ((u32)(t43 & 0x7FFFFFu) != 0)) {
                                f32 t51 = -(r5.f0);
                                f32 t52 = -(r5.f1);
                                f32 t53 = r3.f1 * t52;
                                f32 t54 = __builtin_elementwise_fma(t51, r3.f0, t53);
                                f32 t55 = t54 / t42;
                                f32 t56 = r3.f0 * t55;
                                f32 t57 = r3.f1 * t55;
                                m6 = t56;
                                m7 = t57;
                            } else {
                                m4 = 0.0f;
                                m5 = 0.0f;
                                m6 = m4;
                                m7 = m5;
                            }
                            m8 = r5.f0;
                            m10 = m6;
                            m9 = r5.f1;
                            m11 = m7;
                        }
                        f32 t58 = m8 + m10;
                        f32 t59 = m9 + m11;
                        u32 t60 = __builtin_bit_cast(u32, t18);
                        u32 t61 = __builtin_bit_cast(u32, t19);
                        f32 t62 = t19 * t59;
                        f32 t63 = __builtin_elementwise_fma(t58, t18, t62);
                        m23 = t60;
                        m24 = t61;
                        m15 = t63;
                    } else {
                        Floats2f r6 = ((Floats2f (*)(void*, f32, f32, f32, f32))Fn_Normalize2)((loc10 + 0x0), v4, v5, v6, v7);
                        f32 v10 = self->mUnk20;
                        f32 v11 = self->mUnk08;
                        f32 v12 = self->mUnk0C;
                        f32 t64 = r6.f0 * v10;
                        f32 t65 = r6.f1 * v10;
                        f32 t66 = v11 + t64;
                        f32 t67 = t65 + v12;
                        At<f32>(loc8, 0x0) = t66;
                        At<f32>(loc8, 0x4) = t67;
                        Floats2f r7 = Fn_7100D4CA50((loc8 + 0x0), (u8*)self + 0x24, t67, t66);
                        u32 t68 = __builtin_bit_cast(u32, r6.f0);
                        f32 t69 = r6.f1 * r7.f1;
                        f32 t70 = __builtin_elementwise_fma(r7.f0, r6.f0, t69);
                        u32 t71 = __builtin_bit_cast(u32, r6.f1);
                        m23 = t68;
                        m24 = t71;
                        m15 = t70;
                    }
                    m33 = m23;
                    m34 = m24;
                    m25 = m15;
                } else {
                    Floats2f r8 = ((Floats2f (*)(void*, f32, f32, f32, f32))Fn_Normalize2)((loc18 + 0x0), v4, v5, t5, r3.f3);
                    f32 v13 = self->mUnk20;
                    f32 v14 = self->mUnk00;
                    f32 v15 = self->mUnk04;
                    f32 t72 = r8.f0 * v13;
                    f32 t73 = r8.f1 * v13;
                    f32 t74 = v14 + t72;
                    f32 t75 = t73 + v15;
                    At<f32>(loc10, 0x0) = t74;
                    At<f32>(loc10, 0x4) = t75;
                    Floats2f r9 = Fn_7100D4CA50((loc10 + 0x0), (u8*)self + 0x24, t75, t74);
                    u32 t76 = __builtin_bit_cast(u32, r8.f0);
                    [[gnu::nodebug]] f32 t77 = r8.f1 * r9.f1;
                    f32 t78 = __builtin_elementwise_fma(r9.f0, r8.f0, t77);
                    u32 t79 = __builtin_bit_cast(u32, r8.f1);
                    m33 = t76;
                    m34 = t79;
                    m25 = t78;
                }
                u64 t80 = (u64)((u64)m33 | ((u64)m34 << 32));
                At<u64>(a1, 0x0) = t80;
                At<f32>(a1, 0x8) = m25;
                m35 = 0x1;
            }
            m38 = m35;
        }
        m41 = m38;
    }
    return m41;
}
