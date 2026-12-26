// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100418D78(void*, void*, void*) __asm__("Fn_7100418D78");
void Fn_710092BDF4(u64, void*) __asm__("Fn_710092BDF4");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj92BD48 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u32 Fn_710092BD48(Obj92BD48* self, u8* a1) __asm__("Fn_710092BD48");

// 0x710092BD48
u32 Fn_710092BD48(Obj92BD48* self, u8* a1) {
    alignas(4) u8 locC[0x1044];
    At<u32>(locC, 0) = 0x1000;
    RawMemset(locC + 0x4, 0, 0x1000);
    At<u32>(locC, 0x1020) = 0;
    Fn_7100418D78((u8*)a1 + 0x81C08, locC, locC + 0x1020);
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(locC, 0x1020);
    u64 t0 = (u64)((u8*)v0) + 0x4014ull;
    u32 v2 = At<u32>(t0, 0);
    if (v1 != v2) {
        Fn_710092BDF4(v0, a1);
        self->mUnk10 = 5;
    }
    return v1 != v2;
}
