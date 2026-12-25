// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C0B80[] __asm__("g_71017C0B80");

struct Obj825678 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x4];
    u8 mUnk1D;  // 0x1D
};

void Fn_7100825678(Obj825678* self) __asm__("Fn_7100825678");

// 0x7100825678
void Fn_7100825678(Obj825678* self) {
    self->mUnk18 = 0x0;
    self->mUnk00 = G_71017C0B80;
    asm volatile("" ::: "memory");
    At<u32>(self, 0x19) = 0x1010001;
    self->mUnk1D = 0x1;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
}
