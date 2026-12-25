// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_IntKeyMap_Find(void*, u64) __asm__("_ZN9IntKeyMap4FindEi");

struct ObjBAD1F8 {
    u8 mData[1];
};

u32 GetBAD1F8(ObjBAD1F8* self, u64 a1);

// 0x7100BAD1F8
u32 GetBAD1F8(ObjBAD1F8* self, u64 a1) {
    Pair2 p0 = Fn_IntKeyMap_Find((u8*)self + 0x14B48, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 m1;
    u32 m0;  // cold
    if ((!(r0 == 0)) || ((u64)((u64)self + 0x14B60) != y0)) {
        u32 v1 = At<u32>((void*)r0, 0x28);
        m1 = v1;
    } else {
        m0 = 0x0;  // cold
        m1 = m0;  // cold
    }
    return m1;
}
