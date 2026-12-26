// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 AngleBetween2D(void*, void*) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
u64 CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjF929B0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5C];
    u32 mUnk84;  // 0x84
};

f32 Fn_7100F929B0(ObjF929B0* self, u64 a1) __asm__("Fn_7100F929B0");

// 0x7100F929B0
f32 Fn_7100F929B0(ObjF929B0* self, u64 a1) {
    alignas(8) u8 loc8[8];
    alignas(8) u8 loc0[8];
    u32 v0 = self->mUnk84;
    u64 m4;
    if ((u32)(v0 + 1) == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        if (v1 == 0) {
            goto tail0;
        }
        if (At<u32>(v1, 0x18) != v0) {
            goto tail0;
        }
        u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
        if (t3 != 2) {
            goto tail0;
        }
        m4 = v1;
        goto tail2;
    }
    tail0:;
    {
        m4 = 0;
    }
    tail2:;
    u64 r0 = CastEntity5F0D4C(m4);  // count 5
    u64 r1 = FindLinkedKind5ADAFC(r0, a1);  // count 5
    f32 m8;
    if (r1 == 0) {  // count 5
        m8 = 0.0f;
    } else {
        u8* v5 = At<u8*>(r1, 0x38);  // count 5
        u8* v6 = At<u8*>((u8*)self->mUnk20, 0x38);  // count 5
        f32 v7 = At<f32>(v5, 0x3C);  // count 5
        f32 v8 = At<f32>(v5, 0x44);  // count 5
        f32 v9 = At<f32>(v6, 0x3C);  // count 5
        f32 v10 = At<f32>(v6, 0x44);  // count 5
        f32 v11 = At<f32>(v6, 0x8);  // count 5
        At<f32>(loc8, 0) = v7 - v9;  // count 5
        At<f32>(loc8, 0x4) = v8 - v10;  // count 5
        f32 v12 = At<f32>(v6, 0x28);  // count 5
        At<f32>(loc0, 0) = v11;  // count 5
        At<f32>(loc0, 0x4) = v12;  // count 5
        f32 r2 = AngleBetween2D(loc8, loc0);  // count 5
        u64 xj2_0 = JUNK_X(0);  // count 5
        m8 = r2;
    }
    return m8;
}
