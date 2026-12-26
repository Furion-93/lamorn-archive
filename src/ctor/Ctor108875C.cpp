// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7101088850() __asm__("Fn_7101088850") NOCAPTURE;
void Fn_71011DB5F4(void*, void*) __asm__("Fn_71011DB5F4");

struct Obj108875C {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
};

struct Ret108875C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret108875C Init108875C(Obj108875C* self);

// 0x710108875C
Ret108875C Init108875C(Obj108875C* self) {
    alignas(16) u8 frame[0x10];
    Ret108875C ret;
    new (frame) Result(Fn_7101088850());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011DB5F4((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<u32>(v0, 0x30) = self->mUnk30;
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
        u64 v6 = At<u64>(frame, 0x8);  // cold
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);  // cold
        ((void (*)(u64, u64))v8)(v6, v8);  // cold
        return ret;  // cold
    }
    return ret;
}
