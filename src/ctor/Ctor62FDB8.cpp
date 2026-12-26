// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct Obj62FDB8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_710062FDB8(Obj62FDB8* self) __asm__("Fn_710062FDB8");

// 0x710062FDB8
void Fn_710062FDB8(Obj62FDB8* self) {
    At<Copy4<20>>(self, 0) = At<Copy4<20>>(kNoRef, 0);
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
}
