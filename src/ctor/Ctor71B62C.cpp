// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj71B62C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init71B62C(Obj71B62C* self, u8* a1);

// 0x710071B62C
Pair2 Init71B62C(Obj71B62C* self, u8* a1) {
    void* m1;
    u64 m0;
    if ((u64)a1 == 0) {
        m1 = a1;  // cold
        m0 = 0x0;  // cold
    } else {
        u64 v0 = At<u64>(a1, 0x20);
        m1 = a1;
        m0 = v0;
    }
    u64 v1 = self->mUnk00;
    if (v1 == (u64)(u64)m1) {
        u64 v2 = At<u64>((void*)m1, 0x20);  // warm 10
        self->mUnk00 = v2;  // warm 10
    }
    u64 v3 = self->mUnk08;
    if (v3 == (u64)(u64)m1) {
        u64 v4 = At<u64>((void*)m1, 0x18);  // warm 300
        self->mUnk08 = v4;  // cold
    }
    u64 v5 = At<u64>(self, 0x10);
    At<void*>(self, 0x10) = (u8*)v5 - 0x1;
    u64 v6 = At<u64>((void*)m1, 0x18);
    if (!(v6 == 0)) {
        u64 v7 = At<u64>((void*)m1, 0x20);
        At<u64>((void*)v6, 0x20) = v7;
    }
    u64 v8 = At<u64>((void*)m1, 0x20);
    if (!(v8 == 0)) {
        u64 v9 = At<u64>((void*)m1, 0x18);
        At<u64>((void*)v8, 0x18) = v9;
    }
    At<u64>((void*)m1, 0x18) = 0x0;
    At<u64>((void*)m1, 0x20) = 0x0;
    return Pair2{m0, (u64)(u64)self};
}

