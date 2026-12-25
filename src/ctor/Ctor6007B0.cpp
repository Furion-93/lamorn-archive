// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
void Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats4f Fn_71001EE140(void*, void*) __asm__("Fn_71001EE140");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
u64 Fn_71005F8DEC(u64, void*) __asm__("Fn_71005F8DEC");
Floats3f Fn_7100872920(u32, u64, f32, f32) __asm__("Fn_7100872920");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
f32 Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Result Fn_RotationPart4AE308(u64) __asm__("_Z18RotationPart4AE308RK8Matrix34");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
Result Fn_WithTranslation40C28C(void*, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");

struct Obj6007B0 {
    u8 mData[1];
};

// returns a vector in s0..s2 (Init11473A8 reads it)
Floats3f Init6007B0(Obj6007B0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x71006007B0
Floats3f Init6007B0(Obj6007B0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(8) u8 loc68[0xC8];
    alignas(8) u8 loc38[0x30];
    alignas(8) u8 loc8[0x30];
    At<f32>(loc68, 0xBC) = f0;
    At<f32>(loc68, 0xC0) = f1;
    At<f32>(loc68, 0xC4) = f2;
    u32 t0 = __builtin_bit_cast(u32, f0);
    f32 m83;
    f32 m84;
    f32 m80;
    u64 m85;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m83 = f0;
        m84 = f1;
        m80 = f2;
        m85 = (u64)(u64)self;
    } else {
        u32 t1 = __builtin_bit_cast(u32, f1);
        f32 m74;
        f32 m75;
        f32 m71;
        u64 m76;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m74 = f0;
            m75 = f1;
            m71 = f2;
            m76 = (u64)(u64)self;
        } else {
            u32 t2 = __builtin_bit_cast(u32, f2);
            u32 t3 = (u32)(t2 & 0x7F800000u);
            f32 m65;
            f32 m66;
            f32 m62;
            u64 m67;
            if (t3 == 0x7F800000u) {
                m65 = f0;
                m66 = f1;
                m62 = f2;
                m67 = (u64)(u64)self;
            } else {
                f32 t4 = f1 * f1;
                f32 t5 = __builtin_elementwise_fma(f0, f0, t4);
                f32 v0 = At<f32>(G_71013BE960, 0);
                f32 t6 = __builtin_elementwise_fma(f2, f2, t5);
                f32 m56;
                f32 m57;
                f32 m53;
                u64 m58;
                if (!(t6 >= v0)) {
                    m56 = f0;
                    m57 = f1;
                    m53 = f2;
                    m58 = (u64)(u64)self;
                } else {
                    u64 v1 = At<u64>(a1, 0x20);
                    f32 r0 = Fn_NormalizeInPlace66BAEC((loc68 + 0xBC));
                    Floats4f r1 = Fn_71001EE140(G_71013BFA88, G_71013BFD50);
                    u64 v2 = At<u64>(loc68, 0xBC);
                    u32 v3 = At<u32>(loc68, 0xC4);
                    At<f32>(loc68, 0xAC) = r1.f0;
                    At<f32>(loc68, 0xB0) = r1.f1;
                    At<f32>(loc68, 0xB4) = r1.f2;
                    At<f32>(loc68, 0xB8) = r1.f3;
                    At<u64>(loc68, 0x30) = v2;
                    At<u32>(loc68, 0x38) = v3;
                    At<u32>(loc68, 0x0) = 0x40C90FDB;
                    Floats4f r2 = Fn_7100152420(G_71013BFD50, (loc68 + 0x30), (loc68 + 0x0));
                    At<f32>(loc68, 0x9C) = r2.f0;
                    At<f32>(loc68, 0xA0) = r2.f1;
                    At<f32>(loc68, 0xA4) = r2.f2;
                    At<f32>(loc68, 0xA8) = r2.f3;
                    Floats4f r3 = Fn_QuatMul((loc68 + 0x9C), (loc68 + 0xAC));
                    At<f32>(loc68, 0x8C) = r3.f0;
                    At<f32>(loc68, 0x90) = r3.f1;
                    At<f32>(loc68, 0x94) = r3.f2;
                    At<f32>(loc68, 0x98) = r3.f3;
                    Floats3f r4 = Fn_7100872920(0x0, v1, f3, f4);
                    At<f32>(loc68, 0x30) = r4.f0;
                    At<f32>(loc68, 0x34) = r4.f1;
                    At<f32>(loc68, 0x38) = r4.f2;
                    Floats3f r5 = Fn_QuatRotate((loc68 + 0x8C), (loc68 + 0x30));
                    u32 t7 = __builtin_bit_cast(u32, r5.f0);
                    At<f32>(loc68, 0x80) = r5.f0;
                    At<f32>(loc68, 0x84) = r5.f1;
                    At<f32>(loc68, 0x88) = r5.f2;
                    f32 m45;
                    f32 m46;
                    f32 m42;
                    u64 m47;
                    if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                        m45 = f0;
                        m46 = f1;
                        m42 = f2;
                        m47 = 0x0;
                    } else {
                        u32 t8 = __builtin_bit_cast(u32, r5.f1);
                        f32 m34;
                        f32 m35;
                        f32 m31;
                        u64 m36;
                        if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                            m34 = f0;
                            m35 = f1;
                            m31 = f2;
                            m36 = 0x0;
                        } else {
                            u32 t9 = __builtin_bit_cast(u32, r5.f2);
                            u32 t10 = (u32)(t9 & 0x7F800000u);
                            f32 m23;
                            f32 m24;
                            f32 m20;
                            u64 m25;
                            if (t10 == 0x7F800000u) {
                                m23 = f0;
                                m24 = f1;
                                m20 = f2;
                                m25 = 0x0;
                            } else {
                                [[gnu::nodebug]] f32 t11 = r5.f1 * r5.f1;
                                f32 t12 = __builtin_elementwise_fma(r5.f0, r5.f0, t11);
                                f32 t13 = __builtin_elementwise_fma(r5.f2, r5.f2, t12);
                                f32 m12;
                                f32 m13;
                                f32 m9;
                                u64 m14;
                                if (!(t13 >= v0)) {
                                    m12 = f0;
                                    m13 = f1;
                                    m9 = f2;
                                    m14 = 0x0;
                                } else {
                                    Fn_NormalizeInPlace66BAEC((loc68 + 0x80));
                                    u64 v4 = At<u64>((void*)v1, 0x38);
                                    f32 v5 = At<f32>(loc68, 0x80);
                                    f32 v6 = At<f32>(loc68, 0x84);
                                    f32 v7 = At<f32>(loc68, 0x88);
                                    f32 v8 = At<f32>((void*)v4, 0x28);
                                    f32 v9 = At<f32>((void*)v4, 0x2C);
                                    At<f32>(loc68, 0x7C) = v9;
                                    f32 v10 = At<f32>((void*)v4, 0x18);
                                    f32 v11 = At<f32>((void*)v4, 0x1C);
                                    f32 v12 = At<f32>((void*)v4, 0x8);
                                    f32 v13 = At<f32>((void*)v4, 0xC);
                                    At<f32>(loc68, 0x38) = v8;
                                    At<f32>(loc68, 0x74) = v13;
                                    At<f32>(loc68, 0x78) = v11;
                                    At<f32>(loc68, 0x30) = v12;
                                    At<f32>(loc68, 0x34) = v10;
                                    Floats4f r7 = Fn_71001B8A40((loc68 + 0x30), (loc68 + 0x80));
                                    At<f32>(loc68, 0x64) = r7.f0;
                                    At<f32>(loc68, 0x68) = r7.f1;
                                    At<f32>(loc68, 0x6C) = r7.f2;
                                    At<f32>(loc68, 0x70) = r7.f3;
                                    new ((loc38 + 0x0)) Result(Fn_RotationPart4AE308(v4));
                                    new ((loc8 + 0x0)) Result(Fn_QuatToMatrix((loc68 + 0x64)));
                                    new ((loc68 + 0x0)) Result(Fn_Mtx34Mul5712F8((loc38 + 0x0), (loc8 + 0x0)));
                                    new ((loc68 + 0x30)) Result(Fn_71003C6BA0((loc68 + 0x0)));
                                    u64 v14 = At<u64>(a1, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x70);
                                    u64 r12 = ((u64 (*)(void*))v15)(a1);
                                    u64 r13 = Fn_FindEntityRecord556F30(r12, self);
                                    if (!(r13 == 0)) {
                                        new ((loc68 + 0x0)) Result(Fn_WithTranslation40C28C((loc68 + 0x30), (loc68 + 0x74)));
                                        Fn_7100092874(r13, (loc68 + 0x0), 0x0);
                                    }
                                    Floats4f r16 = Fn_RotationToQuat((loc68 + 0x30));
                                    At<f32>(loc68, 0x0) = r16.f0;
                                    At<f32>(loc68, 0x4) = r16.f1;
                                    At<f32>(loc68, 0x8) = r16.f2;
                                    At<f32>(loc68, 0xC) = r16.f3;
                                    u64 r17 = Fn_71005F8DEC(v1, (loc68 + 0x0));
                                    m12 = v5;
                                    m13 = v6;
                                    m9 = v7;
                                    m14 = r17;
                                }
                                m23 = m12;
                                m24 = m13;
                                m20 = m9;
                                m25 = m14;
                            }
                            m34 = m23;
                            m35 = m24;
                            m31 = m20;
                            m36 = m25;
                        }
                        m45 = m34;
                        m46 = m35;
                        m42 = m31;
                        m47 = m36;
                    }
                    m56 = m45;
                    m57 = m46;
                    m53 = m42;
                    m58 = m47;
                }
                m65 = m56;
                m66 = m57;
                m62 = m53;
                m67 = m58;
            }
            m74 = m65;
            m75 = m66;
            m71 = m62;
            m76 = m67;
        }
        m83 = m74;
        m84 = m75;
        m80 = m71;
        m85 = m76;
    }
    (void)m85;
    return {m83, m84, m80};
}
