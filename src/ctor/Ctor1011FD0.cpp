// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DAE50[] __asm__("g_71017DAE50");
void Fn_TransformSlot_C1Ev(void*) __asm__("_ZN13TransformSlotC1Ev");

struct Obj1011FD0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x5C];
    u32 mUnk64;  // 0x64
};

void Init1011FD0(Obj1011FD0* self);

// 0x7101011FD0
void Init1011FD0(Obj1011FD0* self) {
    Fn_TransformSlot_C1Ev(self);
    At<u64>(self, 0x44) = 0xBF80000000000000;
    At<u64>(self, 0x4C) = 0x3F800000BF800000;
    At<u64>(self, 0x54) = 0x3F800000;
    self->mUnk64 = 0x3F800000;
    self->mUnk00 = G_71017DAE50;
    At<u64>(self, 0x5C) = 0x3F80000000000000;
}
