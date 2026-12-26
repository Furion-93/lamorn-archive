// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71012F4230() __asm__("Fn_71012F4230") NOCAPTURE;
void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F411C {
    u8 mPad00[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u32 mUnk1E8;  // 0x1E8
    u8 mUnk1EC;  // 0x1EC
};

struct Ret12F411C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12F411C Init12F411C(Obj12F411C* self);

// 0x71012F411C
Ret12F411C Init12F411C(Obj12F411C* self) {
    alignas(16) u8 frame[0x10];
    Ret12F411C ret;
    new (frame) Result(Fn_71012F4230());
    u64 v0 = At<u64>(frame, 0);
    Fn_71012F58E4((u8*)self + 0x8, (u8*)v0 + 0x8);
    u64 v1 = self->mUnk1D0;
    u64 v2 = self->mUnk1D8;
    At<u32>(v0, 0x1E0) = self->mUnk1E0;
    At<u64>(v0, 0x1D0) = v1;
    At<u64>(v0, 0x1D8) = v2;
    At<u32>(v0, 0x1E4) = self->mUnk1E4;
    At<u32>(v0, 0x1E8) = self->mUnk1E8;
    At<u8>(v0, 0x1EC) = (u8)self->mUnk1EC;
    u64 v7 = At<u64>(frame, 0x8);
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
