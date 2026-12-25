// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};


struct Obj10744B0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats3f Fn_71010744B0(Obj10744B0* self, u64 a1) __asm__("Fn_71010744B0");

// 0x71010744B0
Floats3f Fn_71010744B0(Obj10744B0* self, u64 a1) {
    if ((u32)a1 > 0x5u) {
        f32 v0 = self->mUnk08;  // cold
        f32 v1 = self->mUnk18;  // cold
        f32 v2 = self->mUnk28;  // cold
        return Floats3f{v0, v1, v2};  // cold
    } else {
        switch ((u32)a1) {
        case 0:
            {
                f32 v3 = self->mUnk00;
                f32 t0 = -(v3);
                f32 v4 = self->mUnk10;
                f32 v5 = self->mUnk20;
                f32 t1 = -(v4);
                f32 t2 = -(v5);
                return Floats3f{t0, t1, t2};
            }
        case 1:
            {
                f32 v6 = self->mUnk08;
                f32 v7 = self->mUnk18;
                f32 v8 = self->mUnk28;
                return Floats3f{v6, v7, v8};
            }
        case 2:
            {
                f32 v9 = self->mUnk04;
                f32 v10 = self->mUnk14;
                f32 v11 = self->mUnk24;
                return Floats3f{v9, v10, v11};
            }
        case 3:
            {
                f32 v12 = self->mUnk00;
                f32 v13 = self->mUnk10;
                f32 v14 = self->mUnk20;
                return Floats3f{v12, v13, v14};
            }
        case 4:
            {
                f32 v15 = self->mUnk08;
                f32 v16 = self->mUnk18;
                f32 v17 = self->mUnk28;
                f32 t3 = -(v15);
                f32 t4 = -(v16);
                f32 t5 = -(v17);
                return Floats3f{t3, t4, t5};
            }
        case 5:
            {
                f32 v18 = self->mUnk04;
                f32 v19 = self->mUnk14;
                f32 v20 = self->mUnk24;
                f32 t6 = -(v18);
                f32 t7 = -(v19);
                f32 t8 = -(v20);
                return Floats3f{t6, t7, t8};
            }
        }
    }
}
