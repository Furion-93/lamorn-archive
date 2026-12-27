// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA6DEB0 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mPad06[0x32];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x28];
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u16 mUnkC8;  // 0xC8
    u8 mUnkCA;  // 0xCA
    u8 mPadCB[0x11];
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

struct Arg1_A6DEB0 {
    u32 mUnk00;  // 0x00
};

void Fn_7100A6DEB0(ObjA6DEB0* self, Arg1_A6DEB0* a1) __asm__("Fn_7100A6DEB0");

// 0x7100A6DEB0
void Fn_7100A6DEB0(ObjA6DEB0* self, Arg1_A6DEB0* a1) {
    self->mUnk00 = a1->mUnk00;
    self->mUnk04 = 0;
    asm volatile("" : : "r"(self));
    RawMemcpy((u8*)self + 0x8, kIdentity, 0x30);
    self->mUnk38 = 0xFFFFFFFF;
    At<u64>(self, 0x3C) = 0;
    __builtin_memset((u8*)self + 0x44, 0, 0x24);
    self->mUnk68 = 0x100000001;
    self->mUnk70 = 0;
    self->mUnk78 = FloatPair(0.0f, 0.5f);
    self->mUnk80 = FloatPair(1.0f, 0.25f);
    self->mUnk88 = 0;
    self->mUnk90 = FloatPair(3.0f, 3.0f);
    self->mUnk98 = FloatPair(4.0f, 180.0f);
    self->mUnkA0 = FloatPair(0.25f, 1.0f);
    __builtin_memset((u8*)self + 0xA8, 0, 0x20);
    self->mUnkC8 = 0;
    self->mUnkCA = 1;
    __builtin_memset((u8*)self + 0xCC, 0, 0x14);
    self->mUnkE0 = 0x100000001;
    self->mUnkE8 = 0;
    __builtin_memset((u8*)self + 0xF0, 0, 0x10);
    self->mUnk100 = 0;
    At<u64>(self, 0x104) = 0xFFFFFFFFFFFFFFFF;
}
