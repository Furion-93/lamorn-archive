// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100AB5678(void*, void*) __asm__("Fn_7100AB5678");
void Fn_Ranges93E0C0_Init(void*) __asm__("_ZN12Ranges93E0C04InitEv");

struct ObjAB552C {
    u8 mData[1];
};

struct RetAB552C {
    u8 mPad0[0x18];
};

RetAB552C Fn_7100AB552C(ObjAB552C* self) __asm__("Fn_7100AB552C");

// 0x7100AB552C
RetAB552C Fn_7100AB552C(ObjAB552C* self) {
    RetAB552C ret;
    Fn_Ranges93E0C0_Init(&ret);
    Fn_7100AB5678(self, &ret);
    return ret;
}
