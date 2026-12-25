// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100B846EC(void*, void*) __asm__("Fn_7100B846EC");

struct ObjDB36D4 {
    u8 mData[1];
};

struct RetDB36D4 {
    u8 mPad0[0x18];
};

RetDB36D4 InitDB36D4(ObjDB36D4* self);

// 0x7100DB36D4
RetDB36D4 InitDB36D4(ObjDB36D4* self) {
    RetDB36D4 ret;
    Fn_7100B846EC(&ret, self);
    return ret;
}
