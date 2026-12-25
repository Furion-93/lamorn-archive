// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_7100359558(u64, void*, u64, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100359558");
f32 Fn_7100686CB0() __asm__("Fn_7100686CB0");
f32 Fn_710097A850(void*, void*, u64) __asm__("Fn_710097A850");
void Fn_710097AB44(void*, void*) __asm__("Fn_710097AB44");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
Floats3f Fn_Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
u64 Fn_Mover7E6210_AddOffset(void*, void*) __asm__("_ZN11Mover7E62109AddOffsetEPKf");
f32 Fn_Owner7BD670_ScaledLength(u64, s32, void*, u32, f32) __asm__("_ZNK11Owner7BD67012ScaledLengthEiPK11Vec3_7BD670bf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj97A604 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCAC];
    f32 mUnkCE4;  // 0xCE4
    u8 mPadCE8[0x198];
    u8 mUnkE80;  // 0xE80
};

u64 Fn_710097A604(Obj97A604* self, u8* a1) __asm__("Fn_710097A604");

// 0x710097A604
u64 Fn_710097A604(Obj97A604* self, u8* a1) {
    alignas(4) u8 loc34[0xC];
    alignas(8) u8 loc28[0xC];
    alignas(8) u8 loc18[0x10];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc0[0xC];
    Fn_710097AB44(self, a1);
    u64 v0 = self->mUnk20;
    u64 r1 = Fn_FindEntity557010(v0, a1);
    u64 m46;
    if (r1 == 0) {
        m46 = r1;
    } else {
        u64 v1 = self->mUnk20;
        u64 r2 = Fn_FindEntity53E2F0(v1, a1);
        u64 m42;
        if (r2 == 0) {
            m42 = r2;
        } else {
            u64 t0 = (u64)(a1) + 0x6F02B8ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 m37;
            if (v2 == 0) {
                m37 = r2;
            } else {
                u32 v3 = At<u32>((void*)r2, 0x140);
                u64 m32;
                if ((u32)(v3 + 0x1u) == 0) {
                    m32 = r2;
                } else {
                    u64 t1 = (u64)((u64)v3 & 0x7FFull);
                    u64 t2 = (u64)&((u64*)(v2))[t1];
                    u64 v4 = At<u64>((void*)t2, 0x10);
                    u64 m27;
                    if (v4 == 0) {
                        m27 = r2;
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0x0);
                        u64 m22;
                        if (v5 != v3) {
                            m22 = r2;
                        } else {
                            u32 v6 = (u32)self->mUnkE80;
                            u64 v7 = self->mUnk30;
                            f32 v8 = self->mUnkCE4;
                            u64 v9 = self->mUnk20;
                            u64 t3 = (u64)((v6 == 0x0u) ? (u64)((u64)v7 + 0x8) : (u64)((u64)self + 0xDC0));
                            f32 v10 = At<f32>((void*)t3, 0xA0);
                            u32 m3;
                            if (v8 >= v10) {
                                m3 = 0x3;  // cold
                            } else {
                                f32 v11 = At<f32>((void*)t3, 0x98);
                                u32 m1;
                                if (v8 >= v11) {
                                    m1 = 0x2;  // cold
                                } else {
                                    f32 v12 = At<f32>((void*)t3, 0x90);
                                    u32 t4 = (u32)((v8 >= v12) ? 1 : 0);
                                    m1 = t4;
                                }
                                m3 = m1;
                            }
                            f32 r3 = Fn_710097A850(self, a1, (u64)m3);
                            u64 v13 = At<u64>((void*)v9, 0x38);
                            At<u32>(loc34, 0x4) = 0x0;
                            f32 t5 = r3 * 10.0f;
                            f32 v14 = At<f32>((void*)v13, 0x8);
                            f32 v15 = At<f32>((void*)v13, 0x28);
                            u32 t6 = __builtin_bit_cast(u32, v14);
                            At<f32>(loc34, 0x0) = v14;
                            At<f32>(loc34, 0x8) = v15;
                            f32 m18;
                            f32 m17;
                            f32 m16;
                            if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                                m18 = 1.0f;  // cold
                                m17 = 0.0f;  // cold
                                m16 = 0.0f;  // cold
                            } else {
                                u32 t7 = __builtin_bit_cast(u32, v15);
                                u32 t8 = (u32)(t7 & 0x7F800000u);
                                f32 m12;
                                f32 m11;
                                f32 m10;
                                if (t8 == 0x7F800000u) {
                                    m12 = 1.0f;  // cold
                                    m11 = 0.0f;  // cold
                                    m10 = 0.0f;  // cold
                                } else {
                                    f32 t9 = __builtin_elementwise_fma(v14, v14, 0.0f);
                                    f32 t10 = __builtin_elementwise_fma(v15, v15, t9);
                                    f32 v16 = G_71013BE960;
                                    f32 m6;
                                    f32 m5;
                                    f32 m4;
                                    if (t10 >= v16) {
                                        Floats3f r4 = Fn_SafeNormalized((loc34 + 0x0));  // cold
                                        m6 = r4.f2;  // cold
                                        m5 = r4.f1;  // cold
                                        m4 = r4.f0;  // cold
                                    } else {
                                        m6 = 1.0f;
                                        m5 = 0.0f;
                                        m4 = 0.0f;
                                    }
                                    m12 = m6;
                                    m11 = m5;
                                    m10 = m4;
                                }
                                m18 = m12;
                                m17 = m11;
                                m16 = m10;
                            }
                            f32 t11 = t5 * m18;
                            f32 t12 = t5 * m17;
                            At<f32>(loc28, 0x8) = t11;
                            f32 t13 = t5 * m16;
                            At<f32>(loc28, 0x0) = t13;
                            At<f32>(loc28, 0x4) = t12;
                            f32 r5 = Fn_7100686CB0();
                            At<u8>(loc18, 0xC) = 0x0;
                            Floats3f r6 = Fn_7100359558(r1, a1, v13, v4, (loc28 + 0x0), (loc18 + 0x0), 0.0f, 0.0f, 5.0f, r5, JUNK_S(4));
                            u32 v17 = At<u32>((void*)r1, 0xEF8);
                            u64 t14 = (u64)(r1 + 0x1420ull);
                            u64 v18 = At<u64>((void*)r1, 0x30);
                            f32 v19 = At<f32>((void*)v18, 0xDA8);
                            f32 r7 = Fn_Owner7BD670_ScaledLength(t14, (u64)v17, (loc28 + 0x0), 0x0, v19);
                            f32 v20 = At<f32>((void*)v4, 0x90);
                            f32 v21 = At<f32>((void*)v4, 0x94);
                            f32 t15 = r6.f0 * r7;
                            f32 v22 = At<f32>((void*)v4, 0x98);
                            f32 t16 = r6.f1 * r7;
                            f32 t17 = r6.f2 * r7;
                            f32 t18 = t15 - v20;
                            f32 t19 = t16 - v21;
                            f32 t20 = t17 - v22;
                            At<f32>(loc0, 0x0) = t18;
                            At<f32>(loc0, 0x4) = t19;
                            At<f32>(loc0, 0x8) = t20;
                            Floats3f r8 = Fn_Get316F70(v4, (loc0 + 0x0));
                            At<f32>(locC, 0x0) = r8.f0;
                            At<f32>(locC, 0x4) = r8.f1;
                            At<f32>(locC, 0x8) = r8.f2;
                            u64 r9 = Fn_Mover7E6210_AddOffset((u8*)v4 + 0x10, (locC + 0x0));
                            u64 v23 = At<u64>((void*)r1, 0x30);
                            f32 v24 = At<f32>((void*)v23, 0xDAC);
                            At<f32>((void*)r1, 0xF7C) = v24;
                            m22 = r9;
                        }
                        m27 = m22;
                    }
                    m32 = m27;
                }
                m37 = m32;
            }
            m42 = m37;
        }
        m46 = m42;
    }
    return m46;
}
