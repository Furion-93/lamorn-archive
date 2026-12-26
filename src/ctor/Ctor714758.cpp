// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710071478C(void*) __asm__("Fn_710071478C");

struct Obj714758 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Ret714758 {
    u8 mPad0[0x18];
};

Ret714758 Fn_7100714758(Obj714758* self, f32 f0) __asm__("Fn_7100714758");

// 0x7100714758
Ret714758 Fn_7100714758(Obj714758* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    Ret714758 ret;
    u64 v0 = self->mUnk00;
    At<f32>(frame, 0) = f0;
    At<u64>(frame, 0x4) = v0;
    At<u32>(frame, 0xC) = self->mUnk08;
    new (&ret) Result(Fn_710071478C(frame));
    return ret;
}
