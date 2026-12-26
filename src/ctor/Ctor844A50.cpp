// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71008466D0(u64, u64) __asm__("Fn_71008466D0");
u64 Fn_7100846BE0(u64, u64) __asm__("Fn_7100846BE0");
u64 Fn_71008470F0(u64, u64) __asm__("Fn_71008470F0");
u64 Fn_7100847600(u64, u64) __asm__("Fn_7100847600");

struct Obj844A50;

u64 Get844A50(Obj844A50* self, u64 a1, u64 a2);

// 0x7100844A50
u64 Get844A50(Obj844A50* self, u64 a1, u64 a2) {
    if ((u32)(u64)self > 3) {
        return (u64)self;  // cold
    }
    switch ((u32)(u64)self) {
    case 0:
        {
            return Fn_71008466D0(a1, a2);
        }
    case 1:
        {
            return Fn_7100846BE0(a1, a2);
        }
    case 2:
        {
            return Fn_71008470F0(a1, a2);
        }
    case 3:
        {
            return Fn_7100847600(a1, a2);
        }
    }
}
