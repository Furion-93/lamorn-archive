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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_71003ACA30(void*, f32, f32, f32) __asm__("Fn_71003ACA30");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct ObjE9E820 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Floats4f Fn_7100E9E820(ObjE9E820* self, u8* a1, u64 a2) __asm__("Fn_7100E9E820");

// 0x7100E9E820
Floats4f Fn_7100E9E820(ObjE9E820* self, u8* a1, u64 a2) {
    alignas(4) u8 loc54[0xC];
    alignas(8) u8 loc48[0xC];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0xC8);
    u64 r0 = ((u64 (*)(void*))v3)(a1);
    u64 t0 = (u64)((u64)((u64)r0 + 0xFC));
    if (((u32)a2 != 0x1u))  // cold
        t0 = (u64)((u64)((u64)r0 + 0x100));  // cold
    f32 v4 = At<f32>((void*)t0, 0x0);
    Floats3f r1 = Fn_71003ACA30((u8*)v1 + 0x8, v4, JUNK_S(1), JUNK_S(2));
    u32 v5 = (u32)At<u8>((void*)v1, 0x12C);
    At<f32>(loc48, 0x0) = r1.f0;
    At<f32>(loc48, 0x4) = r1.f1;
    At<f32>(loc48, 0x8) = r1.f2;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v5 == 0) {
        m1 = r1.f0;
        m2 = r1.f1;
        m3 = r1.f2;
    } else {
        u64 v6 = At<u64>(a1, 0x0);
        u64 v7 = At<u64>((void*)v6, 0xC8);
        u64 r2 = ((u64 (*)(void*))v7)(a1);
        void* m0;
        if ((u32)a2 == 0x1u) {
            m0 = (u8*)r2 + 0x94;  // cold
        } else {
            m0 = (u8*)r2 + 0xA0;
        }
        u64 v8 = At<u64>((void*)m0, 0x0);
        u32 v9 = At<u32>((void*)m0, 0x8);
        At<u64>(loc38, 0x0) = v8;
        At<u32>(loc38, 0x8) = v9;
        f32 v10 = At<f32>(loc38, 0x0);
        f32 v11 = At<f32>(loc38, 0x4);
        f32 v12 = At<f32>(loc38, 0x8);
        f32 t1 = v11 * -0.0f;
        f32 t2 = -(v12);
        f32 t3 = v10 * -0.0f;
        f32 t4 = __builtin_elementwise_fma(-(v11), 0.0f, -(t2));
        f32 t5 = __builtin_elementwise_fma(-(v12), 0.0f, -(t3));
        f32 t6 = v10 + t1;
        f32 t7 = -(t6);
        At<f32>(loc54, 0x0) = t4;
        At<f32>(loc54, 0x4) = t5;
        At<f32>(loc54, 0x8) = t7;
        new ((loc8 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc54 + 0x0), (G_71013BFA7C + 0xC), (loc38 + 0x0), G_71013BFA7C));
        Floats3f r4 = Fn_RotateVector((loc8 + 0x0), (loc48 + 0x0));
        m1 = r4.f0;
        m2 = r4.f1;
        m3 = r4.f2;
    }
    u64 t8 = (u64)((u64)((u64)r0 + 0x108));
    if (((u32)a2 != 0x1u))  // cold
        t8 = (u64)((u64)((u64)r0 + 0x110));  // cold
    f32 v13 = At<f32>((void*)t8, 0x0);
    f32 t9 = __builtin_fabsf(v13);
    f32 r5 = Fn_EvaluateCurveAt((u8*)v1 + 0x98, 0x0, t9, m2, m3);
    f32 t10 = m1 * r5;
    f32 t11 = m2 * r5;
    f32 t12 = m3 * r5;
    return {t10, t11, t12, t10};
}
