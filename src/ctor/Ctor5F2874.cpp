// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj5F2874 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x348];
    f32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
};

void Fn_71005F2874(Obj5F2874* self, f32 f0) __asm__("Fn_71005F2874");

// 0x71005F2874
void Fn_71005F2874(Obj5F2874* self, f32 f0) {
    u64 r0 = CanNormalizeVec((u8*)self + 0x370);
    f32 m0;
    f32 m1;
    f32 m2;
    if ((((u32)r0 >> 0) & 1) != 0) {
        Floats3f r1 = Normalized((u8*)self + 0x370);  // cold
        m0 = r1.f0;  // cold
        m1 = r1.f1;  // cold
        m2 = r1.f2;  // cold
    } else {
        u64 v1 = At<u64>(self->mUnk20, 0x38);
        f32 v2 = At<f32>(v1, 0x8);
        f32 v3 = At<f32>(v1, 0x18);
        f32 v4 = At<f32>(v1, 0x28);
        m0 = v2;
        m1 = v3;
        m2 = v4;
    }
    self->mUnk370 = m0 * f0;
    self->mUnk374 = m1 * f0;
    self->mUnk378 = m2 * f0;
}
