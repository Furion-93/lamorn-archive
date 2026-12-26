// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result QueryOffset(void*, void*, u64, u64, u64, u64, f32) __asm__("Fn_7100463970");

struct Obj463920;

struct Ret463920 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret463920 Init463920(Obj463920* self, u8* a1, u64 a2, f32 f0);

// 0x7100463920
Ret463920 Init463920(Obj463920* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 locC[0x4];
    Ret463920 ret;
    u64 v0 = At<u64>(a1, 0x168);
    if (v0 == 0) {
        ret.mUnk0C = 0;
        return ret;
    }
    u64 v1 = At<u64>(a1, 0x1A8);
    u64 v2 = At<u64>(a1, 0x198);
    At<u32>(locC, 0) = At<u32>(a1, 0);
    new (&ret) Result(QueryOffset(self, locC, v0, a2, v1, v2, f0));
    return ret;
}
