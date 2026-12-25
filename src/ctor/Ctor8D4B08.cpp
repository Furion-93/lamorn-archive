// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710180CEF0[] __asm__("g_710180CEF0");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_71008D4BF8(void*) __asm__("Fn_71008D4BF8");

struct Obj8D4B08 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x10];
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x390];
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u32 mUnk478;  // 0x478
    u32 mUnk47C;  // 0x47C
};

void Fn_71008D4B08(Obj8D4B08* self) __asm__("Fn_71008D4B08");

// 0x71008D4B08
void Fn_71008D4B08(Obj8D4B08* self) {
    self->mUnk00 = G_710180CEF0;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    At<u64>(self, 0x24) = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v4;
    u64 v6 = At<u64>(G_71013CB294, 0);
    self->mUnk2C = v5;
    self->mUnk40 = v5;
    self->mUnk78 = v5;
    At<u64>(self, 0xA4) = v3;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk68 = v6;
    self->mUnk70 = v4;
    u32 v7 = At<u32>(G_71013CB294, 0x10);
    self->mUnk8C = v7;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0x84) = v9;
    u32 v10 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x7C) = v8;
    self->mUnkA0 = v10;
    u64 v11 = At<u64>(G_71013CB294, 0);
    u64 v12 = At<u64>(G_71013CB294, 0x8);
    self->mUnk90 = v11;
    self->mUnk98 = v12;
    u64 v13 = At<u64>(G_71013CB294, 0x8);
    u32 v14 = At<u32>(G_71013CB294, 0x10);
    self->mUnkB4 = v14;
    At<u64>(self, 0xAC) = v13;
    Fn_7100226710((u8*)self + 0xD8);
    Fn_7100226710((u8*)self + 0x108);
    Fn_71008D4BF8((u8*)self + 0x138);
    Fn_71008D4BF8((u8*)self + 0x2B8);
    Fn_7100226710((u8*)self + 0x438);
    u64 v15 = At<u64>(G_71013CB294, 0);
    u64 v16 = At<u64>(G_71013CB294, 0x8);
    self->mUnk47C = 0x0;
    self->mUnk468 = v15;
    u32 v17 = At<u32>(G_71013CB294, 0x10);
    self->mUnk470 = v16;
    self->mUnk478 = v17;
}
