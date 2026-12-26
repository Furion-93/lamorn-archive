// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f Fn_7100359558(u64, void*, u64, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100359558");
f32 GetFrameTime() __asm__("Fn_7100686CB0");
f32 Fn_710097A850(void*, void*, u64) __asm__("Fn_710097A850");
void Fn_710097AB44(void*, void*) __asm__("Fn_710097AB44");
u64 FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
Floats3f Get316F70(u64, void*) __asm__("_Z9Get316F70P9Obj316F70Ph");
u64 Mover7E6210_AddOffset(void*, void*) __asm__("_ZN11Mover7E62109AddOffsetEPKf");
f32 Owner7BD670_ScaledLength(u64, s32, void*, u32, f32) __asm__("_ZNK11Owner7BD67012ScaledLengthEiPK11Vec3_7BD670bf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj97A604 {
    u8 mPad00[0x20];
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
    u64 r1 = FindEntity557010(self->mUnk20, a1);
    u64 m46;
    if (r1 == 0) {
        m46 = r1;
    } else {
        u64 r2 = FindEntity53E2F0(self->mUnk20, a1);
        u64 m42;
        if (r2 == 0) {
            m42 = r2;
        } else {
            u8* t0 = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 v2 = At<u64>(t0, 0);
            u64 m37;
            if (v2 == 0) {
                m37 = r2;
            } else {
                u32 v3 = At<u32>((void*)r2, 0x140);
                u64 m32;
                if ((u32)(v3 + 1) == 0) {
                    m32 = r2;
                } else {
                    u64 t1 = (u64)((u64)v3 & 0x7FFull);
                    u8* t2 = (u8*)((u64)&((u64*)(v2))[t1]);
                    u64 v4 = At<u64>(t2, 0x10);
                    u64 m27;
                    if (v4 == 0) {
                        m27 = r2;
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0);
                        u64 m22;
                        if (v5 != v3) {
                            m22 = r2;
                        } else {
                            u32 v6 = (u32)self->mUnkE80;
                            u64 v7 = self->mUnk30;
                            f32 v8 = self->mUnkCE4;
                            u8* v9 = (u8*)self->mUnk20;
                            u8* t3 = (u8*)((u64)((v6 == 0) ? (u64)((u64)v7 + 0x8) : (u64)((u64)self + 0xDC0)));
                            f32 v10 = At<f32>(t3, 0xA0);
                            u32 m3;
                            if (v8 >= v10) {
                                m3 = 3;  // cold
                            } else {
                                f32 v11 = At<f32>(t3, 0x98);
                                u32 m1;
                                if (v8 >= v11) {
                                    m1 = 2;  // cold
                                } else {
                                    u32 t4 = (u32)((v8 >= At<f32>(t3, 0x90)) ? 1 : 0);
                                    m1 = t4;
                                }
                                m3 = m1;
                            }
                            f32 r3 = Fn_710097A850(self, a1, (u64)m3);
                            u64 v13 = At<u64>(v9, 0x38);
                            At<u32>(loc34, 0x4) = 0;
                            f32 t5 = r3 * 10.0f;
                            f32 v14 = At<f32>((void*)v13, 0x8);
                            f32 v15 = At<f32>((void*)v13, 0x28);
                            u32 t6 = __builtin_bit_cast(u32, v14);
                            At<f32>(loc34, 0) = v14;
                            At<f32>(loc34, 0x8) = v15;
                            f32 m18;
                            f32 m17;
                            f32 m16;
                            if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                                m18 = 1.0f;  // cold
                                m17 = 0.0f;  // cold
                                m16 = 0.0f;  // cold
                            } else {
                                u32 t8 = (u32)(__builtin_bit_cast(u32, v15) & 0x7F800000u);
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
                                        Floats3f r4 = SafeNormalized((loc34 + 0));  // cold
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
                            At<f32>(loc28, 0) = t5 * m16;
                            At<f32>(loc28, 0x4) = t12;
                            f32 r5 = GetFrameTime();
                            At<u8>(loc18, 0xC) = 0;
                            Floats3f r6 = Fn_7100359558(r1, a1, v13, v4, (loc28 + 0), (loc18 + 0), 0.0f, 0.0f, 5.0f, r5, JUNK_S(4));
                            u32 v17 = At<u32>((void*)r1, 0xEF8);
                            u64 t14 = r1 + 0x1420ull;
                            f32 v19 = At<f32>(At<u8*>((void*)r1, 0x30), 0xDA8);
                            f32 r7 = Owner7BD670_ScaledLength(t14, (u64)v17, (loc28 + 0), 0, v19);
                            f32 v20 = At<f32>((void*)v4, 0x90);
                            f32 v21 = At<f32>((void*)v4, 0x94);
                            f32 t15 = r6.f0 * r7;
                            f32 v22 = At<f32>((void*)v4, 0x98);
                            f32 t16 = r6.f1 * r7;
                            f32 t17 = r6.f2 * r7;
                            f32 t18 = t15 - v20;
                            f32 t19 = t16 - v21;
                            f32 t20 = t17 - v22;
                            At<f32>(loc0, 0) = t18;
                            At<f32>(loc0, 0x4) = t19;
                            At<f32>(loc0, 0x8) = t20;
                            Floats3f r8 = Get316F70(v4, (loc0 + 0));
                            At<f32>(locC, 0) = r8.f0;
                            At<f32>(locC, 0x4) = r8.f1;
                            At<f32>(locC, 0x8) = r8.f2;
                            u64 r9 = Mover7E6210_AddOffset((u8*)v4 + 0x10, (locC + 0));
                            At<f32>((void*)r1, 0xF7C) = At<f32>(At<u8*>((void*)r1, 0x30), 0xDAC);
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
