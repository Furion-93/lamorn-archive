// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj4B294C {
    u32 mUnk00;  // 0x00
};

void Init4B294C(Obj4B294C* self);

// 0x71004B294C
void Init4B294C(Obj4B294C* self) {
    At<u64>(self, 0x4) = 0x0;
    self->mUnk00 = 0x2;
    At<u64>(self, 0xC) = 0x0;
    At<u64>(self, 0x14) = 0x0;
    At<u64>(self, 0x1C) = 0x0;
}
