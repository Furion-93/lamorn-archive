// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101785E48[] __asm__("g_7101785E48");  // "0RR"
extern u8 G_7101785E68[] __asm__("g_7101785E68");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj83F890 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void* Fn_710083F890(Obj83F890* self) __asm__("Fn_710083F890");

// 0x710083F890
void* Fn_710083F890(Obj83F890* self) {
    self->mUnk00 = G_7101785E48;
    u64 r0 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_7101785E68;
    At<u64>((void*)r0, 0x48) = 0x0;
    self->mUnk10 = r0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x10) = 0x0;
    self->mUnk08 = (u8*)r0 + 0x10;
    self->mUnk18 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    return (u8*)r0 + 0x10;
}
