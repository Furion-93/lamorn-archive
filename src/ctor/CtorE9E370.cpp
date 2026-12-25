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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC");
f32 Fn_71006D9AA0(f32, f32) __asm__("Fn_71006D9AA0");
Floats3f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct ObjE9E370 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 InitE9E370(ObjE9E370* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100E9E370
u64 InitE9E370(ObjE9E370* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(4) u8 locC[0x10];
    alignas(4) u8 loc1C[0x4];
    f32 v0 = At<f32>(a2, 0x4);
    f32 v1 = At<f32>(a2, 0x8);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    u64 v4 = At<u64>(a2, 0x0);
    [[gnu::nodebug]] f32 t0 = v3 * v0;
    f32 v5 = At<f32>(a2, 0x0);
    u32 v6 = At<u32>(a2, 0x8);
    f32 t1 = __builtin_elementwise_fma(v2, v5, t0);
    f32 v7 = At<f32>(a1, 0x8);
    At<u32>(a4, 0x8) = v6;
    At<u64>(a4, 0x0) = v4;
    f32 t2 = __builtin_elementwise_fma(v7, v1, t1);
    if (!(t2 < 1.0f)) {
        u64 v8 = self->mUnk20;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x60);
        return ((u64 (*)(u64, u64, void*, void*, void*, u64, u64, u64, f32, f32, f32, f32, f32, f32))v10)(v8, v10, a2, a3, a4, a5, a6, a7, 0.0f, v7, v5, v1, f4, t1);
    } else {
        u64 v11 = At<u64>(a3, 0x0);
        u64 v12 = At<u64>((void*)v11, 0xC8);
        u64 r1 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32))v12)(a3, 1.0f, v7, v5, v1, f4, t1);
        f32 r2 = Fn_71006D9AA0(t2, JUNK_S(1));
        u64 v13 = self->mUnk20;
        f32 v14 = G_71013BE4D4;
        f32 t3 = r2 * v14;
        u64 v15 = At<u64>((void*)v13, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x38);
        Floats3f r3 = ((Floats3f (*)(u64, f32))v16)(v13, t3);
        u64 v17 = self->mUnk10;
        u64 t4 = (u64)(((u32)a5 != 0x1u) ? (u64)((u64)r1 + 0x100) : (u64)((u64)r1 + 0xFC));
        f32 v18 = At<f32>((void*)t4, 0x0);
        Floats3f r4 = Fn_EvaluateCurveAt((u8*)v17 + 0xF8, 0x0, v18, r3.f1, r3.f2);
        u64 v19 = self->mUnk10;
        f32 t5 = __builtin_fabsf(t3);
        Floats3f r5 = Fn_EvaluateCurveAt((u8*)v19 + 0x128, 0x0, t5, r4.f1, r4.f2);
        u64 v20 = self->mUnk10;
        f32 t6 = r4.f0 * r5.f0;
        u64 t7 = (u64)((u64)((u64)r1 + 0x108));
        if (((u32)a5 != 0x1u))  // cold
            t7 = (u64)((u64)((u64)r1 + 0x110));  // cold
        f32 v21 = At<f32>((void*)t7, 0x0);
        f32 t8 = __builtin_fabsf(v21);
        f32 r6 = ((f32 (*)(void*, u64, f32, f32, f32))Fn_EvaluateCurveAt)((u8*)v20 + 0x158, 0x0, t8, r5.f1, r5.f2);
        u64 v22 = self->mUnk20;
        f32 t9 = t6 * r6;
        f32 t10 = t9 * f0;
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x20);
        f32 r7 = ((f32 (*)(u64, f32))v24)(v22, t10);
        u64 xj7_0 = JUNK_X(0);
        f32 v25 = G_71013BEF24;
        u64 v26 = self->mUnk10;
        f32 t11 = r7 * v25;
        f32 v27 = At<f32>((void*)v26, 0x1AC);
        f32 t12 = v27 * v25;
        u64 m4;
        if (!(t11 > t12)) {
            m4 = xj7_0;
        } else {
            f32 t13 = r2 - t11;
            At<f32>(loc1C, 0x0) = t13;
            Floats4f r8 = Fn_71001EDDCC(a1, a2, (loc1C + 0x0), t13);
            At<f32>(locC, 0x0) = r8.f0;
            At<f32>(locC, 0x4) = r8.f1;
            At<f32>(locC, 0x8) = r8.f2;
            At<f32>(locC, 0xC) = r8.f3;
            Floats3f r9 = Fn_QuatRotate((locC + 0x0), a1);
            u64 xj9_0 = JUNK_X(0);
            At<f32>(a4, 0x0) = r9.f0;
            At<f32>(a4, 0x4) = r9.f1;
            At<f32>(a4, 0x8) = r9.f2;
            m4 = xj9_0;
        }
        return m4;
    }
}
