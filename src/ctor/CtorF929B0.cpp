// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_AngleBetween2D(void*, void*) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjF929B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5C];
    u32 mUnk84;  // 0x84
};

f32 Fn_7100F929B0(ObjF929B0* self, u64 a1) __asm__("Fn_7100F929B0");

// 0x7100F929B0
f32 Fn_7100F929B0(ObjF929B0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    u32 v0 = self->mUnk84;
    u64 m4;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        m4 = v1;
        goto tail2;
    }
    tail0:;
    {
        m4 = 0x0;
    }
    tail2:;
    u64 r0 = Fn_CastEntity5F0D4C(m4);  // count 5
    u64 r1 = Fn_FindLinkedKind5ADAFC(r0, a1);  // count 5
    f32 m8;
    if (r1 == 0) {  // count 5
        m8 = 0.0f;
        u64 m12 = r1;
    } else {
        u64 v4 = self->mUnk20;  // count 5
        u64 v5 = At<u64>((void*)r1, 0x38);  // count 5
        u64 v6 = At<u64>((void*)v4, 0x38);  // count 5
        f32 v7 = At<f32>((void*)v5, 0x3C);  // count 5
        f32 v8 = At<f32>((void*)v5, 0x44);  // count 5
        f32 v9 = At<f32>((void*)v6, 0x3C);  // count 5
        f32 v10 = At<f32>((void*)v6, 0x44);  // count 5
        f32 v11 = At<f32>((void*)v6, 0x8);  // count 5
        f32 t4 = v7 - v9;  // count 5
        f32 t5 = v8 - v10;  // count 5
        At<f32>(loc8, 0x0) = t4;  // count 5
        At<f32>(loc8, 0x4) = t5;  // count 5
        f32 v12 = At<f32>((void*)v6, 0x28);  // count 5
        At<f32>(loc0, 0x0) = v11;  // count 5
        At<f32>(loc0, 0x4) = v12;  // count 5
        f32 r2 = Fn_AngleBetween2D((loc8 + 0x0), (loc0 + 0x0));  // count 5
        u64 xj2_0 = JUNK_X(0);  // count 5
        m8 = r2;
        u64 m12 = xj2_0;
    }
    return m8;
}
