// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71010C0600() __asm__("Fn_71010C0600") NOCAPTURE;

struct Obj10C04EC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

struct Ret10C04EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10C04EC Init10C04EC(Obj10C04EC* self);

// 0x71010C04EC
Ret10C04EC Init10C04EC(Obj10C04EC* self) {
    alignas(16) u8 frame[0x10];
    Ret10C04EC ret;
    new (frame) Result(Fn_71010C0600());
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u64>(v2, 0x8) = v0;
    At<u64>(v2, 0x10) = v1;
    At<Copy8<16>>(v2, 0x18) = At<Copy8<16>>(self, 0x18);
    At<Copy4<20>>(v2, 0x28) = At<Copy4<20>>(self, 0x28);
    At<f32>(v2, 0x3C) = self->mUnk3C;
    f32 v10 = self->mUnk40;
    At<f32>(v2, 0x40) = v10;
    At<u8>(v2, 0x44) = (u8)self->mUnk44;
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v10);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v15 = At<u64>(frame, 0x8);  // warm 1
        u64 v17 = At<u64>(At<u64>(v15, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v17)(v15, v17);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
