// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101024A1C[] __asm__("g_7101024A1C");
extern u8 G_71017DCB48[] __asm__("g_71017DCB48");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7101030568(void*) __asm__("Fn_7101030568");

struct Obj1024990 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x18];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x5];
    u8 mUnkC1;  // 0xC1
    u16 mUnkC2;  // 0xC2
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u64 mUnkD0;  // 0xD0
};

void Fn_7101024990(Obj1024990* self, u64 a1) __asm__("Fn_7101024990");

// 0x7101024990
void Fn_7101024990(Obj1024990* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017DCB48;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7101024A1C;
    self->mUnk78 = 0x0;
    Fn_7101030568((u8*)self + 0x80);
    self->mUnkA8 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnkB0 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    u32 v1 = At<u32>((void*)v0, 0x8);
    self->mUnkC2 = 0xFF;
    self->mUnkC1 = 0x0;
    self->mUnkC4 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkCC = 0x0;
    self->mUnkB8 = v1;
    At<u32>(self, 0xBC) = 0xFF0000;
    At<u16>(self, 0xBF) = 0x0;
    self->mUnkD0 = 0x1BF800000;
}
