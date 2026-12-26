// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj983578 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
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
};

void Fn_7100983578(Obj983578* self) __asm__("Fn_7100983578");

// 0x7100983578
void Fn_7100983578(Obj983578* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0) = At<Copy8<16>>(r0, 0);
    self->mUnk10 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x14) = At<Copy8<16>>(r1, 0);
    self->mUnk78 = 0;
    self->mUnk28 = FloatPair(1.25f, 0.5f);
    self->mUnk30 = FloatPair(0.37f, 1.0f);
    self->mUnk38 = 0x3DC28F5C3F124925;
    self->mUnk40 = FloatPair(0.8f, 0.75f);
    self->mUnk48 = FloatPair(1.0f, 0.8f);
    self->mUnk50 = FloatPair(0.4f, 1.0f);
    self->mUnk58 = FloatPair(1.0f, 2.0f);
    self->mUnk60 = FloatPair(1.0f, 0.1f);
    self->mUnk24 = v3;
    self->mUnk68 = FloatBits(0.5f);
    self->mUnk70 = FloatPair(2.4f, 1.2f);
}
