// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kNoRef[] __asm__("g_71013CB294");

struct Obj6B564C {
    u8 mPad00[0x12C];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
};

void Init6B564C(Obj6B564C* self, u64 a1);

// 0x71006B564C
void Init6B564C(Obj6B564C* self, u64 a1) {
    self->mUnk130 = (u32)a1;
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<Copy8<16>>(self, 0x11C) = At<Copy8<16>>(kNoRef, 0);
    self->mUnk12C = v2;
}
