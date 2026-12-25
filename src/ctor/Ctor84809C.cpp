// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C476E[] __asm__("g_71013C476E");
extern u8 G_71013C4772[] __asm__("g_71013C4772");
extern u8 G_71013C4776[] __asm__("g_71013C4776");
extern u8 G_71013C477A[] __asm__("g_71013C477A");
extern u8 G_71013C477E[] __asm__("g_71013C477E");
extern u8 G_71013C4782[] __asm__("g_71013C4782");
extern u8 G_71013C4786[] __asm__("g_71013C4786");
extern ENGINE_API u8 G_71013C478A[] __asm__("g_71013C478A");
extern u8 G_71013C478E[] __asm__("g_71013C478E");
extern u8 G_71013C4792[] __asm__("g_71013C4792");
extern u8 G_71013C479A[] __asm__("g_71013C479A");
extern u8 G_71013C479B[] __asm__("g_71013C479B");
void Fn_7100848274(void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_7100848274") NOCAPTURE;
u64 Fn_7100848410(void*, u64) __asm__("Fn_7100848410");
void Fn_71008484A0(void*, u64) __asm__("Fn_71008484A0");

struct Obj84809C {
    u8 mData[1];
};

u64 Init84809C(Obj84809C* self, u64 a1);

// 0x710084809C
u64 Init84809C(Obj84809C* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    Fn_71008484A0((u8*)self + 0x28, 0x7);
    At<u8>(loc8, 0x34) = 0x2;
    At<u8>(loc8, 0x30) = 0x0;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0x34), (loc8 + 0x30), G_71013C476E, G_71013C479A, G_71013C4782, G_71013C479B);
    At<u8>(loc8, 0x2C) = 0x2;
    At<u8>(loc8, 0x28) = 0x1;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0x2C), (loc8 + 0x28), G_71013C476E, G_71013C479A, G_71013C478A, G_71013C479A);
    At<u8>(loc8, 0x24) = 0x2;
    At<u8>(loc8, 0x20) = 0x2;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0x24), (loc8 + 0x20), G_71013C478E, G_71013C479A, G_71013C4792, G_71013C479A);
    At<u8>(loc8, 0x1C) = 0x4;
    At<u8>(loc8, 0x18) = 0x3;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0x1C), (loc8 + 0x18), G_71013C4776, G_71013C479A, G_71013C477A, G_71013C479A);
    At<u8>(loc8, 0x14) = 0x5;
    At<u8>(loc8, 0x10) = 0x4;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0x14), (loc8 + 0x10), G_71013C477E, G_71013C479A, G_71013C4782, G_71013C479B);
    At<u8>(loc8, 0xC) = 0x3;
    At<u8>(loc8, 0x8) = 0x5;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0xC), (loc8 + 0x8), G_71013C4786, G_71013C479B, G_71013C4772, G_71013C479B);
    At<u8>(loc8, 0x4) = 0x1;
    At<u8>(loc8, 0x0) = 0x6;
    Fn_7100848274((u8*)self + 0x28, (loc8 + 0x4), (loc8 + 0x0), G_71013C477E, G_71013C479A, G_71013C4772, G_71013C479A);
    return Fn_7100848410(self, a1);
}
