// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 G_7101786C78[] __asm__("g_7101786C78");
extern u8 Vtable_7101786D08[] __asm__("g_7101786D08");
void Fn_71008B759C(void*) __asm__("Fn_71008B759C");
void Fn_71008B75F0(void*, void*) __asm__("Fn_71008B75F0");

struct Obj8B74A8 {
    void* mVtable;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x6];
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x1C];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u8 mUnk78;  // 0x78
    u8 mPad79[0x27];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x3];
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0xC];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x3];
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
};

void Fn_71008B74A8(Obj8B74A8* self, u8* a1) __asm__("Fn_71008B74A8");

// 0x71008B74A8
void Fn_71008B74A8(Obj8B74A8* self, u8* a1) {
    self->mUnk08 = 0x400;
    self->mVtable = Vtable_7101786D08;
    self->mUnk10 = G_7101786C78;
    At<Copy4<28>>(self, 0x18) = At<Copy4<28>>(a1, 0x8);
    self->mUnk68 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    Fn_71008B759C((u8*)self + 0x70);
    Fn_71008B75F0(self, a1);
    self->mUnkCC = 0;
    self->mUnk78 = 1;
    At<u64>(self, 0x7C) = FloatPair(-9.0f, 4.0f);
    self->mUnkA0 = 1;
    At<u64>(self, 0x8C) = FloatPair(1.0f, -1.0f);
    self->mUnkC8 = 0;
    At<u64>(self, 0x84) = FloatPair(0.003f, 0.03f);
    self->mUnkA4 = FloatBits(-12.0f);
    self->mUnkB8 = FloatBits(1.0f);
    self->mUnkE0 = FloatBits(1.0f);
    self->mUnkA8 = FloatPair(4.0f, 0.003f);
    self->mUnkB0 = FloatPair(0.03f, 1.5f);
    self->mUnkD0 = FloatPair(4.0f, 0.003f);
    self->mUnkD8 = FloatPair(0.03f, 1.0f);
}
