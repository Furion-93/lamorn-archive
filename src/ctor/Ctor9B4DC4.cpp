// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj9B4DC4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_71009B4DC4(Obj9B4DC4* self, u8* a1) __asm__("Fn_71009B4DC4");

// 0x71009B4DC4
Pair2 Fn_71009B4DC4(Obj9B4DC4* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 m0;
    if (v0 == 0) {
        m0 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x38);
        m0 = v1;
    }
    u64 v2 = self->mUnk00;
    if (!(v2 != v0)) {
        u64 v3 = At<u64>((void*)v0, 0x38);
        self->mUnk00 = v3;
    }
    u64 v4 = self->mUnk08;
    if (v4 == v0) {
        u64 v5 = At<u64>((void*)v0, 0x30);  // warm 100
        self->mUnk08 = v5;  // cold
    }
    u64 v6 = At<u64>(self, 0x10);
    At<void*>(self, 0x10) = (u8*)v6 - 0x1;
    u64 v7 = At<u64>((void*)v0, 0x30);
    if (v7 != 0) {
        u64 v8 = At<u64>((void*)v0, 0x38);  // cold
        At<u64>((void*)v7, 0x38) = v8;  // cold
    }
    u64 v9 = At<u64>((void*)v0, 0x38);
    if (!(v9 == 0)) {
        u64 v10 = At<u64>((void*)v0, 0x30);
        At<u64>((void*)v9, 0x30) = v10;
    }
    At<u64>((void*)v0, 0x30) = 0x0;
    At<u64>((void*)v0, 0x38) = 0x0;
    return Pair2{m0, (u64)(u64)self};
}

