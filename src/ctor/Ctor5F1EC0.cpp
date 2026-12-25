// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71005F23B4(void*, void*) __asm__("Fn_71005F23B4");
void Fn_InitParams5DABE8(void*) __asm__("_Z16InitParams5DABE8P12Params5DABE8");

struct Obj5F1EC0 {
    u8 mData[1];
};

struct Ret5F1EC0 {
    u8 mPad0[0x18];
};

Ret5F1EC0 Fn_71005F1EC0(Obj5F1EC0* self) __asm__("Fn_71005F1EC0");

// 0x71005F1EC0
Ret5F1EC0 Fn_71005F1EC0(Obj5F1EC0* self) {
    Ret5F1EC0 ret;
    Fn_InitParams5DABE8(&ret);
    Fn_71005F23B4(self, &ret);
    return ret;
}
