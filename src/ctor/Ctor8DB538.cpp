// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710009B0B8(void*, void*, u64) __asm__("Fn_710009B0B8");
void Fn_71006A22B8(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_71006A22B8");
u32 Fn_71008DB644(void*, void*) __asm__("Fn_71008DB644");
u32 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct Obj8DB538 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x11B];
    u8 mUnk13F;  // 0x13F
    u8 mPad140[0x18];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
};

u32 Init8DB538(Obj8DB538* self, u8* a1);

// 0x71008DB538
u32 Init8DB538(Obj8DB538* self, u8* a1) {
    u32 v0 = self->mUnk158;
    u32 r0 = Fn_GetEntityParamId8217B0((u64)v0, (u8*)a1 + 0x38);
    u32 r1 = Fn_71008DB644(self, a1);
    u64 v1 = self->mUnk08;
    self->mUnk160 = r1;
    f32 v2 = At<f32>((void*)v1, 0x34);
    f32 v3 = At<f32>((void*)v1, 0x38);
    u32 v4 = (u32)At<u8>((void*)v1, 0x60);
    Fn_71006A22B8((u8*)self + 0x18, a1, (u64)r0, (u64)r1, (u64)v4, v2, v3);
    u64 v5 = self->mUnk08;
    u32 v6 = (u32)At<u8>((void*)v5, 0x61);
    u32 m7;
    if (v6 != 0) {
        m7 = 0x0;  // cold
    } else {
        u32 v7 = self->mUnk158;
        u64 t0 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v8 = At<u64>((void*)t2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64))v10)(v8);
        u64 v11 = At<u64>((void*)v8, 0x30);
        u32 v12 = (u32)At<u8>((void*)v11, 0x65);
        u32 t3 = (u32)((v12 == 0x0u) ? 1 : 0);
        m7 = t3;
    }
    self->mUnk13F = (u8)m7;
    u32 v13 = self->mUnk20;
    if ((u32)(v13 + 0x1u) != 0) {
        u32 v14 = self->mUnk158;  // cold
        u64 t4 = (u64)((u64)v14 & 0x1FFFFull);  // cold
        u64 t5 = (u64)((u64)(u64)a1 + (t4 << 4));  // cold
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;  // cold
        u64 v15 = At<u64>((void*)t6, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x10);  // cold
        ((void (*)(u64))v17)(v15);  // cold
        u64 v18 = At<u64>((void*)v15, 0x20);  // cold
        u64 v19 = At<u64>((void*)v18, 0x38);  // cold
        Fn_710009B0B8((u8*)self + 0x18, a1, v19);  // cold
    }
    return 0x1;
}
