// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_710083A9A0(void*, void*) __asm__("Fn_710083A9A0");

struct ObjDB24E4 {
    u8 mData[1];
};

struct RetDB24E4 {
    u8 mPad0[0x18];
};

RetDB24E4 InitDB24E4(ObjDB24E4* self);

// 0x7100DB24E4
RetDB24E4 InitDB24E4(ObjDB24E4* self) {
    RetDB24E4 ret;
    Fn_710083A9A0(&ret, self);
    return ret;
}
