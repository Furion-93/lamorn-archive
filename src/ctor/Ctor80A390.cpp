// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_7101A5E7C4 __asm__("g_7101A5E7C4");
extern u8 G_7101A5E7C8[] __asm__("g_7101A5E7C8") __attribute__((aligned(8)));
void Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_SendStateFrom(u64, u64, u64, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj80A390 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u32 mUnk08;  // 0x08
};

void Init80A390(Obj80A390* self, u64 a1, u64 a2, u64 a3);

// 0x710080A390
void Init80A390(Obj80A390* self, u64 a1, u64 a2, u64 a3) {
    self->mUnk00 = 0x0;
    u32 v0 = G_7101A5E7C4;
    Fn_CEntityComponent_SendState(a1, (u64)v0, a2);
    u32 v1 = At<u32>(G_7101A5E7C8, 0);
    Fn_SendStateFrom(a1, (u64)v1, a2, a3);
    self->mUnk08 = 0xFFFFFFFF;
}
