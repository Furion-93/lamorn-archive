// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FE1128[] __asm__("g_7100FE1128");
extern u8 G_71017D6E40[] __asm__("g_71017D6E40");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_Queue20FE1234_Reserve(void*, u64) __asm__("_ZN13Queue20FE12347ReserveEm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjFE1078 {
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
    u16 mUnk80;  // 0x80
    u8 mPad82[0xE];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x13];
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
};

u64 Fn_7100FE1078(ObjFE1078* self, u64 a1) __asm__("Fn_7100FE1078");

// 0x7100FE1078
u64 Fn_7100FE1078(ObjFE1078* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D6E40;
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk68 = self;
    self->mUnk70 = G_7100FE1128;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    At<u64>(self, 0x84) = 0x0;
    __builtin_memset((u8*)self + 0x90, 0, 0x20);
    self->mUnkB0 = 0x0;
    __builtin_memset((u8*)self + 0xB4, 0, 0x11);
    self->mUnkD8 = 0x0;
    Fn_memset((u8*)self + 0xE0, 0x0, 0x60);
    __builtin_memset((u8*)self + 0xC8, 0, 0x10);
    u8* early5 = (u8*)self + 0x100;
    u8* early6 = (u8*)self + 0x120;
    Fn_Queue20FE1234_Reserve((u8*)self + 0xE0, 0x10);
    Fn_Queue20FE1234_Reserve(early5, 0x10);
    return Fn_Queue20FE1234_Reserve(early6, 0x10);
}
