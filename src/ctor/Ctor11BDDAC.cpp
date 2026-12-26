// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71011BDEB0() __asm__("Fn_71011BDEB0") NOCAPTURE;
void Fn_71011CD348(void*, void*) __asm__("Fn_71011CD348");

struct Obj11BDDAC {
    u8 mPad00[0x20];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

struct Ret11BDDAC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11BDDAC Init11BDDAC(Obj11BDDAC* self);

// 0x71011BDDAC
Ret11BDDAC Init11BDDAC(Obj11BDDAC* self) {
    alignas(16) u8 frame[0x10];
    Ret11BDDAC ret;
    new (frame) Result(Fn_71011BDEB0());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011CD348((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<u8>(v0, 0x20) = (u8)self->mUnk20;
    At<u8>(v0, 0x21) = (u8)self->mUnk21;
    u64 v3 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v0;
    ret.mUnk08 = v3;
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
        u64 v7 = At<u64>(frame, 0x8);  // warm 1
        u64 v9 = At<u64>(At<u64>(v7, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v9)(v7, v9);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
