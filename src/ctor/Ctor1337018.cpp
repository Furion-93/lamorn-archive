// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FollowLink673A2C(void*, u64) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");

struct Obj1337018 {
    u8 mData[1];
};

bool Fn_7101337018(Obj1337018* self, u64 a1) __asm__("Fn_7101337018");

// 0x7101337018
bool Fn_7101337018(Obj1337018* self, u64 a1) {
    u64 r0 = Fn_FollowLink673A2C(self, a1);
    u64 m0;
    if (r0 == 0) {
        { u64 none; m0 = none; }  // cold
    } else {
        u64 v0 = At<u64>((void*)r0, 0x30);
        u32 v1 = (u32)At<u8>((void*)v0, 0x5C);
        u32 t0 = (u32)((v1 != 0x0u) ? 1 : 0);
        m0 = (u64)t0;
    }
    u32 t1 = (u32)((r0 != 0x0ull) ? 1 : 0);
    u32 t2 = (u32)(t1 & (u32)m0);
    return t2;
}
