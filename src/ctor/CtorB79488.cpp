// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001B5378(void*, u64, u64, u64, u32, u64, s32, u32, void*, u64) __asm__("Fn_71001B5378");

struct ObjB79488;

struct RetB79488 {
    u8 mPad0[0x18];
};

struct Arg6_B79488 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

RetB79488 Fn_7100B79488(ObjB79488* self, u64 a1, u64 a2, u32 a3, u64 a4, u32 a5, Arg6_B79488* a6,
                        u64 a7) __asm__("Fn_7100B79488");

// 0x7100B79488
RetB79488 Fn_7100B79488(ObjB79488* self, u64 a1, u64 a2, u32 a3, u64 a4, u32 a5, Arg6_B79488* a6, u64 a7) {  // hot
    alignas(4) u8 loc10[0x20];
    alignas(8) u8 loc0[0x10];
    RetB79488 ret;
    At<u64>(loc10, 0x0) = (u64)(a6->mUnk00);
    u64 v1 = a6->mUnk08;
    At<u64>(loc10, 0x10) = (u64)(a6->mUnk10);
    At<u64>(loc10, 0x8) = v1;
    At<u64>(loc10, 0x18) = (u64)(a6->mUnk18);
    if ((u64)(a6->mUnk18) != 0) {
        At<void*>(loc10, 0x0) = (loc10);  // cold
    }
    new (&ret) Result(Fn_71001B5378(self, a1, a2, 0, (u64)(u32)a3, a4, (u64)(u32)a5, 0, loc10, a7));
    return ret;
}
