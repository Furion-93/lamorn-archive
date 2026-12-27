// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C1E08[] __asm__("g_71013C1E08");
extern u8 G_71013C2010[] __asm__("g_71013C2010");

struct Obj16CB20;

u64 Fn_710016CB20(Obj16CB20* self) __asm__("Fn_710016CB20");

// 0x710016CB20
[[gnu::cold]] u64 Fn_710016CB20(Obj16CB20* self) {
    u32 t0 = (u32)(u64)self - 0x14u;
    if (t0 > 0x40u) {
        return 0x100000001;  // cold
    }
    asm("" : "+r"(t0));
    u64 t1 = (u64)(G_71013C1E08) + ((u64)(s32)t0 << 3);
    u64 v0 = At<u64>(t1, 0);
    u64 t2 = (u64)(G_71013C2010) + ((u64)(s32)t0 << 3);
    return At<u64>(t2, 0) | v0;
}
