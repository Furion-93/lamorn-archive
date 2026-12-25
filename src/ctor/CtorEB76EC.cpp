// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBCD0[] __asm__("g_71017BBCD0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjEB76EC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x44];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x44];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x44];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x44];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x44];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x44];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x44];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x50];
    u32 mUnk25C;  // 0x25C
};

void InitEB76EC(ObjEB76EC* self);

// 0x7100EB76EC
void InitEB76EC(ObjEB76EC* self) {
    self->mUnk00 = G_71017BBCD0;
    self->mUnk08 = 0xFFFFFFFFA8E78318;
    self->mUnk10 = 0x8;
    Fn_memset((u8*)self + 0x14, 0xFF, 0x44);
    self->mUnk58 = 0x8;
    Fn_memset((u8*)self + 0x5C, 0xFF, 0x44);
    self->mUnkA0 = 0x8;
    Fn_memset((u8*)self + 0xA4, 0xFF, 0x44);
    self->mUnkE8 = 0x8;
    Fn_memset((u8*)self + 0xEC, 0xFF, 0x44);
    self->mUnk130 = 0x8;
    Fn_memset((u8*)self + 0x134, 0xFF, 0x44);
    self->mUnk178 = 0x8;
    Fn_memset((u8*)self + 0x17C, 0xFF, 0x44);
    self->mUnk1C0 = 0x8;
    Fn_memset((u8*)self + 0x1C4, 0xFF, 0x44);
    self->mUnk25C = 0x1;
    At<u64>(self, 0x254) = 0x100000001;
    At<u64>(self, 0x24C) = 0x100000000;
    At<u64>(self, 0x244) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x23C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x234) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x22C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x224) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x21C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x214) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x20C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk208 = 0x8;
}
