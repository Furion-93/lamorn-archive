// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj5F2874 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x348];
    f32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
};

void Fn_71005F2874(Obj5F2874* self, f32 f0) __asm__("Fn_71005F2874");

// 0x71005F2874
void Fn_71005F2874(Obj5F2874* self, f32 f0) {
    u64 r0 = Fn_CanNormalizeVec((u8*)self + 0x370);
    f32 m0;
    f32 m1;
    f32 m2;
    if ((((u32)r0 >> 0) & 1) != 0) {
        Floats3f r1 = Fn_Normalized((u8*)self + 0x370);  // cold
        m0 = r1.f0;  // cold
        m1 = r1.f1;  // cold
        m2 = r1.f2;  // cold
    } else {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0x38);
        f32 v2 = At<f32>((void*)v1, 0x8);
        f32 v3 = At<f32>((void*)v1, 0x18);
        f32 v4 = At<f32>((void*)v1, 0x28);
        m0 = v2;
        m1 = v3;
        m2 = v4;
    }
    f32 t0 = m0 * f0;
    f32 t1 = m1 * f0;
    self->mUnk370 = t0;
    f32 t2 = m2 * f0;
    self->mUnk374 = t1;
    self->mUnk378 = t2;
}
