// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj200D90 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
};

struct Arg1_200D90 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
};

u32 Fn_7100200D90(Obj200D90* self, Arg1_200D90* a1) __asm__("Fn_7100200D90");

// 0x7100200D90
u32 Fn_7100200D90(Obj200D90* self, Arg1_200D90* a1) {
    f32 t0 = __builtin_fabsf(self->mUnk08 - a1->mUnk00);
    f32 v2 = At<f32>(kNearlyEqualEps, 0);
    if (!(t0 < v2)) {
        return 0;
    }
    if (!(__builtin_fabsf(self->mUnk0C - a1->mUnk04) < v2)) {
        return 0;
    }
    if (!(__builtin_fabsf(self->mUnk10 - a1->mUnk10) < v2)) {
        return 0;
    }
    if (__builtin_fabsf(self->mUnk14 - a1->mUnk14) < v2) {
        At<u64>(self, 0x8) = a1->mUnk08;  // cold
        self->mUnk20 = a1->mUnk20 + self->mUnk20;  // cold
        return 1;  // cold
    }
    return 0;
}
