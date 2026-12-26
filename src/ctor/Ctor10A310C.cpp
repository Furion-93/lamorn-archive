// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71010A3220() __asm__("Fn_71010A3220") NOCAPTURE;
void Fn_71011D4B88(void*, void*) __asm__("Fn_71011D4B88");

struct Obj10A310C {
    u8 mPad00[0x14];
    u32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
};

struct Ret10A310C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10A310C Init10A310C(Obj10A310C* self);

// 0x71010A310C
Ret10A310C Init10A310C(Obj10A310C* self) {
    alignas(16) u8 frame[0x10];
    Ret10A310C ret;
    new (frame) Result(Fn_71010A3220());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011D4B88((u8*)self + 0x8, (u8*)v0 + 0x8);
    u64 v1 = At<u64>(self, 0xC);
    At<u32>(v0, 0x14) = self->mUnk14;
    At<u64>(v0, 0xC) = v1;
    At<u8>(v0, 0x18) = (u8)self->mUnk18;
    At<u8>(v0, 0x19) = (u8)self->mUnk19;
    u64 v5 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v5);
    ret.mUnk00 = v0;
    ret.mUnk08 = v5;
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
        u64 v9 = At<u64>(frame, 0x8);  // cold
        u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);  // cold
        ((void (*)(u64, u64))v11)(v9, v11);  // cold
        return ret;  // cold
    }
    return ret;
}
