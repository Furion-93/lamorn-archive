// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71006CF520(u64, u64) __asm__("Fn_71006CF520") NOCAPTURE;

struct Obj6CF480;

struct Ret6CF480 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret6CF480 Fn_71006CF480(Obj6CF480* self, u64 a1, u64 a2) __asm__("Fn_71006CF480");

// 0x71006CF480
Ret6CF480 Fn_71006CF480(Obj6CF480* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    Ret6CF480 ret;
    new (frame) Result(Fn_71006CF520(a1, a2));
    u64 v0 = At<u64>(frame, 0);
    u64 v1 = At<u64>(frame, 0x8);
    u64 v2 = (u64)Got_7101822E08;
    ret.mUnk00 = v0;
    ret.mUnk08 = v1;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v2;
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(At<u64>(frame, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>(At<u64>(v4, 0), 0x8);  // cold
        ((void (*)(u64, u64))v6)(v4, v6);  // cold
        return ret;  // cold
    }
    return ret;
}
