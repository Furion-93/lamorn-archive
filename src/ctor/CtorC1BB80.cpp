// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100364550(u64, u64, u64) __asm__("Fn_7100364550");
void Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");

struct ObjC1BB80 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x244];
    u8 mUnk290;  // 0x290
};

void InitC1BB80(ObjC1BB80* self, u64 a1, u64 a2);

// 0x7100C1BB80
void InitC1BB80(ObjC1BB80* self, u64 a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk290;
    At<u32>(locC, 0x0) = (u32)a2;
    if (v0 != 0) {
        u64 v1 = self->mUnk30;  // cold
        u32 v2 = (u32)At<u8>((void*)v1, 0x4E);  // cold
        u64 m4;  // cold
        if (v2 != 0) {  // cold
            u32 v3 = self->mUnk48;  // cold
            At<void*>(loc0, 0x0) = self;  // cold
            u64 t0 = (u64)((u64)v3 & 0x1FFFFull);  // cold
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
            u64 v4 = At<u64>((void*)t2, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x10);  // cold
            ((void (*)(u64))v6)(v4);  // cold
            Fn_7100364550(v4, a1, 0x1);  // cold
            Fn_71006BE930(v4, (locC + 0x0));  // cold
            u64 v7 = At<u64>(loc0, 0x0);  // cold
            m4 = v7;  // cold
        } else {  // cold
            m4 = (u64)(u64)self;
        }
        At<u32>((void*)m4, 0x280) = 0x0;  // cold
        At<u8>((void*)m4, 0x28F) = 0x0;  // cold
    }
}
