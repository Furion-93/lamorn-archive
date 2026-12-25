// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj9194E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init9194E8(Obj9194E8* self, u8* a1);

// 0x71009194E8
Pair2 Init9194E8(Obj9194E8* self, u8* a1) {  // hot 10000
    u64 v0 = At<u64>(a1, 0x0);
    u64 m0;
    if (v0 == 0) {
        m0 = 0x0;  // warm 600
    } else {
        u64 v1 = At<u64>((void*)v0, 0x8);
        m0 = v1;
    }
    u64 v2 = self->mUnk00;
    if (v2 == v0) {
        u64 v3 = At<u64>((void*)v0, 0x8);  // warm 600
        self->mUnk00 = v3;  // warm 600
    }
    u64 v4 = self->mUnk08;
    if (!(v4 != v0)) {
        u64 v5 = At<u64>((void*)v0, 0x0);
        self->mUnk08 = v5;
    }
    u64 v6 = At<u64>(self, 0x10);
    At<void*>(self, 0x10) = (u8*)v6 - 0x1;
    u64 v7 = At<u64>((void*)v0, 0x0);
    if (!(v7 == 0)) {
        u64 v8 = At<u64>((void*)v0, 0x8);
        At<u64>((void*)v7, 0x8) = v8;
    }
    u64 v9 = At<u64>((void*)v0, 0x8);
    if (v9 != 0) {
        u64 v10 = At<u64>((void*)v0, 0x0);  // warm 600
        At<u64>((void*)v9, 0x0) = v10;  // warm 600
    }
    At<u64>((void*)v0, 0x0) = 0x0;
    At<u64>((void*)v0, 0x8) = 0x0;
    return Pair2{m0, (u64)(u64)self};
}

