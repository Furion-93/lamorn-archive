// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1260DB4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCC];
    u32 mUnk104;  // 0x104
};

void Fn_7101260DB4(Obj1260DB4* self) __asm__("Fn_7101260DB4");

// 0x7101260DB4
void Fn_7101260DB4(Obj1260DB4* self) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0xC0);
    u64 v3 = At<u64>((void*)v0, 0xB8);
    u64 v2 = At<u64>((void*)v0, 0xB0);
    At<u64>(self, 0xF4) = v2;
    At<u64>(self, 0xFC) = v3;
    self->mUnk104 = v1;
}
