// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats3f Fn_SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");
bool Fn_WithinAngle(void*, u64, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj109D3F0 {
    u8 mData[1];
};

bool Fn_710109D3F0(Obj109D3F0* self, u64 a1, f32 f0) __asm__("Fn_710109D3F0");

// 0x710109D3F0
bool Fn_710109D3F0(Obj109D3F0* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    Floats3f r0 = Fn_SafeNormalized((u64)(u64)self);
    f32 t0 = __builtin_fabsf(r0.f0);
    f32 v0 = At<f32>(G_71013BEE0C, 0);
    bool m22;
    if (!(t0 < v0)) {
        Floats3f r1 = Fn_SafeNormalized(a1);
        f32 t1 = __builtin_fabsf(r1.f0);
        bool m4;
        if (!(t1 < v0)) {
            f32 v1 = At<f32>(G_71013BEF24, 0);
            f32 t2 = f0 * v1;
            At<f32>(locC, 0x0) = t2;
            bool r2 = Fn_WithinAngle(self, a1, (locC + 0x0));
            m4 = r2;
        } else {
            f32 t3 = __builtin_fabsf(r1.f1);
            bool m2;
            if (!(t3 < v0)) {
                f32 v2 = At<f32>(G_71013BEF24, 0);
                f32 t4 = f0 * v2;
                At<f32>(locC, 0x0) = t4;
                bool r3 = Fn_WithinAngle(self, a1, (locC + 0x0));
                m2 = r3;
            } else {
                f32 t5 = __builtin_fabsf(r1.f2);
                bool m0;
                if (t5 < v0) {
                    m0 = 0x0;  // cold
                } else {
                    f32 v3 = At<f32>(G_71013BEF24, 0);
                    f32 t6 = f0 * v3;
                    At<f32>(locC, 0x0) = t6;
                    bool r4 = Fn_WithinAngle(self, a1, (locC + 0x0));
                    m0 = r4;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m22 = m4;
    } else {
        f32 t7 = __builtin_fabsf(r0.f1);
        bool m20;
        if (!(t7 < v0)) {
            Floats3f r5 = Fn_SafeNormalized(a1);
            f32 t8 = __builtin_fabsf(r5.f0);
            bool m10;
            if (!(t8 < v0)) {
                f32 v4 = At<f32>(G_71013BEF24, 0);
                f32 t9 = f0 * v4;
                At<f32>(locC, 0x0) = t9;
                bool r6 = Fn_WithinAngle(self, a1, (locC + 0x0));
                m10 = r6;
            } else {
                f32 t10 = __builtin_fabsf(r5.f1);
                bool m8;
                if (!(t10 < v0)) {
                    f32 v5 = At<f32>(G_71013BEF24, 0);
                    f32 t11 = f0 * v5;
                    At<f32>(locC, 0x0) = t11;
                    bool r7 = Fn_WithinAngle(self, a1, (locC + 0x0));
                    m8 = r7;
                } else {
                    f32 t12 = __builtin_fabsf(r5.f2);
                    bool m6;
                    if (t12 < v0) {
                        m6 = 0x0;  // cold
                    } else {
                        f32 v6 = At<f32>(G_71013BEF24, 0);
                        f32 t13 = f0 * v6;
                        At<f32>(locC, 0x0) = t13;
                        bool r8 = Fn_WithinAngle(self, a1, (locC + 0x0));
                        m6 = r8;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m20 = m10;
        } else {
            f32 t14 = __builtin_fabsf(r0.f2);
            bool m18;
            if (t14 < v0) {
                m18 = 0x0;  // cold
            } else {
                Floats3f r9 = Fn_SafeNormalized(a1);
                f32 t15 = __builtin_fabsf(r9.f0);
                bool m16;
                if (!(t15 < v0)) {
                    f32 v7 = At<f32>(G_71013BEF24, 0);
                    f32 t16 = f0 * v7;
                    At<f32>(locC, 0x0) = t16;
                    bool r10 = Fn_WithinAngle(self, a1, (locC + 0x0));
                    m16 = r10;
                } else {
                    f32 t17 = __builtin_fabsf(r9.f1);
                    bool m14;
                    if (!(t17 < v0)) {
                        f32 v8 = At<f32>(G_71013BEF24, 0);
                        f32 t18 = f0 * v8;
                        At<f32>(locC, 0x0) = t18;
                        bool r11 = Fn_WithinAngle(self, a1, (locC + 0x0));
                        m14 = r11;
                    } else {
                        f32 t19 = __builtin_fabsf(r9.f2);
                        bool m12;
                        if (t19 < v0) {
                            m12 = 0x0;  // cold
                        } else {
                            f32 v9 = At<f32>(G_71013BEF24, 0);
                            f32 t20 = f0 * v9;
                            At<f32>(locC, 0x0) = t20;
                            bool r12 = Fn_WithinAngle(self, a1, (locC + 0x0));
                            m12 = r12;
                        }
                        m14 = m12;
                    }
                    m16 = m14;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    bool t21 = m22;
    return t21;
}
