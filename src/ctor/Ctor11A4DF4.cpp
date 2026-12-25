// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv 0 different, 100/100 % (returns the f32 weight); only s0/s1 leftovers at Fn_7100763F90 (a getter) and
// Fn_71001B9490 (no float parameters). Breaks caught: the final clamp, an offset component.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

Floats3f Fn_71001B9480(u64, u64) __asm__("Fn_71001B9480");
u64 Fn_7100763F90(u64) __asm__("Fn_7100763F90");
u64 Fn_7100763FC0(u64, void*, void*) __asm__("Fn_7100763FC0");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
void Fn_InitF27A80(void*, u64) __asm__("_Z10InitF27A80P9ObjF27A80m");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
Result Fn_WithTranslation40C28C(void*, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");

struct Obj11A4DF4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 Init11A4DF4(Obj11A4DF4* self, u64 a1, u64 a2);

// 0x71011A4DF4
f32 Init11A4DF4(Obj11A4DF4* self, u64 a1, u64 a2) {
    alignas(4) u8 loc34[0x8C];
    alignas(4) u8 loc4[0x30];
    At<u8>(loc34, 0x88) = 0x0;
    At<u8>(loc34, 0x54) = 0x0;
    u64 r0 = Fn_7100763FC0(a2, (loc34 + 0x58), (loc34 + 0x24));
    f32 m20;
    u64 m21;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m20 = 0.0f;
        m21 = r0;
    } else {
        u64 r1 = Fn_7100763F90(a2);
        f32 m16;
        u64 m17;
        if (r1 == 0) {
            m16 = 0.0f;
            m17 = r1;
        } else {
            Floats3f r2 = Fn_71001B9480(a1, r1);
            At<f32>(loc34, 0x18) = r2.f0;
            At<f32>(loc34, 0x1C) = r2.f1;
            At<f32>(loc34, 0x20) = r2.f2;
            Floats3f r3 = Fn_Vec3Length((loc34 + 0x18));
            u64 v0 = self->mUnk08;
            f32 r4 = Fn_EvaluateCurveAt((u8*)v0 + 0x8, 0x0, r3.f0, r3.f1, r3.f2);
            u64 v1 = self->mUnk08;
            f32 v2 = At<f32>(loc34, 0x64);
            f32 v3 = At<f32>(loc34, 0x74);
            f32 v4 = At<f32>(loc34, 0x84);
            Floats3f r5 = Fn_RotateVector((loc34 + 0x58), (u8*)v1 + 0x70);
            f32 t0 = v2 + r5.f0;
            f32 t1 = v3 + r5.f1;
            f32 v5 = At<f32>(loc34, 0x30);
            f32 v6 = At<f32>(loc34, 0x40);
            f32 t2 = v4 + r5.f2;
            At<f32>(loc34, 0xC) = t0;
            At<f32>(loc34, 0x10) = t1;
            f32 v7 = At<f32>(loc34, 0x50);
            u64 v8 = self->mUnk08;
            At<f32>(loc34, 0x14) = t2;
            f32 t3 = v5 - t0;
            f32 t4 = v6 - t1;
            f32 t5 = v7 - t2;
            u32 v9 = (u32)At<u8>((void*)v8, 0x8D);
            At<f32>(loc34, 0x0) = t3;
            At<f32>(loc34, 0x4) = t4;
            At<f32>(loc34, 0x8) = t5;
            u64 m4;
            if (v9 == 0) {
                m4 = v8;
            } else {
                new ((loc4 + 0x0)) Result(Fn_WithTranslation40C28C((loc34 + 0x58), (loc34 + 0xC)));
                f32 v10 = At<f32>(loc4, 0x8);
                f32 v11 = At<f32>(loc4, 0xC);
                f32 t6 = v5 - v11;
                f32 v12 = At<f32>(loc4, 0x18);
                f32 v13 = At<f32>(loc4, 0x1C);
                f32 t7 = v6 - v13;
                f32 v14 = At<f32>(loc4, 0x0);
                f32 v15 = At<f32>(loc4, 0x4);
                u64 v16 = self->mUnk08;
                f32 v17 = At<f32>(loc4, 0x10);
                f32 v18 = At<f32>(loc4, 0x14);
                f32 t8 = t7 * v17;
                f32 v19 = At<f32>(loc4, 0x28);
                f32 v20 = At<f32>(loc4, 0x2C);
                f32 t9 = v7 - v20;
                f32 t10 = __builtin_elementwise_fma(v14, t6, t8);
                f32 t11 = t7 * v18;
                f32 t12 = __builtin_elementwise_fma(v15, t6, t11);
                f32 t13 = t7 * v12;
                f32 t14 = __builtin_elementwise_fma(v10, t6, t13);
                f32 t15 = __builtin_elementwise_fma(v19, t9, t14);
                f32 v21 = At<f32>(loc4, 0x20);
                f32 v22 = At<f32>(loc4, 0x24);
                f32 t16 = __builtin_elementwise_fma(v22, t9, t12);
                f32 t17 = __builtin_elementwise_fma(v21, t9, t10);
                At<f32>(loc34, 0x8) = t15;
                At<f32>(loc34, 0x0) = t17;
                At<f32>(loc34, 0x4) = t16;
                m4 = v16;
            }
            u32 v23 = At<u32>((void*)m4, 0x88);
            Fn_InitF27A80((loc34 + 0x0), (u64)v23);
            Floats3f r8 = Fn_Vec3Length((loc34 + 0x0));
            u64 v24 = self->mUnk08;
            f32 t18 = __builtin_fabsf(r4 - r8.f0);
            u32 v25 = (u32)At<u8>((void*)v24, 0x8C);
            f32 m10;
            u64 m14;
            if (v25 == 0) {
                f32 v26 = At<f32>((void*)v24, 0x68);  // cold
                f32 m7;  // cold
                if (t18 <= v26) {  // cold
                    m7 = 1.0f;  // cold
                } else {
                    f32 v27 = At<f32>((void*)v24, 0x6C);  // cold
                    f32 m5;  // cold
                    if (t18 >= v27) {  // cold
                        m5 = 0.0f;  // cold
                    } else {
                        f32 t19 = t18 - v26;  // cold
                        f32 t20 = v27 - v26;  // cold
                        f32 t21 = t19 / t20;  // cold
                        f32 t22 = 1.0f - t21;  // cold
                        m5 = t22;  // cold
                    }
                    m7 = m5;  // cold
                }
                m10 = m7;  // cold
                m14 = 0x0;  // cold
            } else {
                f32 r9 = Fn_EvaluateCurveAt((u8*)v24 + 0x38, 0x0, t18, t18, r8.f2);
                m10 = r9;
                m14 = 0x0;
            }
            m16 = m10;
            m17 = m14;
        }
        m20 = m16;
        m21 = m17;
    }
    f32 t23 = 0.0f - m20;
    f32 t24 = (t23 >= 0.0f) ? 0.0f : m20;
    f32 t25 = t24 + -1.0f;
    f32 t26 = (t25 >= 0.0f) ? 1.0f : t24;
    return t26;
}
