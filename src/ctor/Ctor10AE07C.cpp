// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71010AE180() __asm__("Fn_71010AE180") NOCAPTURE;
void SyncKeyed5F25BC(void*, void*) __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");

struct Obj10AE07C {
    u8 mPad00[0x38];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

struct Ret10AE07C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10AE07C Init10AE07C(Obj10AE07C* self);

// 0x71010AE07C
Ret10AE07C Init10AE07C(Obj10AE07C* self) {
    alignas(16) u8 frame[0x10];
    Ret10AE07C ret;
    new (frame) Result(Fn_71010AE180());
    u64 v0 = At<u64>(frame, 0);
    SyncKeyed5F25BC((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<f32>(v0, 0x38) = self->mUnk38;
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>(v0, 0x3C) = self->mUnk3C;
    f32 v4 = self->mUnk40;
    At<f32>(v0, 0x40) = v4;
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v4);  // cold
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
