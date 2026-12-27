// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjC77230 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC77230(ObjC77230* self, f32 f0, f32 f1, f32 f2);

// 0x7100C77230
u64 GetC77230(ObjC77230* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(v0, 0x38);  // warm 1
    if (v1 != 0) {  // warm 1
        if (v1 != 1) {  // cold
            return 0;
        }
        f32 r0 = EvaluateCurveAt((u8*)v0 + 0x8, 0, f1, f1, f2);  // warm 100
        return (u64)__builtin_bit_cast(u32, r0) | 0x100000000ull;  // cold
    }
    auto lhs = (u8*)v0;
    asm volatile("" ::: "memory");
    auto rhs = 0x8;
    f32 r1 = EvaluateCurveAt(rhs + Opaque(lhs), 0, f0, f1, f2);
    return (u64)__builtin_bit_cast(u32, r1) | 0x100000000ull;
}
