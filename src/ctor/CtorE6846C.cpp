// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100E683EC(void*, void*, f32, f32, f32) __asm__("Fn_7100E683EC");

struct ObjE6846C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

void InitE6846C(ObjE6846C* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2);

// 0x7100E6846C
void InitE6846C(ObjE6846C* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x0);
    self->mUnk00 = v0;
    self->mUnk04 = (u32)a4;
    self->mUnk08 = (u32)a5;
    f32 r0 = Fn_7100E683EC(a3, a2, f0, f1, f2);
    self->mUnk0C = r0;
    self->mUnk10 = f0;
    At<u64>(self, 0x14) = 0xBF800000;
    u32 v1 = (u32)At<u8>(a3, 0x20);
    self->mUnk1C = v1;
    u32 v2 = At<u32>(a1, 0x0);
    self->mUnk20 = v2;
}
