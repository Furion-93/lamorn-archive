// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009503E0(void*, u64, void*) __asm__("Fn_71009503E0");

struct Obj9501E0 {
    u64 mUnk00;  // 0x00
};

void Fn_71009501E0(Obj9501E0* self, u8* a1) __asm__("Fn_71009501E0");

// 0x71009501E0
void Fn_71009501E0(Obj9501E0* self, u8* a1) {
    alignas(8) u8 loc8[8];
    u64 t0 = (u64)a1 - (u64)self;
    u64 t1 = (s64)t0 >> 3;
    if ((s64)t0 < (s64)0x10ull) {
        return;
    }
    if (t0 == 0x10ull) {
        u64 v0 = self->mUnk00;  // cold
        self->mUnk00 = At<u64>(a1, -8);  // cold
        At<u64>(a1, -8) = v0;  // cold
        return;  // cold
    }
    u64 v2 = At<u64>(a1, -8);
    u64 t2 = t1 - 1;
    At<u64>(loc8, 0) = v2;
    At<u64>(a1, -8) = self->mUnk00;
    Fn_71009503E0(self, t2, loc8);
}
