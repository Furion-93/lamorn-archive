// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Floats4f Fn_71004E7684(void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004E7684");

struct Obj4E83EC {
    u8 mPad0[0x288];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x74];
    f32 mUnk300;  // 0x300
};

Floats3f Get4E83EC(Obj4E83EC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);

// 0x71004E83EC
Floats3f Get4E83EC(Obj4E83EC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    u32 v0 = self->mUnk288;
    if (v0 == 0) {
        f32 v1 = At<f32>(a1, 0x0);
        f32 v2 = At<f32>(a1, 0x4);
        f32 v3 = At<f32>(a1, 0x8);
        return Floats3f{v1, v2, v3};
    } else {
        u8* early1 = (u8*)self + 0x258;
        Floats4f r0 = Fn_71004E7684((u8*)self + 0x80, f0, f1, f2, f3, f4, f5);
        f32 v4 = self->mUnk300;
        f32 t0 = r0.f0 * v4;
        Floats3f r1 = Fn_710009BEF8(early1, t0, v4, r0.f2, r0.f3);
        return Floats3f{r1.f0, r1.f1, r1.f2};
    }
}
