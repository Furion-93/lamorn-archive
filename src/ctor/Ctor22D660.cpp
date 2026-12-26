// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710022D6C0(void*, void*, f32) __asm__("Fn_710022D6C0");
void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_7100461EA8(u64) __asm__("Fn_7100461EA8");

struct Obj22D660 {
    u8 mData[1];
};

f32 Fn_710022D660(Obj22D660* self, u64 a1, u64 a2) __asm__("Fn_710022D660");

// 0x710022D660
f32 Fn_710022D660(Obj22D660* self, u64 a1, u64 a2) {
    // frame: entry sp - 0x30
    alignas(8) u8 loc8[0x8];
    u64 r0 = Fn_7100461EA8(a2);
    f32 m0;
    u64 m4;
    if (r0 == 0) {
        m0 = 1.0f;  // cold
        m4 = r0;  // cold
    } else {
        u32 v0 = At<u32>((void*)r0, 0xC);
        Fn_7100461E8C((Opaque(loc8) + 0x4), (u64)v0);
        At<u32>(loc8, 0x0) = (u32)a1;
        f32 r2 = Fn_710022D6C0((loc8 + 0x0), self, 0.0f);
        m0 = r2;
        m4 = 0x0;
    }
    return m0;
}
