// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_U32VecPair844444_C2ERKS_(void*, void*) __asm__("_ZN16U32VecPair844444C2ERKS_");

struct Obj844438 {
    u8 mData[1];
};

struct Ret844438 {
    u8 mPad0[0x18];
};

Ret844438 Fn_7100844438(Obj844438* self) __asm__("Fn_7100844438");

// 0x7100844438
Ret844438 Fn_7100844438(Obj844438* self) {
    Ret844438 ret;
    Fn_U32VecPair844444_C2ERKS_(&ret, (u8*)self + 0x28);
    return ret;
}
