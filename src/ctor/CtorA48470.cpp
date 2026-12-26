// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjA48470 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE8];
    u32 mUnk110;  // 0x110
};

struct Arg2_A48470 {
    u64 mUnk00;  // 0x00
};

struct Arg3_A48470 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

f32 Fn_7100A48470(ObjA48470* self, u64 a1, Arg2_A48470* a2, Arg3_A48470* a3, u32 a4) __asm__("Fn_7100A48470");

// 0x7100A48470
f32 Fn_7100A48470(ObjA48470* self, u64 a1, Arg2_A48470* a2, Arg3_A48470* a3, u32 a4) {
    alignas(4) u8 loc4[0xC];
    u64 t0 = (u64)self->mUnk110 & 0x1FFFFull;
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    u64 v5 = a2->mUnk00;
    u32 v7 = At<u32>(At<u8*>(At<u8*>(v1, 0x2E8), 0), 0x4E0);
    f32 r1 = ((f32 (*)(u64, u64, u32))(At<u64>(At<u8*>(v5, 0), 0x58)))(v5, a1, (u64)v7);
    u8* v10 = (u8*)self->mUnk20;
    f32 v11 = a3->mUnk00;
    At<u32>(loc4, 0x4) = 0;
    f32 v12 = a3->mUnk08;
    u8* v13 = At<u8*>(v10, 0x38);
    f32 v14 = At<f32>(v13, 0xC);
    f32 v15 = At<f32>(v13, 0x2C);
    f32 v16 = At<f32>(v13, 0x1C);
    At<f32>(loc4, 0) = v11 - v14;
    At<f32>(loc4, 0x8) = v12 - v15;
    Floats3f r2 = SafeNormalized(loc4);
    u64 v17 = a2->mUnk00;
    u64 r3 = ((u64 (*)(u64, u32))(At<u64>(At<u8*>(v17, 0), 0x28)))(v17, 0);
    u32 v20 = At<u8>(r3, 0x50);
    f32 m0;
    if (v20 != 0) {
        goto tail0;
    }
    {
        if (!((((u32)a4 >> 0) & 1) != 0)) {
            goto tail0;
        }
        m0 = 0.0f;
        goto tail1;
    }
    tail0:;
    {
        f32 t5 = r1 * r2.f2;
        f32 t6 = r1 * r2.f1;
        u64 v21 = a2->mUnk00;
        f32 t7 = r1 * r2.f0;
        f32 t8 = v15 + t5;
        f32 t9 = v16 + t6;
        f32 t10 = v14 + t7;
        At<f32>(loc4, 0) = t10;
        At<f32>(loc4, 0x4) = t9;
        At<f32>(loc4, 0x8) = t8;
        u64 v23 = (u64)VtableEntry(v21, 0x48);
        f32 r4 = ((f32 (*)(u64, u64, void*, void*, void*, u32, u64, f32, f32, f32))v23)(v21, a1, self, loc4, a3, 0, r3, t8, t9, t10);
        u64 xj4_0 = JUNK_X(0);
        m0 = r4;
    }
    tail1:;
    return m0;
}
