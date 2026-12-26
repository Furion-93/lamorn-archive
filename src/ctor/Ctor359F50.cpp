// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Result Correct(void*, u64, void*, f32) __asm__("Fn_7100359FEC");

struct Obj359F50;

struct Ret359F50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

struct Arg2_359F50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Ret359F50 Fn_7100359F50(Obj359F50* self, u64 a1, Arg2_359F50* a2, f32 f0) __asm__("Fn_7100359F50");

// 0x7100359F50
Ret359F50 Fn_7100359F50(Obj359F50* self, u64 a1, Arg2_359F50* a2, f32 f0) {
    alignas(4) u8 locC[0x14];
    Ret359F50 ret;
    f32 v0 = a2->mUnk00;
    f32 v1 = a2->mUnk08;
    At<f32>(locC, 0xC) = v0;
    At<f32>(locC, 0x10) = v1;
    new (locC) Result(Correct(self, a1, locC + 0xC, f0));
    if (At<u8>(locC, 0x8) != 0) {
        f32 v3 = At<f32>(locC, 0xC);
        f32 v4 = At<f32>(locC, 0);
        f32 t0 = __builtin_fabsf(v3 - v4);
        f32 v5 = At<f32>(kNearlyEqualEps, 0);
        if (!(t0 < v5)) {
            f32 v7 = a2->mUnk04;
            ret.mUnk08 = At<f32>(locC, 0x4);
            ret.mUnk0C = 1;
            ret.mUnk00 = v4;
            ret.mUnk04 = v7;
        } else {
            f32 v8 = At<f32>(locC, 0x10);
            f32 v9 = At<f32>(locC, 0x4);
            if (__builtin_fabsf(v8 - v9) < v5) {
                ret.mUnk0C = 0;
            } else {
                f32 v10 = a2->mUnk04;
                ret.mUnk08 = v9;
                ret.mUnk0C = 1;
                ret.mUnk00 = v4;
                ret.mUnk04 = v10;
            }
        }
    } else {
        ret.mUnk0C = 0;
    }
    return ret;
}
