// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Result Fn_7100030DE0(void*, u64, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(void*, u64) __asm__("Fn_7100031550");
Result Fn_71000316D0(void*, u64) __asm__("Fn_71000316D0");
Result Fn_7100031880(void*, u64) __asm__("Fn_7100031880");
Floats3f Fn_71002EA6A4(void*, void*) __asm__("Fn_71002EA6A4");
Floats4f Fn_7100773690(void*, u64) __asm__("Fn_7100773690");
Floats3f Fn_7100947410(void*, void*) __asm__("Fn_7100947410");
Floats3f Fn_71009474BC(void*, void*) __asm__("Fn_71009474BC");
Floats3f Fn_71009475C8(void*, void*) __asm__("Fn_71009475C8");
Floats3f Fn_7100947750(void*, void*) __asm__("Fn_7100947750");
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_PointRef03CD70_WorldPos(void*, u64) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");

struct Obj1031D30 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Init1031D30(Obj1031D30* self, u8* a1, u64 a2);

// 0x7101031D30
Floats3f Init1031D30(Obj1031D30* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    f32 m74;
    f32 m75;
    f32 m76;
    u64 m80;
    if ((s32)(u32)r0 > (s32)0x6C7E0ADu) {
        f32 m13;
        f32 m14;
        f32 m15;
        u64 m17;
        if ((u32)r0 == 0x6C7E0AEu) {
            new ((loc8 + 0x0)) Result(Fn_7100031550(a1, a2));
            Floats3f r2 = Fn_71009474BC((loc8 + 0x0), self);
            u64 xj2_0 = JUNK_X(0);
            m13 = r2.f0;
            m14 = r2.f1;
            m15 = r2.f2;
            m17 = xj2_0;
        } else {
            f32 m6;
            f32 m7;
            f32 m8;
            u64 m10;
            if ((u32)r0 == 0x32FA4C2Du) {
                new ((loc8 + 0x0)) Result(Fn_71000316D0(a1, a2));
                Floats3f r4 = Fn_71002EA6A4((loc8 + 0x0), self);
                u64 xj4_0 = JUNK_X(0);
                m6 = r4.f0;
                m7 = r4.f1;
                m8 = r4.f2;
                m10 = xj4_0;
            } else {
                f32 m0;
                f32 m1;
                f32 m2;
                u64 m3;
                if ((u32)r0 != 0x6EDE23E6u) {
                    m0 = 0.0f;
                    m1 = 1.0f;
                    m2 = 0.0f;
                    m3 = r0;
                } else {
                    Floats4f r5 = Fn_7100773690(a1, a2);
                    At<f32>(loc8, 0x0) = r5.f0;
                    At<f32>(loc8, 0x4) = r5.f1;
                    At<f32>(loc8, 0x8) = r5.f2;
                    At<f32>(loc8, 0xC) = r5.f3;
                    Floats3f r6 = Fn_7100947410((loc8 + 0x0), self);
                    u64 xj6_0 = JUNK_X(0);
                    m0 = r6.f0;
                    m1 = r6.f1;
                    m2 = r6.f2;
                    m3 = xj6_0;
                }
                m6 = m0;
                m7 = m1;
                m8 = m2;
                m10 = m3;
            }
            m13 = m6;
            m14 = m7;
            m15 = m8;
            m17 = m10;
        }
        m74 = m13;
        m75 = m14;
        m76 = m15;
        m80 = m17;
    } else {
        f32 m63;
        f32 m64;
        f32 m65;
        u64 m69;
        if ((u32)r0 == 0x80DA4F71u) {
            new ((loc8 + 0x0)) Result(Fn_7100030DE0(a1, a2, JUNK_S(0)));
            Floats3f r8 = Fn_7100947750((loc8 + 0x0), self);
            u64 xj8_0 = JUNK_X(0);
            m63 = r8.f0;
            m64 = r8.f1;
            m65 = r8.f2;
            m69 = xj8_0;
        } else {
            f32 m52;
            f32 m53;
            f32 m54;
            u64 m58;
            if ((u32)r0 == 0xCEF3FCF1u) {
                new ((loc8 + 0x0)) Result(Fn_7100031880(a1, a2));
                Floats3f r10 = Fn_71009475C8((loc8 + 0x0), self);
                u64 xj10_0 = JUNK_X(0);
                m52 = r10.f0;
                m53 = r10.f1;
                m54 = r10.f2;
                m58 = xj10_0;
            } else {
                f32 m42;
                f32 m43;
                f32 m44;
                u64 m47;
                if ((u32)r0 != 0xF80976BDu) {
                    m42 = 0.0f;
                    m43 = 1.0f;
                    m44 = 0.0f;
                    m47 = r0;
                } else {
                    Floats3f r11 = Fn_PointRef03CD70_WorldPos(a1, a2);
                    u64 xj11_0 = JUNK_X(0);
                    f32 v2 = self->mUnk00;
                    f32 v3 = self->mUnk04;
                    f32 t0 = v2 - r11.f0;
                    f32 t1 = v3 - r11.f1;
                    f32 v4 = self->mUnk08;
                    u32 t2 = __builtin_bit_cast(u32, t0);
                    f32 t3 = v4 - r11.f2;
                    At<f32>(loc8, 0x0) = t0;
                    At<f32>(loc8, 0x4) = t1;
                    At<f32>(loc8, 0x8) = t3;
                    f32 m32;
                    f32 m33;
                    f32 m34;
                    u64 m38;
                    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                        goto tail0;  // cold
                    }
                    {
                        u32 t4 = __builtin_bit_cast(u32, t1);
                        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                            goto tail0;  // cold
                        }
                        u32 t5 = __builtin_bit_cast(u32, t3);
                        u32 t6 = (u32)(t5 & 0x7F800000u);
                        if (t6 == 0x7F800000u) {
                            goto tail0;  // cold
                        }
                        f32 t7 = t1 * t1;
                        f32 t8 = __builtin_elementwise_fma(t0, t0, t7);
                        f32 v5 = G_71013BE960;
                        f32 t9 = __builtin_elementwise_fma(t3, t3, t8);
                        f32 m20;
                        f32 m21;
                        f32 m22;
                        u64 m26;
                        if (!(t9 >= v5)) {
                            m20 = 0.0f;
                            m21 = 1.0f;
                            m22 = 0.0f;
                            m26 = xj11_0;
                        } else {
                            u64 r12 = Fn_NormalizedSafe((loc8 + 0x3C), (loc8 + 0x0));
                            f32 v6 = At<f32>(loc8, 0x3C);
                            f32 v7 = At<f32>(loc8, 0x40);
                            f32 v8 = At<f32>(loc8, 0x44);
                            m20 = v6;
                            m21 = v7;
                            m22 = v8;
                            m26 = r12;
                        }
                        m32 = m20;
                        m33 = m21;
                        m34 = m22;
                        m38 = m26;
                        goto tail2;
                    }
                    tail0:;
                    {
                        m32 = 0.0f;
                        m33 = 1.0f;
                        m34 = 0.0f;
                        m38 = xj11_0;
                    }
                    tail2:;
                    m42 = m32;
                    m43 = m33;
                    m44 = m34;
                    m47 = m38;
                }
                m52 = m42;
                m53 = m43;
                m54 = m44;
                m58 = m47;
            }
            m63 = m52;
            m64 = m53;
            m65 = m54;
            m69 = m58;
        }
        m74 = m63;
        m75 = m64;
        m76 = m65;
        m80 = m69;
    }
    return {m74, m75, m76};
}
