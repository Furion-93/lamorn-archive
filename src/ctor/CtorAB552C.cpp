// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void Fn_7100AB5678(void*, void*) __asm__("Fn_7100AB5678");
void Ranges93E0C0_Init(void*) __asm__("_ZN12Ranges93E0C04InitEv");

struct ObjAB552C;

struct RetAB552C {
    u8 mPad0[0x18];
};

RetAB552C Fn_7100AB552C(ObjAB552C* self) __asm__("Fn_7100AB552C");

// 0x7100AB552C
RetAB552C Fn_7100AB552C(ObjAB552C* self) {
    RetAB552C ret;
    Ranges93E0C0_Init(&ret);
    Fn_7100AB5678(self, &ret);
    return ret;
}
