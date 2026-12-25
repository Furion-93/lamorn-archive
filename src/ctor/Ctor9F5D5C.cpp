// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100645234(void*, void*) __asm__("Fn_7100645234");
void Fn_7100F24508(void*, void*) __asm__("Fn_7100F24508");
void Fn_7100F24558(void*, void*) __asm__("Fn_7100F24558");

struct Obj9F5D5C {
    u32 mUnk00;  // 0x00
};

u64 Fn_71009F5D5C(Obj9F5D5C* self, u8* a1) __asm__("Fn_71009F5D5C");

// 0x71009F5D5C
u64 Fn_71009F5D5C(Obj9F5D5C* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    Fn_7100F24508((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_7100F24558((u8*)self + 0x28, (u8*)a1 + 0x28);
    return Fn_7100645234((u8*)self + 0x48, (u8*)a1 + 0x48);
}
