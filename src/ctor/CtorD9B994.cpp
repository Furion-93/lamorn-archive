// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100D9B9D8(void*, void*, u64, u64, u64, u64) __asm__("Fn_7100D9B9D8");

struct ObjD9B994 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_7100D9B994(ObjD9B994* self, u8* a1) __asm__("Fn_7100D9B994");

// 0x7100D9B994
void Fn_7100D9B994(ObjD9B994* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = (u8*)self + 0x10;
    self->mUnk08 = (u8*)self + 0x10;
    self->mUnk10 = (u8*)self + 0x10;
    self->mUnk18 = (u8*)self + 0x10;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<void*>(frame, 0x0) = (u8*)self + 0x10;
    At<u64>(frame, 0x8) = 0x0;
    Fn_7100D9B9D8(self, (frame + 0x0), v0, 0x0, v1, 0x0);
}
