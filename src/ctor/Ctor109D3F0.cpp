// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats3f SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");
bool WithinAngle(void*, u64, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj109D3F0;

bool Fn_710109D3F0(Obj109D3F0* self, u64 a1, f32 f0) __asm__("Fn_710109D3F0");

// 0x710109D3F0
bool Fn_710109D3F0(Obj109D3F0* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    asm("" : "+w"(f0));
    Floats3f r0 = SafeNormalized((u64)self);
    f32 v0 = At<f32>(kNearlyEqualEps, 0);
    bool m22;
    if (!(__builtin_fabsf(r0.f0) < v0)) {
        Floats3f r1 = SafeNormalized(a1);
        bool m4;
        if (!(__builtin_fabsf(r1.f0) < v0)) {
            At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
            bool r2 = WithinAngle(self, a1, locC);
            m4 = r2;
        } else {
            bool m2;
            if (!(__builtin_fabsf(r1.f1) < v0)) {
                At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                bool r3 = WithinAngle(self, a1, locC);
                m2 = r3;
            } else {
                bool m0;
                if (__builtin_fabsf(r1.f2) < v0) {
                    m0 = 0;  // cold
                } else {
                    At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                    bool r4 = WithinAngle(self, a1, locC);
                    m0 = r4;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m22 = m4;
    } else {
        bool m20;
        if (!(__builtin_fabsf(r0.f1) < v0)) {
            Floats3f r5 = SafeNormalized(a1);
            bool m10;
            if (!(__builtin_fabsf(r5.f0) < v0)) {
                At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                bool r6 = WithinAngle(self, a1, locC);
                m10 = r6;
            } else {
                bool m8;
                if (!(__builtin_fabsf(r5.f1) < v0)) {
                    At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                    bool r7 = WithinAngle(self, a1, locC);
                    m8 = r7;
                } else {
                    bool m6;
                    if (__builtin_fabsf(r5.f2) < v0) {
                        m6 = 0;  // cold
                    } else {
                        At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                        bool r8 = WithinAngle(self, a1, locC);
                        m6 = r8;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m20 = m10;
        } else {
            bool m18;
            if (__builtin_fabsf(r0.f2) < v0) {
                m18 = 0;  // cold
            } else {
                Floats3f r9 = SafeNormalized(a1);
                bool m16;
                if (!(__builtin_fabsf(r9.f0) < v0)) {
                    At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                    bool r10 = WithinAngle(self, a1, locC);
                    m16 = r10;
                } else {
                    bool m14;
                    if (!(__builtin_fabsf(r9.f1) < v0)) {
                        At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                        bool r11 = WithinAngle(self, a1, locC);
                        m14 = r11;
                    } else {
                        bool m12;
                        if (__builtin_fabsf(r9.f2) < v0) {
                            m12 = 0;  // cold
                        } else {
                            At<f32>(locC, 0) = f0 * At<f32>(kDegToRadCF, 0);
                            bool r12 = WithinAngle(self, a1, locC);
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
    return m22;
}
