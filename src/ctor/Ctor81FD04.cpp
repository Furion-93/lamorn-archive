// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181D8A8[] __asm__("g_710181D8A8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj81FD04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0xC];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x4];
    u8 mUnk94;  // 0x94
    u8 mPad95[0x3];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u16 mUnkA4;  // 0xA4
    u8 mUnkA6;  // 0xA6
};

void Fn_710081FD04(Obj81FD04* self, u64 a1) __asm__("Fn_710081FD04");

// 0x710081FD04
void Fn_710081FD04(Obj81FD04* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_710181D8A8;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk58 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk6C = 0x0;
    self->mUnk70 = 0x1;
    u32 v1 = At<u32>((void*)v0, 0xD0);
    self->mUnk78 = v1;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk94 = 0x0;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFF;
    self->mUnkA4 = 0x0;
    self->mUnkA6 = 0x1;
    At<u32>(self, 0xA7) = 0x0;
}
