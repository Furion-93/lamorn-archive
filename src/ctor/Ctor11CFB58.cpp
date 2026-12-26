// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct Obj11CFB58 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x10];
    u16 mUnk3C;  // 0x3C
    u8 mPad3E[0x2];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u8 mUnk6C;  // 0x6C
};

void Init11CFB58(Obj11CFB58* self);

// 0x71011CFB58
void Init11CFB58(Obj11CFB58* self) {
    At<u64>(self, 0x2C) = 0x100000000;
    At<u64>(self, 0x34) = 0x1000001;
    self->mUnk00 = kEmptyText;
    self->mUnk08 = 0;
    self->mUnk3C = 0;
    self->mUnk4C = 0;
    self->mUnk6C = 0;
    At<u64>(self, 0x64) = 0;
    At<Copy4<20>>(self, 0x18) = At<Copy4<20>>(kNoRef, 0);
    self->mUnk10 = 0;
    self->mUnk40 = 5;
    At<u64>(self, 0x44) = FloatBits(1.0f);
    self->mUnk50 = FloatPair(1.5f, 0.5f);
    self->mUnk58 = FloatPair(2.0f, 1.0f);
    self->mUnk60 = FloatBits(0.3f);
}
