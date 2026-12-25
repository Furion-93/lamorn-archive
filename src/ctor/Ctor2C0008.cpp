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

struct Obj2C0008 {
    u8 mData[1];
};

u32 Get2C0008(Obj2C0008* self, u64 a1, u32 a2);

// 0x71002C0008
u32 Get2C0008(Obj2C0008* self, u64 a1, u32 a2) {
    Pair2 p0 = Fn_IntKeyMap_Find((u8*)self + 0x14B48, a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 m6;
    u32 m2;  // cold
    if ((!(r0 == 0)) || ((u8*)((u8*)self + 0x14B60) != (u8*)y0)) {
        u32 v3 = At<u32>((void*)r0, 0x28);
        u32 m4;
        if ((s32)v3 < (s32)0x1u) {
            m4 = 0x1;
        } else {
            u64 v4 = At<u64>((void*)r0, 0x2C);
            u32 v5 = At<u32>((void*)v4, 0x1C);
            u32 t1 = (u32)((v5 == (u32)a2) ? 1 : 0);
            m4 = t1;
        }
        m6 = m4;
    } else {
        m2 = 0x1;  // cold
        m6 = m2;  // cold
    }
    return m6;
}
