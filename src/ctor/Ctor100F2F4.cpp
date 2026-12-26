// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017DAC88[] __asm__("g_71017DAC88");
void Fn_71011D3C54(void*) __asm__("Fn_71011D3C54");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj100F2F4 {
    void* mVtable;  // 0x00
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
    self->mVtable = Vtable_71017DAC88;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    new ((u8*)self + 0x18) Result(MakeString(kEmptyText));
    Fn_71011D3C54((u8*)self + 0x30);
    Fn_71011D3C54((u8*)self + 0x3C);
    self->mUnk48 = FloatPair(0.5f, 0.5f);
    self->mUnk50 = FloatPair(0.75f, 0.75f);
    self->mUnk58 = FloatPair(1.25f, 1.25f);
    self->mUnk74 = 0;
    self->mUnk60 = FloatPair(0.2f, 0.5f);
    self->mUnk68 = 0x100000000;
    self->mUnk70 = FloatBits(0.01f);
}
