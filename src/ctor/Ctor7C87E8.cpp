// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj7C87E8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u64 mUnkA0;  // 0xA0
};

Floats3f Fn_71007C87E8(Obj7C87E8* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_71007C87E8");

// 0x71007C87E8
Floats3f Fn_71007C87E8(Obj7C87E8* self, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc4[0xC];
    f32 m2;
    At<f32>(loc4, 0) = f0;
    At<f32>(loc4, 0x4) = f1;
    f32 m1;
    At<f32>(loc4, 0x8) = f2;
    f32 m0;
    if ((u64)(self->mUnkA0) == 0) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
    } else {
        u64 v2 = At<u64>(self->mUnk20, 0x38);
        Floats3f r0 = ((Floats3f (*)(u64, void*, u64))VtableEntry((u64)(self->mUnkA0), 0x38))((u64)(self->mUnkA0), loc4, v2);
        u64 xj0_0 = JUNK_X(0);
        m0 = r0.f0;
        m1 = r0.f1;  // warm 1
        m2 = r0.f2;
    }
    return {m0, m1, m2};
}
