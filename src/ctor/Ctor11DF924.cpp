// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 QuadOf(u64) __asm__("Fn_71001C9DE4");

struct Obj11DF924;

struct Arg2_11DF924 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_71011DF924(Obj11DF924* self, u64 a1, Arg2_11DF924* a2) __asm__("Fn_71011DF924");

// 0x71011DF924
void Fn_71011DF924(Obj11DF924* self, u64 a1, Arg2_11DF924* a2) {
    At<Copy8<16>>(self, 0x10C) = At<Copy8<16>>(a2->mUnk10, 0x10);
    u64 r0 = QuadOf(a2->mUnk20);
    At<Copy8<16>>(self, 0x11C) = At<Copy8<16>>(r0, 0);
}
