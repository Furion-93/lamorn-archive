// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7101278B0C(void*, u64) __asm__("Fn_7101278B0C");

struct Obj1277580;

u64 Fn_7101277580(Obj1277580* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7101277580");

// 0x7101277580
[[gnu::cold]] u64 Fn_7101277580(Obj1277580* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    At<u64>(loc0, 0) = a2;
    At<u64>(loc0, 0x8) = a3;
    At<u64>(loc10, 0) = a2;
    At<u64>(loc10, 0x8) = a3;
    u8* it = (u8*)self;
    if ((u64)self - a1 != 0) {
        do {
            if (Fn_7101278B0C(loc10, (u64)At<u32>(it, 0)) & 1) {  // cold
                goto found;  // cold
            }
            it += 4;
        } while (it != (u8*)a1);
        it = (u8*)a1;
        asm("" : "+r"(it));
        goto done;
    }
    found:;
    if (it == (u8*)a1) {  // cold
        goto done;  // cold
    }
    {
        u8* next = it + 4;  // cold
        for (;;) {  // cold
            if (next == (u8*)a1) {  // cold
                goto done;  // cold
            }
            if (!(Fn_7101278B0C(loc0, (u64)At<u32>(next, 0)) & 1)) {  // cold
                At<u32>(it, 0) = At<u32>(next, 0);  // cold
                it += 4;  // cold
            }
            next += 4;  // cold
        }
    }
    done:;
    return (u64)it;
}
