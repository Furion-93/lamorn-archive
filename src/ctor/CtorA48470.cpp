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

Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjA48470 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE8];
    u32 mUnk110;  // 0x110
};

f32 Fn_7100A48470(ObjA48470* self, u64 a1, u8* a2, u8* a3, u32 a4) __asm__("Fn_7100A48470");

// 0x7100A48470
f32 Fn_7100A48470(ObjA48470* self, u64 a1, u8* a2, u8* a3, u32 a4) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk110;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = At<u64>(a2, 0x0);
    u64 v6 = At<u64>((void*)v4, 0x0);
    u32 v7 = At<u32>((void*)v6, 0x4E0);
    u64 v8 = At<u64>((void*)v5, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x58);
    f32 r1 = ((f32 (*)(u64, u64, u32))v9)(v5, a1, (u64)v7);
    u64 v10 = self->mUnk20;
    f32 v11 = At<f32>(a3, 0x0);
    At<u32>(loc4, 0x4) = 0x0;
    f32 v12 = At<f32>(a3, 0x8);
    u64 v13 = At<u64>((void*)v10, 0x38);
    f32 v14 = At<f32>((void*)v13, 0xC);
    f32 v15 = At<f32>((void*)v13, 0x2C);
    f32 v16 = At<f32>((void*)v13, 0x1C);
    f32 t3 = v11 - v14;
    At<f32>(loc4, 0x0) = t3;
    f32 t4 = v12 - v15;
    At<f32>(loc4, 0x8) = t4;
    Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));
    u64 v17 = At<u64>(a2, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x28);
    u64 r3 = ((u64 (*)(u64, u32))v19)(v17, 0x0);
    u32 v20 = (u32)At<u8>((void*)r3, 0x50);
    f32 m0;
    u64 m4;
    if (v20 != 0) {
        goto tail0;
    }
    {
        if (!((((u32)a4 >> 0) & 1) != 0)) {
            goto tail0;
        }
        m0 = 0.0f;
        m4 = r3;
        goto tail1;
    }
    tail0:;
    {
        f32 t5 = r1 * r2.f2;
        f32 t6 = r1 * r2.f1;
        u64 v21 = At<u64>(a2, 0x0);
        f32 t7 = r1 * r2.f0;
        f32 t8 = v15 + t5;
        f32 t9 = v16 + t6;
        f32 t10 = v14 + t7;
        At<f32>(loc4, 0x0) = t10;
        At<f32>(loc4, 0x4) = t9;
        At<f32>(loc4, 0x8) = t8;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x48);
        f32 r4 = ((f32 (*)(u64, u64, void*, void*, void*, u32, u64, f32, f32, f32))v23)(v21, a1, self, (loc4 + 0x0), a3, 0x0, r3, t8, t9, t10);
        u64 xj4_0 = JUNK_X(0);
        m0 = r4;
        m4 = xj4_0;
    }
    tail1:;
    return m0;
}
