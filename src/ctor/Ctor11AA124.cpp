// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 InitNoise(void*, u64, f32, f32, f32) __asm__("Fn_71011AA5D8");

struct Obj11AA124 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get11AA124(Obj11AA124* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x71011AA124
u64 Get11AA124(Obj11AA124* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>(v0, 0x8);
    return InitNoise((u8*)self + 0x18, a1, f0, v1, f2);
}
