// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_7101810908[] __asm__("g_7101810908");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_71005C6904(void*, u32, void*) __asm__("Fn_71005C6904");
void Fn_7100655858(void*) __asm__("Fn_7100655858");
void Fn_7100AADDDC(void*) __asm__("Fn_7100AADDDC");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_StringPairAADDA0_C2Ev(void*) __asm__("_ZN16StringPairAADDA0C2Ev");

struct ObjAADC18 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x84];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u8 mPad120[0x370];
    u64 mUnk490;  // 0x490
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u8 mPad4B0[0x180];
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u32 mUnk648;  // 0x648
};

void Fn_7100AADC18(ObjAADC18* self) __asm__("Fn_7100AADC18");

// 0x7100AADC18
void Fn_7100AADC18(ObjAADC18* self) {
    self->mUnk00 = G_7101810908;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB29C, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x44) = v1;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x24) = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v4;
    At<u64>(self, 0x4C) = v4;
    u64 v6 = At<u64>(G_71013CB294, 0x8);
    self->mUnk2C = v5;
    self->mUnk40 = v5;
    self->mUnk54 = v5;
    self->mUnk78 = v5;
    self->mUnk68 = v3;
    self->mUnk70 = v6;
    new ((u8*)self + 0x80) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0x98) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0xB0) Result(Fn_MakeString(G_71013A57F2));
    Fn_71005C6904((u8*)self + 0xC8, 0xFFFFFFFF, G_71013A57F2);
    Fn_71005C6904((u8*)self + 0xCC, 0xFFFFFFFF, G_71013A57F2);
    new ((u8*)self + 0xD0) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0xE8) Result(Fn_MakeString(G_71013A57F2));
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    Fn_7100655858((u8*)self + 0x120);
    self->mUnk4A8 = 0x0;
    self->mUnk4A0 = 0x0;
    self->mUnk498 = 0x0;
    self->mUnk490 = 0x0;
    Fn_710043E9AC((u8*)self + 0x4B0);
    Fn_710043E9AC((u8*)self + 0x4B8);
    Fn_710043E9AC((u8*)self + 0x4C0);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x4C8);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x4F8);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x528);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x558);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x588);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x5B8);
    Fn_7100AADDDC((u8*)self + 0x5E8);
    Fn_7100226710((u8*)self + 0x600);
    self->mUnk630 = 0x42F0000042480000;
    self->mUnk640 = 0x4020000040200000;
    self->mUnk638 = 0x42960000;
    self->mUnk648 = 0x40800000;
}
