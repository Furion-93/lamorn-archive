// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FE9FB0[] __asm__("g_7100FE9FB0");
extern u8 G_71017D7520[] __asm__("g_71017D7520");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFE9F2C {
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
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x204];
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    void* mUnk2E8;  // 0x2E8
    u32 mUnk2F0;  // 0x2F0
    u8 mUnk2F4;  // 0x2F4
};

void Fn_7100FE9F2C(ObjFE9F2C* self, u64 a1) __asm__("Fn_7100FE9F2C");

// 0x7100FE9F2C
void Fn_7100FE9F2C(ObjFE9F2C* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D7520;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnkB0 = (u8*)self + 0x90;
    self->mUnk70 = (G_7100FE9FB0 + 0x10);
    u64 v0 = self->mUnk30;
    self->mUnk84 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkD0 = 0x0;
    __builtin_memset((u8*)self + 0x2D8, 0, 0x10);
    At<u64>(self, 0xC5) = 0x0;
    self->mUnk2E8 = (u8*)self + 0xD4;
    __builtin_memset((u8*)self + 0x2F0, 0, 0x5);
    __builtin_memset((u8*)self + 0x40, 0, 0x28);
    self->mUnk68 = self;
    __builtin_memset((u8*)self + 0xA0, 0, 0x10);
    __builtin_memset((u8*)self + 0xB8, 0, 0x10);
    u32 v1 = At<u32>((void*)v0, 0x44);
    self->mUnk2F0 = v1;
    u32 v2 = (u32)At<u8>((void*)v0, 0x4C);
    self->mUnk2F4 = (u8)v2;
}
