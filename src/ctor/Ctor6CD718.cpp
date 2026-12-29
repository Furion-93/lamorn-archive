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
[[gnu::cold]] void Init6CD718(Obj6CD718* self, f32 f0, f32 f1, f32 f2) {
    f32 value;
    u64 field12C = (s64)(s32)self->mUnk12C;
    u64 made = At<u64>(self->mUnk30, 0x20);
    u32 field130 = self->mUnk130;
    u64 inner = made + (field12C << 5);
    asm("" : "+r"(inner));
    u32 constant = 0x88;
    asm("" : "+r"(constant));
    u64 value18 = At<u64>(inner, 0x18);
    asm volatile("" : "+r"(value18));
    u64 inner2 = value18 + (u64)(u32)field130 * (u64)(u32)constant;
    if (At<u8>(inner2, 0x84) == 0) {
        u64 inner3 = value18 + (u64)(u32)field130 * (u64)(u32)0x88;
        value = EvaluateCurveAt(inner3, 0, self->mUnk168, f1, f2);
    } else {  // cold
        value = self->mUnk174;
    }
    self->mUnk170 = value;
}
