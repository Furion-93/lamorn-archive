// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj6CD718 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF4];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0x34];
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    f32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
};

void Init6CD718(Obj6CD718* self, f32 f0, f32 f1, f32 f2);

// 0x71006CD718
void Init6CD718(Obj6CD718* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk12C;
    u32 v3 = self->mUnk130;
    u64 v4 = At<u64>(At<u64>(v0, 0x20) + (v1 << 5), 0x18);
    u64 t1 = v4 + (u64)(u32)v3 * (u64)(u32)0x88u;
    u32 v5 = At<u8>(t1, 0x84);
    f32 m0;
    u64 m4;
    if (v5 != 0) {
        m0 = self->mUnk174;  // cold
        m4 = (u64)self;  // cold
    } else {
        f32 v7 = self->mUnk168;
        u64 t2 = v4 + (u64)(u32)v3 * (u64)(u32)0x88u;
        f32 r0 = EvaluateCurveAt(t2, 0, v7, f1, f2);
        m0 = r0;
        m4 = 0;
    }
    self->mUnk170 = m0;
}
