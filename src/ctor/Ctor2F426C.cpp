// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002F45B0(void*, void*) __asm__("Fn_71002F45B0");

struct Obj2F426C;

u64 Get2F426C(Obj2F426C* self, u8* a1, u64 a2);

// 0x71002F426C
u64 Get2F426C(Obj2F426C* self, u8* a1, u64 a2) {
    if ((u32)a2 == 5) {
        return (u64)(At<u32>(a1, 0xD60) == 0);  // cold
    }
    if ((u32)a2 == 4) {
        return Fn_71002F45B0(a1, self);  // cold
    }
    if ((u32)a2 == 3) {
        return (u64)(At<u32>(a1, 0xD60) == 2);  // cold
    }
    return 1;
}
