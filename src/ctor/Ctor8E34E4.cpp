// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71008E3B70(u64, void*, u64, f32) __asm__("Fn_71008E3B70");

struct Obj8E34E4;

struct Ret8E34E4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

struct Arg1_8E34E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret8E34E4 Fn_71008E34E4(Obj8E34E4* self, Arg1_8E34E4* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71008E34E4");

// 0x71008E34E4
Ret8E34E4 Fn_71008E34E4(Obj8E34E4* self, Arg1_8E34E4* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    Ret8E34E4 ret;
    if ((u32)((u32)a2 + 1) == 0) {
        ret.mUnk00 = 0;  // cold
        return ret;  // cold
    }
    u64 v0 = a1->mUnk00;
    u64 t0 = (u64)self + (u64)(s64)(s32)(u32)a2 * (u64)(s64)(s32)0x30u;
    u64 t1 = t0 + 0x2B0ull;
    u64 v1 = a1->mUnk08;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = a1->mUnk10;
    u64 v3 = a1->mUnk18;
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    if (v3 != 0) {
        At<void*>(frame, 0) = frame;  // cold
    }
    new (&ret) Result(Fn_71008E3B70(t1, frame, a3, f0));
    return ret;
}
