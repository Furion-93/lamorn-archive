// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017F2E40[] __asm__("g_71017F2E40");
u64 Fn_b5_Dtor44A3EC(void*) __asm__("_ZN2b510Dtor44A3ECD1Ev");

struct ObjC74B8C {
    void* mUnk00;  // 0x00
};

u64 InitC74B8C(ObjC74B8C* self);

// 0x7100C74B8C
u64 InitC74B8C(ObjC74B8C* self) {
    self->mUnk00 = G_71017F2E40;
    u8* early1 = (u8*)self + 0x68;
    Fn_b5_Dtor44A3EC((u8*)self + 0xE0);
    return Fn_b5_Dtor44A3EC(early1);
}
