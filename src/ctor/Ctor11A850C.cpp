// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71011A8610() __asm__("Fn_71011A8610") NOCAPTURE;
void Fn_71011D2608(void*, void*) __asm__("Fn_71011D2608");

struct Obj11A850C;

struct Ret11A850C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11A850C Init11A850C(Obj11A850C* self);

// 0x71011A850C
Ret11A850C Init11A850C(Obj11A850C* self) {
    alignas(16) u8 frame[0x10];
    Ret11A850C ret;
    new (frame) Result(Fn_71011A8610());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011D2608((u8*)self + 0x8, (u8*)v0 + 0x8);
    Fn_71011D2608((u8*)self + 0xF8, (u8*)v0 + 0xF8);
    u64 v1 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v1);
    ret.mUnk00 = v0;
    ret.mUnk08 = v1;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r3 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r3;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v5 = At<u64>(frame, 0x8);  // warm 1
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v5, v7);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
