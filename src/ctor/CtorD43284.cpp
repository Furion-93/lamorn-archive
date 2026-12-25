// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_InitBlockViewAE9500(void*, void*) __asm__("_Z19InitBlockViewAE9500P20BlockViewOwnerAE9500P17BlockHeaderAE9500");

struct ObjD43284 {
    u8 mData[1];
};

struct RetD43284 {
    u8 mPad0[0x18];
};

RetD43284 InitD43284(ObjD43284* self, u8* a1);

// 0x7100D43284
RetD43284 InitD43284(ObjD43284* self, u8* a1) {
    RetD43284 ret;
    Fn_InitBlockViewAE9500(&ret, (u8*)a1 - 0x10);
    return ret;
}
