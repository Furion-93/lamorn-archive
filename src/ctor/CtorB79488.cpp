// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001B5378(void*, u64, u64, u64, u32, u64, u32, u32, void*, u64) __asm__("Fn_71001B5378");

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
RetB79488 Fn_7100B79488(ObjB79488* self, u64 a1, u64 a2, u32 a3, u64 a4, u32 a5, Arg6_B79488* a6, u64 a7) {
    alignas(16) u8 frame[0x40];
    RetB79488 ret;
    u64 v0 = a6->mUnk00;
    u64 v1 = a6->mUnk08;
    At<u64>(frame, 0x10) = v0;
    At<u64>(frame, 0x18) = v1;
    u64 v2 = a6->mUnk10;
    u64 v3 = a6->mUnk18;
    At<u64>(frame, 0x20) = v2;
    At<u64>(frame, 0x28) = v3;
    if (v3 != 0) {
        At<void*>(frame, 0x10) = (frame + 0x10);  // cold
    }
    new (&ret) Result(Fn_71001B5378(self, a1, a2, 0, (u64)(u32)a3, a4, (u64)(u32)a5, 0, frame + 0x10, a7));
    return ret;
}
