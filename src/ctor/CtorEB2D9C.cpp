// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct ObjEB2D9C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void InitEB2D9C(ObjEB2D9C* self);

// 0x7100EB2D9C
void InitEB2D9C(ObjEB2D9C* self) {
    self->mUnk00 = 0x8FFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk10 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk08 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk28 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk30 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
}
