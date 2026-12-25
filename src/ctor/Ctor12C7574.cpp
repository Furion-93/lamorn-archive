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

extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71018159D8[] __asm__("g_71018159D8");
extern u8 G_71018159F8[] __asm__("g_71018159F8");
extern u8 G_7101815A18[] __asm__("g_7101815A18");
void Fn_7100153C30(u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_7100153C30");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
void Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_71002F76F4(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71002F76F4");
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100EB5D6C(u64) __asm__("Fn_7100EB5D6C");
f32 Fn_7100F82E68(u64) __asm__("Fn_7100F82E68");
u64 Fn_71012C6B38(void*, void*) __asm__("Fn_71012C6B38");
u64 Fn_71012C6B60(void*, void*) __asm__("Fn_71012C6B60");
f32 Fn_71012C7E10(void*, void*) __asm__("Fn_71012C7E10");
u64 Fn_71012C8934(void*, void*) __asm__("Fn_71012C8934");
Result Fn_71012C8968(void*, void*, f32, f32, f32, f32) __asm__("Fn_71012C8968");
u64 Fn_71012CA1B4(void*, void*) __asm__("Fn_71012CA1B4");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Mtx34_598838_MultiplyTransposed(u64, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
f32 Fn_Owner9A0EE8_Frames(u64, u32, void*) __asm__("_ZN11Owner9A0EE86FramesEi");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_Target6FB030_SetScale(u64, void*, f32) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj12C7574 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x7C];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0xB];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xB1C];
    f32 mUnkBD0;  // 0xBD0
    u8 mPadBD4[0x8];
    u32 mUnkBDC;  // 0xBDC
    u8 mPadBE0[0x2];
    u8 mUnkBE2;  // 0xBE2
};

void Fn_71012C7574(Obj12C7574* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71012C7574");

// 0x71012C7574
void Fn_71012C7574(Obj12C7574* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc30[0x30];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(8) u8 loc8[0x10];
    void* m43;
    void* m42;
    if ((u32)a2 == 0x2u) {
        self->mUnkBDC = 0xFFFFFFFF;
        m43 = self;
        m42 = a1;
    } else {
        void* m35;
        void* m34;
        if ((u32)a2 == 0x1u) {
            u32 v0 = (u32)self->mUnkA4;
            if (!(v0 == 0)) {
                u64 v1 = self->mUnk98;
                At<u64>(loc30, 0x20) = v1;
                u32 v2 = self->mUnkA0;
                At<u32>(loc30, 0x28) = v2;
                u32 v3 = self->mUnkB0;
                u32 t0 = (u32)(v3 - 0x1u);
                u64 m0;
                u64 m2;
                u64 m1;
                if (t0 > 0x3u) {
                    m0 = (u64)(u64)(G_71013BFA7C + 0x8);
                    m2 = (u64)(u64)G_71013BFA7C;
                    m1 = (u64)(u64)(G_71013BFA7C + 0x4);
                } else {
                    u64 t1 = (u64)(G_71018159D8) + ((u64)(s32)t0 << 3);
                    u64 v4 = At<u64>((void*)t1, 0x0);
                    u64 t2 = (u64)(G_71018159F8) + ((u64)(s32)t0 << 3);
                    u64 v5 = At<u64>((void*)t2, 0x0);
                    u64 t3 = (u64)(G_7101815A18) + ((u64)(s32)t0 << 3);
                    u64 v6 = At<u64>((void*)t3, 0x0);
                    m0 = v6;
                    m2 = v5;
                    m1 = v4;
                }
                f32 v7 = At<f32>((void*)m0, 0x0);
                f32 v8 = At<f32>((void*)m2, 0x0);
                f32 v9 = At<f32>((void*)m1, 0x0);
                f32 v10 = self->mUnkBD0;
                At<f32>(loc30, 0x14) = v8;
                At<f32>(loc30, 0x18) = v9;
                At<f32>(loc30, 0x1C) = v7;
                new ((loc30 + 0x0)) Result(Fn_71012C8968(self, a1, v8, v9, v7, v10));
                u32 v11 = (u32)At<u8>(loc30, 0xC);
                if (!(v11 == 0)) {
                    f32 v12 = G_71013BEE0C;
                    u64 r1 = Fn_Vec3NearlyEqual((loc30 + 0x0), G_71013BFA7C, v12);
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        self->mUnkBE2 = 0x1;
                    } else {
                        Floats3f r2 = Fn_SafeNormalized((loc30 + 0x0));
                        At<f32>(loc24, 0x0) = r2.f0;
                        At<f32>(loc24, 0x4) = r2.f1;
                        At<f32>(loc24, 0x8) = r2.f2;
                        u64 r3 = Fn_71012C6B38(self, a1);
                        u64 v13 = At<u64>((void*)r3, 0x38);
                        Floats3f r4 = Fn_Mtx34_598838_MultiplyTransposed(v13, (loc24 + 0x0));
                        At<f32>(loc18, 0x0) = r4.f0;
                        At<f32>(loc18, 0x4) = r4.f1;
                        [[gnu::nodebug]] f32 t4 = v9 * r4.f1;
                        f32 t5 = __builtin_elementwise_fma(r4.f0, v8, t4);
                        f32 v14 = G_71013BE6A4;
                        At<f32>(loc18, 0x8) = r4.f2;
                        f32 t6 = __builtin_elementwise_fma(r4.f2, v7, t5);
                        if (!(t6 < v14)) {
                            Floats4f r5 = Fn_71001B8A40((loc30 + 0x14), (loc18 + 0x0));
                            At<f32>(loc8, 0x0) = r5.f0;
                            At<f32>(loc8, 0x4) = r5.f1;
                            At<f32>(loc8, 0x8) = r5.f2;
                            At<f32>(loc8, 0xC) = r5.f3;
                            Floats3f r6 = Fn_QuatRotate((loc8 + 0x0), (loc30 + 0x20));
                            At<f32>(loc30, 0x20) = r6.f0;
                            At<f32>(loc30, 0x24) = r6.f1;
                            At<f32>(loc30, 0x28) = r6.f2;
                        } else {
                            self->mUnkBE2 = 0x1;
                        }
                    }
                }
                u64 r7 = Fn_71012CA1B4(self, a1);
                u64 r8 = Fn_71004EB700(r7);
                Fn_71001ED608(r8, a1, (loc30 + 0x20), f0, f0);
            }
            u64 r10 = Fn_71012C8934(self, a1);
            f32 r11 = Fn_71012C7E10(self, a1);
            u32 v15 = self->mUnk18;
            u64 r12 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v15);
            u64 r13 = Fn_71007C0AA8(r12);
            f32 r14 = Fn_7100F82E68(r13);
            f32 t7 = r11 * r14;
            Fn_Target6FB030_SetScale(r10, a1, t7);
            m35 = self;
            m34 = a1;
        } else {
            void* m27;
            void* m26;
            if ((u32)a2 != 0) {
                m27 = self;
                m26 = a1;
            } else {
                u64 r16 = Fn_71012C6B60(self, a1);
                u32 v16 = self->mUnk18;
                u64 v17 = At<u64>((void*)r16, 0x0);
                u64 r17 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v16);
                u64 r18 = Fn_71007C0AA8(r17);
                f32 v18 = At<f32>((void*)r18, 0x444);
                f32 t8 = __builtin_fabsf(v18);
                At<f32>((void*)v17, 0x4D0) = t8;
                u64 r19 = Fn_7100EB5D6C(a3);
                u64 m19;
                if (r19 == 0) {
                    m19 = 0xFFFFFFFF;
                } else {
                    u64 r20 = Fn_71012CA1B4(self, a1);
                    u64 r21 = Fn_7100490D3C(r20);
                    u64 r22 = Fn_71002F76F4(r21, a1, (u8*)r19 + 0xC, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    u64 t9 = (u64)(r22 >> 32);
                    m19 = t9;
                }
                At<u64>(loc30, 0x0) = 0x0;
                u64 r23 = Fn_71012C6B60(self, a1);
                u64 r24 = Fn_71005C51F4(r23);
                f32 r25 = Fn_Owner9A0EE8_Frames(r24, (u64)(u32)m19, (loc30 + 0x0));
                self->mUnkBD0 = r25;
                self->mUnkBE2 = 0x0;
                self->mUnkBDC = 0x2;
                m27 = self;
                m26 = a1;
            }
            m35 = m27;
            m34 = m26;
        }
        m43 = m35;
        m42 = m34;
    }
    u64 r26 = Fn_71012C6B60(m43, m42);
    Fn_7100153C30(r26, m42, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
