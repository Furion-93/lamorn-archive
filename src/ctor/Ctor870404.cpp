// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100712D50[] __asm__("g_7100712D50");
extern u8 G_71017C3FD8[] __asm__("g_71017C3FD8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj870404 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    u8 mUnkDC;  // 0xDC
};

void Fn_7100870404(Obj870404* self, u64 a1) __asm__("Fn_7100870404");

// 0x7100870404
void Fn_7100870404(Obj870404* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C3FD8;
    self->mUnk70 = G_7100712D50;
    self->mUnk78 = 0x0;
    self->mUnk98 = 0xFFFFFFFF;
    u64 v0 = self->mUnk30;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk68 = self;
    self->mUnk90 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    __builtin_memset((u8*)self + 0xA0, 0, 0x20);
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnk40 = 0x0;
    u32 v1 = At<u32>((void*)v0, 0xC);
    self->mUnkCC = v1;
    u32 v2 = At<u32>((void*)v0, 0x14);
    self->mUnkD0 = v2;
    At<u64>(self, 0xD4) = 0x0;
    u32 v3 = (u32)At<u8>((void*)v0, 0x34);
    self->mUnkDC = (u8)v3;
    At<u16>(self, 0xDD) = 0x0;
}
