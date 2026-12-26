// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj821978 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x28];
    u32 mUnk3C;  // 0x3C
};

void Fn_7100821978(Obj821978* self) __asm__("Fn_7100821978");

// 0x7100821978
void Fn_7100821978(Obj821978* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0) = At<Copy8<16>>(r0, 0);
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x24) = 0;
    At<u64>(self, 0x1C) = 0;
    At<u64>(self, 0x14) = 0;
    self->mUnk10 = v0;
    At<u64>(self, 0x34) = FloatPair(0.2f, 2.5f);
    self->mUnk3C = 1;
}
