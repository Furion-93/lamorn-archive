// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj10F7D54 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Get10F7D54(Obj10F7D54* self);

// 0x71010F7D54
u32 Get10F7D54(Obj10F7D54* self) {
    u64 v0 = self->mUnk18;
    f32 m0;
    if (v0 == 0) {
        m0 = 0.0f;  // cold
    } else {
        f32 r0 = ((f32 (*)(u64))VtableEntry(v0, 0x18))(v0);
        m0 = r0;
    }
    f32 r1 = EvaluateCurveAt(((u8*)self->mUnk08) + 0x8, 0, m0);
    return r1 >= At<f32>(self->mUnk08, 0x60);
}
