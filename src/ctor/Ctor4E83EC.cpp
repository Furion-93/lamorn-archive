// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats3f GetPosition(void*, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71004E7684(void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004E7684");

struct Obj4E83EC {
    u8 mPad00[0x288];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x74];
    f32 mUnk300;  // 0x300
};

Floats3f Get4E83EC(Obj4E83EC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);

// 0x71004E83EC
Floats3f Get4E83EC(Obj4E83EC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    if (self->mUnk288 == 0) {
        return Floats3f{At<f32>(a1, 0), At<f32>(a1, 0x4), At<f32>(a1, 0x8)};
    }
    u8* early1 = (u8*)self + 0x258;
    Floats4f r0 = Fn_71004E7684((u8*)self + 0x80, f0, f1, f2, f3, f4, f5);
    f32 v4 = self->mUnk300;
    Floats3f r1 = GetPosition(early1, r0.f0 * v4, v4, r0.f2, r0.f3);
    return Floats3f{r1.f0, r1.f1, r1.f2};
}
