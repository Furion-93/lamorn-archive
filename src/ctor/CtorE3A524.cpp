// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100E3A534(void*, u64) __asm__("Fn_7100E3A534");

struct ObjE3A524 {
    u8 mPad0[0x138];
    u64 mUnk138;  // 0x138
};

struct RetE3A524 {
    u8 mPad0[0x18];
};

RetE3A524 InitE3A524(ObjE3A524* self);

// 0x7100E3A524
RetE3A524 InitE3A524(ObjE3A524* self) {
    RetE3A524 ret;
    u64 v0 = self->mUnk138;
    self->mUnk138 = 0x0;
    Fn_7100E3A534(&ret, v0);
    return ret;
}
