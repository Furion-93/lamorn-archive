// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017F2E40[] __asm__("g_71017F2E40");
u64 DestroyDtor44A3EC(void*) __asm__("_ZN2b510Dtor44A3ECD1Ev");

struct ObjC74B8C {
    void* mVtable;  // 0x00
};

u64 InitC74B8C(ObjC74B8C* self);

// 0x7100C74B8C
u64 InitC74B8C(ObjC74B8C* self) {
    self->mVtable = Vtable_71017F2E40;
    u8* early1 = (u8*)self + 0x68;
    DestroyDtor44A3EC((u8*)self + 0xE0);
    return DestroyDtor44A3EC(early1);
}
