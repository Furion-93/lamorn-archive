// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj983578 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_7100983578(Obj983578* self) __asm__("Fn_7100983578");

// 0x7100983578
void Fn_7100983578(Obj983578* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x0) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk10 = v0;
    u64 r1 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x14) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk78 = 0x0;
    self->mUnk28 = 0x3F0000003FA00000;
    self->mUnk30 = 0x3F8000003EBD70A4;
    self->mUnk38 = 0x3DC28F5C3F124925;
    self->mUnk40 = 0x3F4000003F4CCCCD;
    self->mUnk48 = 0x3F4CCCCD3F800000;
    self->mUnk50 = 0x3F8000003ECCCCCD;
    self->mUnk58 = 0x400000003F800000;
    self->mUnk60 = 0x3DCCCCCD3F800000;
    self->mUnk24 = v3;
    self->mUnk68 = 0x3F000000;
    self->mUnk70 = 0x3F99999A4019999A;
}
