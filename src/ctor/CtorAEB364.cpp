// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100A54C24[] __asm__("g_7100A54C24");
extern u8 G_7100FD8128[] __asm__("g_7100FD8128");
extern u8 G_71017D5688[] __asm__("g_71017D5688");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAEB364 {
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
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x8];
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mUnk100;  // 0x100
};

void Fn_7100AEB364(ObjAEB364* self, u64 a1) __asm__("Fn_7100AEB364");

// 0x7100AEB364
void Fn_7100AEB364(ObjAEB364* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D5688;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100FD8128;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100A54C24;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    At<u64>(self, 0xCC) = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD4 = 0x5;
    self->mUnkD8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk100 = 0x0;
}
