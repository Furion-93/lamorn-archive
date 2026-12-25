// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BA8A0[] __asm__("g_71017BA8A0");
extern u8 G_7101882648[] __asm__("g_7101882648") __attribute__((aligned(8)));
void Fn_71002FC9EC(void*) __asm__("Fn_71002FC9EC");
void Fn_71008DBF38(void*) __asm__("Fn_71008DBF38");
u64 Fn_7100928748(void*) __asm__("_ZN5IOWinD2Ev");
void Fn_TUniquePtr_I11Input(void*) __asm__("_ZN10TUniquePtrI11InputSystemED2Ev");

struct ObjEADD60 {
    void* mUnk00;  // 0x00
};

u64 Fn_7100EADD60(ObjEADD60* self) __asm__("Fn_7100EADD60");

// 0x7100EADD60
u64 Fn_7100EADD60(ObjEADD60* self) {
    At<u64>(G_7101882648, 0) = 0x0;
    self->mUnk00 = G_71017BA8A0;
    Fn_71002FC9EC((u8*)self + 0x100);
    Fn_71008DBF38((u8*)self + 0x28);
    Fn_TUniquePtr_I11Input((u8*)self + 0x20);
    return Fn_7100928748(self);
}
