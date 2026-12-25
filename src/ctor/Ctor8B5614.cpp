// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017866E8[] __asm__("g_71017866E8");
void Fn_71008B5698(u64) __asm__("Fn_71008B5698");
void Fn_71008B5C64(void*, void*) __asm__("Fn_71008B5C64") NOCAPTURE;
void Fn_71008B6868(u64, void*) __asm__("Fn_71008B6868");
void Fn_TUniquePtr_I13Audio(void*) __asm__("_ZN10TUniquePtrI13AudioGroupSetED2Ev") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8B5614 {
    u8 mPad0[0x220];
    u64 mUnk220;  // 0x220
};

void Fn_71008B5614(Obj8B5614* self) __asm__("Fn_71008B5614");

// 0x71008B5614
void Fn_71008B5614(Obj8B5614* self) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk220;
    u64 r0 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u64>(loc18, 0x0) = r0;
    At<void*>((void*)r0, 0x0) = G_71017866E8;
    At<u64>((void*)r0, 0x8) = v0;
    __builtin_memset((u8*)(void*)r0 + 0x28, 0, 0x10);
    At<u64>((void*)r0, 0x10) = 0x0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u32>((void*)r0, 0x1F) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = 0x0;
    Fn_71008B6868(r0, self);
    Fn_71008B5698(r0);
    Fn_71008B5C64((u8*)self + 0x338, (loc18 + 0x0));
    Fn_TUniquePtr_I13Audio((loc18 + 0x0));
}
