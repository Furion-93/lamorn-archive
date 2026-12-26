// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_71017D4470[] __asm__("g_71017D4470");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjFCC058 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x34];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x10];
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
};

void Fn_7100FCC058(ObjFCC058* self) __asm__("Fn_7100FCC058");

// 0x7100FCC058
void Fn_7100FCC058(ObjFCC058* self) {
    self->mVtable = Vtable_71017D4470;
    self->mUnk08 = FloatPair(1.0f, 1.0f);
    self->mUnk10 = FloatPair(1.0f, 1.0f);
    self->mUnk18 = FloatPair(1.0f, 1.0f);
    self->mUnk20 = FloatPair(1.0f, 1.0f);
    self->mUnk28 = FloatBits(1.0f);
    self->mUnk30 = 0;
    self->mUnk38 = FloatPair(1.0f, 1.0f);
    self->mUnk40 = FloatBits(1.0f);
    ResetValueRange((u8*)self + 0x48);
    u64 r1 = GetNoRef();
    At<Copy4<20>>(self, 0x78) = At<Copy4<20>>(r1, 0);
    u64 r2 = GetNoRef();
    At<Copy4<20>>(self, 0x8C) = At<Copy4<20>>(r2, 0);
    u64 r3 = GetNoRef();
    At<Copy4<20>>(self, 0xA0) = At<Copy4<20>>(r3, 0);
    u64 r4 = GetNoRef();
    At<Copy4<20>>(self, 0xB4) = At<Copy4<20>>(r4, 0);
    u64 r5 = GetNoRef();
    At<Copy4<20>>(self, 0xC8) = At<Copy4<20>>(r5, 0);
    u64 r6 = GetNoRef();
    At<Copy4<20>>(self, 0xDC) = At<Copy4<20>>(r6, 0);
    self->mUnkF0 = FloatPair(0.95f, 0.01f);
    self->mUnkF8 = FloatBits(0.01f);
}
