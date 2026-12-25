// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7004D0 {
    u8 mData[1];
};

void Fn_71007004D0(Obj7004D0* self, u8* a1) __asm__("Fn_71007004D0");

// 0x71007004D0
void Fn_71007004D0(Obj7004D0* self, u8* a1) {
    u64 v0 = At<u64>(self, 0x0);
    At<u64>(a1, 0x108) = 0x0;
    At<u64>(a1, 0x110) = v0;
    if (v0 != 0) {
        At<void*>((void*)v0, 0x108) = a1;  // cold
    }
    u64 v1 = At<u64>(self, 0x10);
    At<void*>(self, 0x10) = (u8*)v1 + 0x1;
    u64 v2 = At<u64>(self, 0x0);
    if (v2 == v0) {
        At<void*>(self, 0x0) = a1;  // warm 1
    }
    u64 v3 = At<u64>(self, 0x8);
    if (!(v3 != 0)) {
        At<void*>(self, 0x8) = a1;
    }
}
