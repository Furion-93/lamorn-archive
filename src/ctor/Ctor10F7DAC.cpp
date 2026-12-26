// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj10F7DAC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 Get10F7DAC(Obj10F7DAC* self, u64 a1);

// 0x71010F7DAC
u32 Get10F7DAC(Obj10F7DAC* self, u64 a1) {
    u64 v0 = self->mUnk18;
    f32 m0;
    if (v0 == 0) {
        m0 = 0.0f;
    } else {
        f32 r0 = ((f32 (*)(u64, u64, f32))VtableEntry(v0, 0x18))(v0, a1, 0.0f);
        m0 = r0;
    }
    f32 r1 = EvaluateCurveAt(((u8*)self->mUnk08) + 0x8, 0, m0);
    u64 v4 = self->mUnk18;
    f32 m20;
    if (v4 == 0) {
        m20 = 0.0f;
    } else {
        f32 r2 = ((f32 (*)(u64, u64))VtableEntry(v4, 0x20))(v4, a1);
        m20 = r2;
    }
    f32 r3 = EvaluateCurveAt(((u8*)self->mUnk08) + 0x8, 0, m20);
    f32 v9 = At<f32>(self->mUnk08, 0x60);
    u32 t1 = (u32)((!(r3 < v9)) ? 0 : (r1 >= v9));
    return t1;
}
