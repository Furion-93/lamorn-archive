// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv --real --no-step-in (tools/synth/Init10FB900.py, 9 states, stub vectors) REAL-EQUAL 100/100 %; the result
// is a Vec3 (s0..s2). Breaks caught as s1 / s2 return notes (none without them): a swapped factor, the range scale.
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

Floats3f Fn_Box7B3168_Corner(void*, void*) __asm__("_ZNK9Box7B31686CornerEPK11Vec3_7B3168");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_Get10FCB60(u64, void*) __asm__("_Z10Get10FCB60P10Obj10FCB60Ph");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SupportPoint7B31AC(void*, void*) __asm__("_Z18SupportPoint7B31ACPK9Box7B31ACPK7Vec3_13");

struct Obj10FB900 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Init10FB900(Obj10FB900* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x71010FB900
Floats3f Init10FB900(Obj10FB900* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0xC8];
    if ((u64)a3 == 0) {
        return Floats3f{0.0f, 0.0f, 0.0f};
    } else {
        u64 v0 = At<u64>(a2, 0x20);
        At<f32>(loc8, 0xA4) = f0;
        u64 v1 = At<u64>((void*)v0, 0x38);
        u64 v2 = self->mUnk08;
        Floats3f r0 = Fn_RotateVector(v1, (u8*)v2 + 0x8);
        u64 v3 = At<u64>(a3, 0x20);
        f32 v4 = At<f32>((void*)v1, 0xC);
        f32 t0 = v4 + r0.f0;
        f32 v5 = At<f32>((void*)v1, 0x1C);
        f32 v6 = At<f32>((void*)v1, 0x2C);
        u64 v7 = At<u64>((void*)v3, 0x38);
        f32 t1 = v5 + r0.f1;
        f32 t2 = r0.f2 + v6;
        f32 v8 = At<f32>((void*)v7, 0x3C);
        f32 v9 = At<f32>((void*)v7, 0x40);
        f32 v10 = At<f32>((void*)v7, 0x44);
        u64 v11 = self->mUnk08;
        f32 t3 = v9 - t1;
        u32 v12 = At<u32>((void*)v11, 0x48);
        f32 t4 = v8 - t0;
        f32 t5 = v10 - t2;
        At<f32>(loc8, 0x3C) = t4;
        At<f32>(loc8, 0x40) = t3;
        At<f32>(loc8, 0x44) = t5;
        Floats3f r1 = Fn_Get10FCB60((u64)v12, (loc8 + 0x3C));
        u64 v13 = At<u64>(a3, 0x0);
        At<f32>(loc8, 0x30) = r1.f0;
        At<f32>(loc8, 0x34) = r1.f1;
        At<f32>(loc8, 0x38) = r1.f2;
        u64 v14 = At<u64>((void*)v13, 0x70);
        new ((loc8 + 0x18)) Result(((Result (*)(void*, u64))v14)(a3, a1));
        Floats3f r3 = Fn_Box7B3168_Corner((loc8 + 0x18), (loc8 + 0x30));
        u64 v15 = At<u64>(a2, 0x0);
        f32 v16 = At<f32>(loc8, 0x30);
        f32 v17 = At<f32>(loc8, 0x34);
        At<f32>(loc8, 0xA0) = r3.f0;
        f32 v18 = At<f32>(loc8, 0x38);
        u64 v19 = At<u64>((void*)v15, 0x70);
        new ((loc8 + 0x0)) Result(((Result (*)(void*, u64))v19)(a2, a1));
        Floats3f r5 = Fn_SupportPoint7B31AC((loc8 + 0x0), (loc8 + 0x30));
        f32 v20 = At<f32>(loc8, 0x30);
        f32 v21 = At<f32>(loc8, 0x34);
        f32 t6 = t1 * v21;
        f32 v22 = At<f32>(loc8, 0x38);
        f32 t7 = __builtin_elementwise_fma(v20, t0, t6);
        f32 t8 = v21 * r5.f1;
        f32 t9 = __builtin_elementwise_fma(v20, r5.f0, t8);
        f32 t10 = __builtin_elementwise_fma(v22, t2, t7);
        f32 t11 = __builtin_elementwise_fma(v22, r5.f2, t9);
        f32 t12 = t11 - t10;
        u64 m4;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        if (!(t12 > 1.1920928955078125e-07f)) {
            f32 v23 = At<f32>(loc8, 0xA4);
            f32 t13 = v20 * v23;
            f32 t14 = v21 * v23;
            f32 t15 = v22 * v23;
            m4 = 0x0;
            m0 = t13;
            m1 = t14;
            m2 = t15;
            m3 = v20;
        } else {
            f32 v24 = At<f32>(loc8, 0xA0);
            f32 t16 = v17 * r3.f1;
            u64 v25 = self->mUnk08;
            f32 t17 = __builtin_elementwise_fma(v16, v24, t16);
            f32 t18 = __builtin_elementwise_fma(v18, r3.f2, t17);
            f32 t19 = t18 - t10;
            f32 t20 = t19 / t12;
            f32 t21 = 0.0f - t20;
            f32 t22 = (t21 >= 0.0f) ? 0.0f : t20;
            f32 t23 = t22 + -1.0f;
            f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
            f32 r6 = Fn_EvaluateCurveAt((u8*)v25 + 0x18, 0x0, t24, 1.0f, t21);
            f32 v26 = At<f32>(loc8, 0xA4);
            f32 t25 = r6 * v26;
            f32 v27 = At<f32>(loc8, 0x38);
            f32 v28 = At<f32>(loc8, 0x30);
            f32 v29 = At<f32>(loc8, 0x34);
            f32 t26 = v28 * t25;
            f32 t27 = t25 * v29;
            f32 t28 = t25 * v27;
            m4 = 0x0;
            m0 = t26;
            m1 = t27;
            m2 = t28;
            m3 = v27;
        }
        return Floats3f{m0, m1, m2};
    }
}
