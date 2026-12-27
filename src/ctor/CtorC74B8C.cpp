// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

extern u8 Vtable_71017F2E40[] __asm__("g_71017F2E40");
u64 DestroyDtor44A3EC(void*) __asm__("_ZN2b510Dtor44A3ECD1Ev");

struct ObjC74B8C {
    void* mVtable;  // 0x00
};

u64 InitC74B8C(ObjC74B8C* self);

// 0x7100C74B8C
u64 InitC74B8C(ObjC74B8C* self) {
    auto* keep = Opaque(self);
    keep->mVtable = Vtable_71017F2E40;
    auto lhs = (u8*)keep;
    auto rhs = 0xE0;
    DestroyDtor44A3EC(rhs + lhs);  // warm 1
    u8* early1 = (u8*)self + 0x68;
    return DestroyDtor44A3EC(early1);
}
