// build-flags: -mllvm -disable-constant-hoisting
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181F760[] __asm__("g_710181F760");

struct Obj1348BD4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Fn_7101348BD4(Obj1348BD4* self) __asm__("Fn_7101348BD4");

// 0x7101348BD4
void Fn_7101348BD4(Obj1348BD4* self) {
    self->mVtable = Vtable_710181F760;
    self->mUnk08 = FloatPair(-0.05f, 0.1f);
    self->mUnk10 = FloatPair(0.0f, -0.57f);
    self->mUnk18 = FloatBits(0.41f);
    self->mUnk20 = FloatPair(-0.04f, -0.5f);
    self->mUnk28 = FloatPair(0.0f, 0.012f);
    self->mUnk30 = FloatBits(0.005f);
    self->mUnk38 = FloatBits(6.0f);
    self->mUnk40 = FloatPair(0.75f, 0.25f);
    self->mUnk48 = FloatPair(6.0f, 33.0f);
    self->mUnk50 = FloatPair(33.0f, 21.0f);
    self->mUnk58 = FloatPair(1.0f, 25.0f);
    self->mUnk60 = FloatPair(25.0f, 350.0f);
    self->mUnk68 = FloatPair(2.0f, 0.25f);
    self->mUnk70 = FloatPair(110.0f, 100.0f);
    self->mUnk78 = FloatPair(1.0f, 4.0f);
    self->mUnk80 = FloatBits(0.5f);
}
