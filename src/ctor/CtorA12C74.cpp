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

extern u8 G_710122F5AC[] __asm__("g_710122F5AC");
extern u8 G_710180D960[] __asm__("g_710180D960");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA12C74 {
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
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x3];
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
};

void Fn_7100A12C74(ObjA12C74* self, u64 a1) __asm__("Fn_7100A12C74");

// 0x7100A12C74
void Fn_7100A12C74(ObjA12C74* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180D960;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710122F5AC;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0xB0) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnkD0 = 0x0;
    self->mUnkD4 = 0xFFFFFFFF;
    self->mUnkF8 = 0x0;
    self->mUnkC0 = v0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
}
