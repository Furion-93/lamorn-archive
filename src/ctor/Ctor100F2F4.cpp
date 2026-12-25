// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71017DAC88[] __asm__("g_71017DAC88");
void Fn_71011D3C54(void*) __asm__("Fn_71011D3C54");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj100F2F4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

void Fn_710100F2F4(Obj100F2F4* self) __asm__("Fn_710100F2F4");

// 0x710100F2F4
void Fn_710100F2F4(Obj100F2F4* self) {
    self->mUnk00 = G_71017DAC88;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013A57F2));
    Fn_71011D3C54((u8*)self + 0x30);
    Fn_71011D3C54((u8*)self + 0x3C);
    self->mUnk48 = 0x3F0000003F000000;
    self->mUnk50 = 0x3F4000003F400000;
    self->mUnk58 = 0x3FA000003FA00000;
    self->mUnk74 = 0x0;
    self->mUnk60 = 0x3F0000003E4CCCCD;
    self->mUnk68 = 0x100000000;
    self->mUnk70 = 0x3C23D70A;
}
