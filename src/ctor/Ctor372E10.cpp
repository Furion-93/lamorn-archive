// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f GetPosition(u64, f32) __asm__("Fn_710009BEF8");
u64 Owner83BA50_FindPart(void*, u64) __asm__("_ZN11Owner83BA508FindPartEP11EntityWorld");

struct Obj372E10 {
    u8 mPad00[0x90];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
};

Floats3f Fn_7100372E10(Obj372E10* self, u64 a1) __asm__("Fn_7100372E10");

// 0x7100372E10
Floats3f Fn_7100372E10(Obj372E10* self, u64 a1) {
    u64 r0 = Owner83BA50_FindPart((u8*)self + 0x58, a1);
    f32 m0;
    f32 m1;
    f32 m2;
    if (r0 == 0) {
        f32 v0 = self->mUnk90;  // cold
        f32 v1 = self->mUnk94;  // cold
        f32 v2 = self->mUnk98;  // cold
        m0 = v0;  // cold
        m1 = v1;  // cold
        m2 = v2;  // cold
    } else {
        Floats3f r1 = GetPosition(r0, At<f32>(r0, 0xA8));
        m0 = r1.f0;
        m1 = r1.f1;
        m2 = r1.f2;
    }
    return {m0, m1, m2};
}
