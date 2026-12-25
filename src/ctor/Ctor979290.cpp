// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100720F6C(u64, u64) __asm__("Fn_7100720F6C");
u64 Fn_71008ADC48(u64) __asm__("Fn_71008ADC48");
void Fn_7100979360(u64, u64) __asm__("Fn_7100979360");
void Fn_71009797EC(void*, void*) __asm__("Fn_71009797EC");
void Fn_71009798EC(void*, u64) __asm__("Fn_71009798EC");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj979290 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x259C];
    u64 mUnk25A8;  // 0x25A8
};

void Fn_7100979290(Obj979290* self, u64 a1, u32 a2) __asm__("Fn_7100979290");

// 0x7100979290
void Fn_7100979290(Obj979290* self, u64 a1, u32 a2) {
    alignas(8) u8 loc8[0x25A8];
    Fn_7100720F6C(a1, 0x20);
    u64 r1 = Fn_7100720F6C(a1, 0x20);
    self->mUnk00 = (u32)r1;
    if (!((u32)a2 < 0x34u)) {
        u64 r2 = Fn_71008ADC48(a1);
        At<u32>(loc8, 0x0) = 0x0;
        At<u8>(loc8, 0x4) = 0x0;
        At<u32>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x2590) = 0x0;
        At<u64>(loc8, 0x2598) = 0x0;
        At<void*>(loc8, 0x25A0) = (loc8 + 0xC);
        Fn_71009798EC((loc8 + 0x0), r2);
        Fn_71009797EC((u8*)self + 0x8, (loc8 + 0x0));
        u64 v0 = At<u64>(loc8, 0x2598);
        Fn_Free(v0);
        u64 v1 = self->mUnk25A8;
        u64 v2 = (u64)(s32)self->mUnk08;
        u64 t0 = (u64)(v1 + (v2 << 4));
        Fn_7100979360(v1, t0);
    }
    Fn_7100720F6C(a1, 0x20);
}
