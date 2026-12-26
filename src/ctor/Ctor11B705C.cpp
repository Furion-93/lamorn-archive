// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71011B7150() __asm__("Fn_71011B7150") NOCAPTURE;
void Fn_71011DA67C(void*, void*) __asm__("Fn_71011DA67C");

struct Obj11B705C {
    u8 mPad00[0x24];
    u32 mUnk24;  // 0x24
};

struct Ret11B705C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11B705C Init11B705C(Obj11B705C* self);

// 0x71011B705C
Ret11B705C Init11B705C(Obj11B705C* self) {
    alignas(16) u8 frame[0x10];
    Ret11B705C ret;
    new (frame) Result(Fn_71011B7150());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011DA67C((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<u32>(v0, 0x24) = self->mUnk24;
    u64 v2 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v8)(v6, v8);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
