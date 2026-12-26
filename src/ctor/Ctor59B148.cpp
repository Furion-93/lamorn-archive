// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gRegistry[] __asm__("g_710182FB50") __attribute__((aligned(8)));
u64 ConstructRegistry(u64) __asm__("Fn_7100134078");
u64 Fn_710059B1B4() __asm__("Fn_710059B1B4");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj59B148;

u64 Init59B148(Obj59B148* self);

// 0x710059B148
u64 Init59B148(Obj59B148* self) {  // hot 100000
    u64 v0 = At<u64>(gRegistry, 0);
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x1C088, kAllocTag, 0);  // cold
        u64 r1 = ConstructRegistry(r0);  // cold
        At<u64>(gRegistry, 0) = r0;  // cold
        m6 = r0;  // cold
        m4 = r1;  // cold
    } else {
        m6 = v0;
        m4 = (u64)self;
    }
    if (At<u8>((u8*)m6 + (u64)0x1C070ull, 0x0) == 0) {
        return Fn_710059B1B4();  // warm 1
    }
    return m4;
}
