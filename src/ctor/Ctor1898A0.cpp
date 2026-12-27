// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182FB50 __asm__("g_710182FB50");
void ConstructRegistry(u64) __asm__("Fn_7100134078");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1898A0;

u64 Fn_71001898A0(Obj1898A0* self) __asm__("Fn_71001898A0");

// 0x71001898A0
u64 Fn_71001898A0(Obj1898A0* self) {  // hot 100000
    u64 v0 = G_710182FB50;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x1C088, kAllocTag, 0);  // cold
        ConstructRegistry(r0);  // cold
        G_710182FB50 = r0;  // cold
        m4 = r0;  // cold
    } else {
        m4 = v0;
    }
    return m4;  // cold
}
