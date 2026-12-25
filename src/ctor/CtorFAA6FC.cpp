// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

f32 Fn_7100BD23B0(void*, u64, u64, void*, f32) __asm__("Fn_7100BD23B0");
u64 Fn_7100F52148(u64, u64, void*) __asm__("Fn_7100F52148");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_GetMatrix7215BC(u64, u64) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");
f32 Fn_InitC4FC20(u64, void*, u64, void*) __asm__("_Z10InitC4FC20P9ObjC4FC20PhS1_S1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjFAA6FC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x54];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
};

void InitFAA6FC(ObjFAA6FC* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100FAA6FC
void InitFAA6FC(ObjFAA6FC* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0xA8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = self->mUnk38;
    u64 m38;
    if ((t0 == 0xD8u) ? v1 == 0x0u : 1) {
        m38 = (u64)(u64)self;
    } else {
        u64 v2 = (u64)(s32)self->mUnk9C;
        u64 v3 = self->mUnk90;
        u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x38u);
        u64 t2 = (u64)((u8*)v3) + t1;
        u32 v4 = At<u32>((void*)t2, 0x0);
        u64 m35;
        if (v4 == 0) {
            m35 = (u64)(u64)self;
        } else {
            u32 v5 = self->mUnk98;
            u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);
            u64 r1 = Fn_CastEntity6F9160(r0);
            u64 v6 = At<u64>(a4, 0x0);
            u64 m30;
            if ((u8*)((u64)a3 + 0x4) == (u8*)v6) {
                m30 = r1;
            } else {
                u64 v7 = (u64)(s32)self->mUnk9C;
                u64 v8 = self->mUnk90;
                u64 t3 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x38u);
                u64 v9 = self->mUnk30;
                u64 v10 = self->mUnk20;
                f32 v11 = At<f32>((void*)v9, 0x58);
                f32 t4 = v11 * v11;
                u64 m25;
                f32 l0 = v11;
                u64 l1 = (u64)((u64)a3 + 0x4);
                for (;;) {
                    u32 v12 = (u32)At<u16>((void*)l1, 0x0);
                    u64 r2 = Fn_GetMatrix7215BC(r1, (u64)v12);
                    f32 v13 = At<f32>((void*)r2, 0xC);
                    f32 v14 = At<f32>((void*)r2, 0x1C);
                    At<f32>(loc18, 0x0) = v13;
                    At<f32>(loc18, 0x4) = v14;
                    f32 v15 = At<f32>((void*)r2, 0x2C);
                    At<f32>(loc18, 0x8) = v15;
                    f32 r3 = Fn_InitC4FC20(v10, (loc18 + 0x0), t3, (loc18 + 0xC));
                    u64 xj3_0 = JUNK_X(0);
                    u64 m19;
                    if (!(r3 > 0.0f)) {
                        m19 = xj3_0;
                    } else {
                        f32 v16 = At<f32>(loc18, 0xC);
                        f32 v17 = At<f32>(loc18, 0x10);
                        f32 v18 = At<f32>(loc18, 0x0);
                        f32 v19 = At<f32>(loc18, 0x4);
                        f32 v20 = At<f32>(loc18, 0x14);
                        f32 t5 = v17 - v19;
                        u64 v21 = self->mUnk30;
                        f32 v22 = At<f32>((void*)r2, 0x8);
                        f32 t6 = v16 - v18;
                        f32 v23 = At<f32>(loc18, 0x8);
                        f32 t7 = v20 - v23;
                        At<f32>(locC, 0x0) = t6;
                        At<f32>(locC, 0x4) = t5;
                        f32 v24 = At<f32>((void*)v21, 0x60);
                        f32 v25 = At<f32>((void*)r2, 0x18);
                        f32 v26 = At<f32>((void*)r2, 0x28);
                        u32 v27 = At<u32>((void*)v21, 0x5C);
                        At<f32>(locC, 0x8) = t7;
                        f32 r4 = Fn_7100BD23B0((locC + 0x0), r2, (u64)v27, (u8*)v21 + 0x28, v24);
                        Floats3f r5 = Fn_Normalized((locC + 0x0));
                        f32 m9;
                        f32 m10;
                        f32 m11;
                        if (!(r3 < t4)) {
                            m9 = r5.f0;
                            m10 = r5.f1;
                            m11 = r5.f2;
                        } else {
                            f32 t8 = v25 * r5.f1;
                            f32 t9 = __builtin_elementwise_fma(v22, r5.f0, t8);
                            f32 t10 = __builtin_elementwise_fma(v26, r5.f2, t9);
                            f32 t11 = r5.f0 * t10;
                            f32 t12 = r5.f1 * t10;
                            f32 t13 = r5.f2 * t10;
                            f32 t14 = v22 - t11;
                            f32 t15 = v25 - t12;
                            At<f32>(loc0, 0x0) = t14;
                            At<f32>(loc0, 0x4) = t15;
                            f32 t16 = v26 - t13;
                            At<f32>(loc0, 0x8) = t16;
                            Floats3f r6 = Fn_SafeNormalized((loc0 + 0x0));
                            f32 m6;
                            f32 m7;
                            f32 m8;
                            if (!(r6.f0 == 0.0f)) {
                                m6 = r6.f0;
                                m7 = r6.f1;
                                m8 = r6.f2;
                            } else {
                                f32 m3;
                                f32 m4;
                                f32 m5;
                                if (!(r6.f1 == 0.0f)) {
                                    m3 = r6.f0;
                                    m4 = r6.f1;
                                    m5 = r6.f2;
                                } else {
                                    f32 m0;
                                    f32 m1;
                                    f32 m2;
                                    if (!(r6.f2 == 0.0f)) {
                                        m0 = r6.f0;
                                        m1 = r6.f1;
                                        m2 = r6.f2;
                                    } else {
                                        f32 v28 = At<f32>((void*)r2, 0x4);
                                        f32 v29 = At<f32>((void*)r2, 0x14);
                                        f32 v30 = At<f32>((void*)r2, 0x24);
                                        m0 = v28;
                                        m1 = v29;
                                        m2 = v30;
                                    }
                                    m3 = m0;
                                    m4 = m1;
                                    m5 = m2;
                                }
                                m6 = m3;
                                m7 = m4;
                                m8 = m5;
                            }
                            m9 = m6;
                            m10 = m7;
                            m11 = m8;
                        }
                        f32 t17 = r4 * m9;
                        f32 t18 = r4 * m10;
                        f32 t19 = r4 * m11;
                        At<f32>(loc0, 0x0) = t17;
                        At<f32>(loc0, 0x4) = t18;
                        At<f32>(loc0, 0x8) = t19;
                        u64 r7 = Fn_7100F52148(a2, (u64)v12, (loc0 + 0x0));
                        m19 = r7;
                    }
                    u64 v31 = At<u64>(a4, 0x0);
                    if ((u64)((u64)l1 + 0x2) != v31) {
                        l1 = (u64)((u64)l1 + 0x2);
                        continue;
                    } else {
                        m25 = m19;
                        break;
                    }
                }
                m30 = m25;
            }
            m35 = m30;
        }
        m38 = m35;
    }

}
