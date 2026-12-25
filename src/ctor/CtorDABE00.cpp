// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDABE00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x3];
    f32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
};

void Fn_7100DABE00(ObjDABE00* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100DABE00");

// 0x7100DABE00
void Fn_7100DABE00(ObjDABE00* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    self->mUnk00 = a1;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    u64 v2 = At<u64>(a3, 0x10);
    self->mUnk20 = 0x0;
    self->mUnk24 = f0;
    self->mUnk28 = (u32)a2;
    self->mUnk08 = v0;
    asm volatile("" ::: "memory");
    self->mUnk10 = v1;
    self->mUnk18 = v2;
}
