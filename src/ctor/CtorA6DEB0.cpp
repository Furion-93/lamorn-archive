// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA6DEB0 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u8 mPad6[0x32];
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

void Fn_7100A6DEB0(ObjA6DEB0* self, u8* a1) __asm__("Fn_7100A6DEB0");

// 0x7100A6DEB0
void Fn_7100A6DEB0(ObjA6DEB0* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    self->mUnk04 = 0x0;
    Fn_memcpy((u8*)self + 0x8, G_71013C0168, 0x30);
    self->mUnk38 = 0xFFFFFFFF;
    At<u64>(self, 0x3C) = 0x0;
    __builtin_memset((u8*)self + 0x44, 0, 0x24);
    self->mUnk68 = 0x100000001;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x3F00000000000000;
    self->mUnk80 = 0x3E8000003F800000;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x4040000040400000;
    self->mUnk98 = 0x4334000040800000;
    self->mUnkA0 = 0x3F8000003E800000;
    __builtin_memset((u8*)self + 0xA8, 0, 0x20);
    self->mUnkC8 = 0x0;
    self->mUnkCA = 0x1;
    __builtin_memset((u8*)self + 0xCC, 0, 0x14);
    self->mUnkE0 = 0x100000001;
    self->mUnkE8 = 0x0;
    __builtin_memset((u8*)self + 0xF0, 0, 0x10);
    self->mUnk100 = 0x0;
    At<u64>(self, 0x104) = 0xFFFFFFFFFFFFFFFF;
}
