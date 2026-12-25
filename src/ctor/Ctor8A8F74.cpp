// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710180F880[] __asm__("g_710180F880");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj8A8F74 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u16 mUnk6C;  // 0x6C
    u8 mUnk6E;  // 0x6E
    u8 mPad6F[0x1];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u8 mUnk78;  // 0x78
    u8 mPad79[0x13];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

void Fn_71008A8F74(Obj8A8F74* self, u64 a1) __asm__("Fn_71008A8F74");

// 0x71008A8F74
void Fn_71008A8F74(Obj8A8F74* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk6C = 0x0;
    self->mUnk00 = G_710180F880;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk6E = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFFFFFFFFFF;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    self->mUnk68 = v0;
    self->mUnk8C = v0;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x7C) = v1;
    At<u64>(self, 0x84) = v2;
    self->mUnk58 = v1;
    self->mUnk60 = v2;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    self->mUnk90 = v3;
    self->mUnk98 = v4;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnkA0 = v5;
    self->mUnkA4 = 0x7F7FFFFF;
}
