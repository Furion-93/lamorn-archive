// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct ObjE25630 {
    u8 mPad0[0x30];
    u16 mUnk30;  // 0x30
};

u32 GetE25630(ObjE25630* self);

// 0x7100E25630
u32 GetE25630(ObjE25630* self) {
    u32 v0 = (u32)(s16)self->mUnk30;
    return v0;
}
