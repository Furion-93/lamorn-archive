// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
Result Fn_71010FA1F0() __asm__("Fn_71010FA1F0") NOCAPTURE;

struct Obj10FA0EC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u8 mUnk48;  // 0x48
};

struct Ret10FA0EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10FA0EC Init10FA0EC(Obj10FA0EC* self);

// 0x71010FA0EC
Ret10FA0EC Init10FA0EC(Obj10FA0EC* self) {
    alignas(16) u8 frame[0x10];
    Ret10FA0EC ret;
    new (frame) Result(Fn_71010FA1F0());
    u64 v0 = At<u64>(frame, 0);
    u32 v1 = self->mUnk10;
    At<u64>(v0, 0x8) = self->mUnk08;
    At<u32>(v0, 0x10) = v1;
    Fn_71005F2330((u8*)v0 + 0x18, (u8*)self + 0x18);
    At<u8>(v0, 0x48) = (u8)self->mUnk48;
    u64 v4 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v4);
    ret.mUnk00 = v0;
    ret.mUnk08 = v4;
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
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        u64 v10 = At<u64>(At<u64>(v8, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v10)(v8, v10);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
