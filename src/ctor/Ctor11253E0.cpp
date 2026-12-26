// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7101125500() __asm__("Fn_7101125500") NOCAPTURE;
void Fn_71011D5E70(void*, void*) __asm__("Fn_71011D5E70");

struct Obj11253E0 {
    u8 mPad00[0x1C];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

struct Ret11253E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11253E0 Init11253E0(Obj11253E0* self);

// 0x71011253E0
Ret11253E0 Init11253E0(Obj11253E0* self) {
    alignas(16) u8 frame[0x10];
    Ret11253E0 ret;
    new (frame) Result(Fn_7101125500());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011D5E70((u8*)self + 0x8, (u8*)v0 + 0x8);
    u64 v1 = At<u64>(self, 0xC);
    u64 v2 = At<u64>(self, 0x14);
    At<u32>(v0, 0x1C) = self->mUnk1C;
    At<u64>(v0, 0x14) = v2;
    At<u64>(v0, 0xC) = v1;
    u64 v4 = self->mUnk20;
    u64 v5 = self->mUnk28;
    u32 v6 = self->mUnk30;
    At<u64>(v0, 0x20) = v4;
    At<u64>(v0, 0x28) = v5;
    u64 v7 = At<u64>(frame, 0x8);
    At<u32>(v0, 0x30) = v6;
    ADD_REF_COUNT(v7);
    ret.mUnk00 = v0;
    ret.mUnk08 = v7;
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
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v13 = At<u64>(At<u64>(v11, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v13)(v11, v13);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
