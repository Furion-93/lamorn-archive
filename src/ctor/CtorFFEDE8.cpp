// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FFEE5C[] __asm__("g_7100FFEE5C");
extern u8 G_71017D91E8[] __asm__("g_71017D91E8");
void Fn_7100283BC0(void*, void*) __asm__("Fn_7100283BC0");

struct ObjFFEDE8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u8 mPadB8[0x18];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

void Fn_7100FFEDE8(ObjFFEDE8* self, u8* a1) __asm__("Fn_7100FFEDE8");

// 0x7100FFEDE8
void Fn_7100FFEDE8(ObjFFEDE8* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x58);
    u32 v1 = (u32)At<u8>((void*)v0, 0x1C);
    At<u8>(a1, 0x3C) = (u8)v1;
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D91E8;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100FFEE5C;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk84 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = (u8*)self + 0x90;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
}
