// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71007B40E8(void*, void*) __asm__("Fn_71007B40E8");

struct ObjDB3F40 {
    u8 mData[1];
};

struct RetDB3F40 {
    u8 mPad0[0x18];
};

RetDB3F40 InitDB3F40(ObjDB3F40* self);

// 0x7100DB3F40
RetDB3F40 InitDB3F40(ObjDB3F40* self) {
    RetDB3F40 ret;
    Fn_71007B40E8(&ret, self);
    return ret;
}
