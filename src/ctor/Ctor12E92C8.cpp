// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
Floats3f Fn_71012E91A0(void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_71012E91A0");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");

struct Obj12E92C8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

void Init12E92C8(Obj12E92C8* self, u8* a1, u8* a2);

// 0x71012E92C8
void Init12E92C8(Obj12E92C8* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0x38);
    f32 v6 = At<f32>((void*)v5, 0x8);
    f32 v7 = At<f32>((void*)v5, 0x18);
    At<f32>(loc4, 0x0) = v6;
    At<f32>(loc4, 0x4) = v7;
    f32 v8 = At<f32>((void*)v5, 0x28);
    At<f32>(loc4, 0x8) = v8;
    u64 r1 = Fn_FindLinkedPart2DBCD0(a1, v4);
    if (!(r1 == 0)) {
        u64 v9 = At<u64>((void*)r1, 0x38);
        At<u32>(loc4, 0x4) = 0x0;
        u64 v10 = At<u64>((void*)v4, 0x38);
        f32 v11 = At<f32>((void*)v9, 0x3C);
        f32 v12 = At<f32>((void*)v10, 0x3C);
        f32 v13 = At<f32>((void*)v9, 0x44);
        f32 t3 = v11 - v12;
        f32 v14 = At<f32>((void*)v10, 0x44);
        At<f32>(loc4, 0x0) = t3;
        f32 t4 = v13 - v14;
        At<f32>(loc4, 0x8) = t4;
    }
    u64 v15 = At<u64>(a2, 0x0);
    u32 v16 = At<u32>(a2, 0x8);
    At<u64>(self, 0x24) = v15;
    u32 v17 = (u32)self->mUnk30;
    At<u32>(self, 0x2C) = v16;
    if (!(v17 != 0)) {
        self->mUnk30 = 0x1;
    }
    u64 t5 = (u64)(a1) + 0x6F02B0ull;
    u64 v18 = At<u64>((void*)t5, 0x0);
    Floats3f r2 = Fn_71002DB3E0(v18, (u8*)self + 0x24);
    Floats3f r3 = Fn_71012E91A0(self, a1, (u8*)self + 0x24, (loc4 + 0x0), r2.f0, r2.f1, r2.f2);
    u32 v19 = (u32)self->mUnk30;
    At<f32>(self, 0x24) = r3.f0;
    At<f32>(self, 0x28) = r3.f1;
    At<f32>(self, 0x2C) = r3.f2;
    if (!(v19 != 0)) {
        self->mUnk30 = 0x1;
    }
}
