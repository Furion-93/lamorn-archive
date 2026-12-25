// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj7B9784 {
    u8 mPad0[0x28];
    u8 mUnk28;  // 0x28
};

u32 Get7B9784(Obj7B9784* self);

// 0x71007B9784
u32 Get7B9784(Obj7B9784* self) {
    u32 v0 = (u32)(s8)self->mUnk28;
    return v0;
}
