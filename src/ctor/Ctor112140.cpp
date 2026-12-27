// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_710007EC20(u64, u64, u64, u64, u32, void*) __asm__("Fn_710007EC20") NOCAPTURE;

struct Obj112140;

struct Ret112140 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret112140 Fn_7100112140(u32 self) __asm__("Fn_7100112140");

// 0x7100112140
Ret112140 Fn_7100112140(u32 self) {
    alignas(8) u8 loc10[0x10];
    alignas(1) u8 locF[0x1];
    Ret112140 ret;
    u64 v0 = (u64)Got_7101822E08;
    ret.mUnk00 = 0;
    ret.mUnk08 = v0;
    ADD_REF_COUNT(v0);
    new (loc10) Result(Fn_710007EC20(2, 0, 4, 0x400, self, locF));
    if (ret.mUnk00 != At<u64>(loc10, 0x0)) {
        if ((s32)DROP_REF_COUNT(ret.mUnk08) <= 0) {
            u64 v4 = ret.mUnk08;  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
        u64 v7 = At<u64>(loc10, 0x0);
        u64 v8 = At<u64>(loc10, 0x8);
        At<u64>(loc10, 0x0) = 0;
        At<u64>(loc10, 0x8) = v0;
        ret.mUnk00 = v7;
        ret.mUnk08 = v8;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v10 = At<u64>(loc10, 0x8);  // cold
        u64 v12 = At<u64>(At<u64>(v10, 0), 0x8);  // cold
        ((void (*)(u64, u64))v12)(v10, v12);  // cold
        return ret;  // cold
    }
    return ret;
}
