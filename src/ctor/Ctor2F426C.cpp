// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F45B0(void*, void*) __asm__("Fn_71002F45B0");

struct Obj2F426C {
    u8 mData[1];
};

u64 Get2F426C(Obj2F426C* self, u8* a1, u64 a2);

// 0x71002F426C
u64 Get2F426C(Obj2F426C* self, u8* a1, u64 a2) {
    if ((u32)a2 == 0x5u) {
        u32 v0 = At<u32>(a1, 0xD60);  // cold
        u32 t0 = (u32)((v0 == 0x0u) ? 1 : 0);  // cold
        return (u64)t0;  // cold
    } else {
        if ((u32)a2 == 0x4u) {
            return Fn_71002F45B0(a1, self);  // cold
        } else {
            if ((u32)a2 == 0x3u) {
                u32 v1 = At<u32>(a1, 0xD60);  // cold
                u32 t1 = (u32)((v1 == 0x2u) ? 1 : 0);  // cold
                return (u64)t1;  // cold
            } else {
                return 0x1;
            }
        }
    }
}
