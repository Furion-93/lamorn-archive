// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 fmodf(f32, f32) __asm__("fmodf");

struct Obj11EF70C {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

void Fn_71011EF70C(Obj11EF70C* self, f32 f0) __asm__("Fn_71011EF70C");

// 0x71011EF70C
void Fn_71011EF70C(Obj11EF70C* self, f32 f0) {
    f32 r0 = fmodf(f0, 360.0f);
    self->mUnk08 = r0;
    self->mUnk20 = r0;
    self->mUnk24 = r0;
}
