// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void InitBlockViewAE9500(void*, void*) __asm__("_Z19InitBlockViewAE9500P20BlockViewOwnerAE9500P17BlockHeaderAE9500");

struct ObjD43290;

struct RetD43290 {
    u8 mPad0[0x18];
};

RetD43290 InitD43290(ObjD43290* self, u8* a1);

// 0x7100D43290
RetD43290 InitD43290(ObjD43290* self, u8* a1) {
    RetD43290 ret;
    InitBlockViewAE9500(&ret, (u8*)a1 - 0x10);
    return ret;
}
