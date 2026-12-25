// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182FB50 __asm__("g_710182FB50");
void Fn_7100134078(u64) __asm__("Fn_7100134078");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1898A0 {
    u8 mData[1];
};

u64 Fn_71001898A0(Obj1898A0* self) __asm__("Fn_71001898A0");

// 0x71001898A0
u64 Fn_71001898A0(Obj1898A0* self) {
    u64 v0 = G_710182FB50;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x1C088, G_71013B3A56, 0x0);
        Fn_7100134078(r0);
        G_710182FB50 = r0;
        m4 = r0;
    } else {
        m4 = v0;  // cold
    }
    return m4;
}
