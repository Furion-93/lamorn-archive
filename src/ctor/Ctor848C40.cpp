// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj848C40 {
    u8 mData[1];
};

Pair2 Fn_7100848C40(Obj848C40* self, u8* a1) __asm__("Fn_7100848C40");

// 0x7100848C40
Pair2 Fn_7100848C40(Obj848C40* self, u8* a1) {
    u32 t0 = (u32)((u32)(u64)(u64)self & 0xFFu);
    if (t0 == 0x6u) {
        u32 v0 = At<u32>(a1, 0xA0);
        if (v0 != 0x54585452u) {
            goto tail0;
        } else {
            u64 v1 = At<u64>(a1, 0xA4);
            u64 v2 = At<u64>(a1, 0xAC);
            return Pair2{v1, v2};
        }
    } else {
        u32 t1 = (u32)(s8)(u32)(u64)(u64)self;
        if (t1 == 0x5u) {
            u32 v3 = At<u32>(a1, 0x68);
            if (v3 != 0x54585452u) {
                goto tail0;
            } else {
                u64 v4 = At<u64>(a1, 0x6C);
                u64 v5 = At<u64>(a1, 0x74);
                return Pair2{v4, v5};
            }
        } else {
            goto tail0;
        }
    }
    tail0:;
    {
        return Pair2{0x0, 0x0};
    }
}

