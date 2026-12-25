// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009503E0(void*, u64, void*) __asm__("Fn_71009503E0");

struct Obj9501E0 {
    u64 mUnk00;  // 0x00
};

void Fn_71009501E0(Obj9501E0* self, u8* a1) __asm__("Fn_71009501E0");

// 0x71009501E0
void Fn_71009501E0(Obj9501E0* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 t1 = (u64)((s64)t0 >> 3);
    if ((s64)t0 < (s64)0x10ull) {
        return;
    } else {
        if (t0 == 0x10ull) {
            u64 v0 = self->mUnk00;  // cold
            u64 v1 = At<u64>(a1, -0x8);  // cold
            self->mUnk00 = v1;  // cold
            At<u64>(a1, -0x8) = v0;  // cold
            return;  // cold
        } else {
            u64 v2 = At<u64>(a1, -0x8);
            u64 t2 = (u64)(t1 - 0x1ull);
            At<u64>(loc8, 0x0) = v2;
            u64 v3 = self->mUnk00;
            At<u64>(a1, -0x8) = v3;
            Fn_71009503E0(self, t2, (loc8 + 0x0));
            return;
        }
    }
}
