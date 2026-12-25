// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj9569F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    f32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u16 mUnk48;  // 0x48
    u8 mPad4A[0x5E];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

void Fn_71009569F8(Obj9569F8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0) __asm__("Fn_71009569F8");

// 0x71009569F8
void Fn_71009569F8(Obj9569F8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = (u32)a2;
    self->mUnk18 = G_71013BF994;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = f0;
    self->mUnk34 = (u8)(u32)a3;
    self->mUnk38 = a4;
    self->mUnk40 = a5;
    self->mUnk48 = (u16)(u32)a6;
    Fn_memset((u8*)self + 0x4C, 0x0, 0x55);
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
}
