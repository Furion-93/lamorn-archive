// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_71003D85D8(void*) __asm__("Fn_71003D85D8");
Result Fn_71008E3B70(void*, void*, u64, f32) __asm__("Fn_71008E3B70");

struct Obj10153C0;

struct Ret10153C0 {
    u8 mPad0[0x18];
};

struct Arg1_10153C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret10153C0 Fn_71010153C0(Obj10153C0* self, Arg1_10153C0* a1, u64 a2, f32 f0) __asm__("Fn_71010153C0");

// 0x71010153C0
Ret10153C0 Fn_71010153C0(Obj10153C0* self, Arg1_10153C0* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    Ret10153C0 ret;
    u64 v0 = a1->mUnk00;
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
    new (&ret) Result(Fn_71008E3B70((u8*)self + 0xC0, frame, a2, f0));
    Fn_71003D85D8(self);
    return ret;
}
