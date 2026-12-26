// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DC7D8[] __asm__("g_71017DC7D8");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj1020D6C {
    void* mVtable;  // 0x00
    u8 mPad08[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0xF0];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x10];
    u32 mUnk19C;  // 0x19C
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
};

void Fn_7101020D6C(Obj1020D6C* self) __asm__("Fn_7101020D6C");

// 0x7101020D6C
void Fn_7101020D6C(Obj1020D6C* self) {
    self->mVtable = Vtable_71017DC7D8;
    ResetValueRange((u8*)self + 0x8);
    ResetValueRange((u8*)self + 0x38);
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    ResetValueRange((u8*)self + 0x98);
    ResetValueRange((u8*)self + 0xC8);
    ResetValueRange((u8*)self + 0xF8);
    ResetValueRange((u8*)self + 0x128);
    ResetValueRange((u8*)self + 0x158);
    self->mUnk188 = 1;
    self->mUnk19C = 0;
    At<u64>(self, 0x18C) = 0;
    At<u64>(self, 0x194) = 0;
    self->mUnk1A0 = FloatPair(5.0f, 5.0f);
    self->mUnk1A8 = FloatBits(5.0f);
    self->mUnk1B0 = FloatPair(0.0f, 0.5f);
}
