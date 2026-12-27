// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

extern u8 Vtable_71017F2E70[] __asm__("g_71017F2E70");
u64 DestroyDtor44A3EC(void*) __asm__("_ZN2b510Dtor44A3ECD1Ev");

struct Obj110F6B8 {
    void* mVtable;  // 0x00
};

u64 Init110F6B8(Obj110F6B8* self);

// 0x710110F6B8
u64 Init110F6B8(Obj110F6B8* self) {
    auto lhs = (u8*)self;
    auto* keep = Opaque(self);
    keep->mVtable = Vtable_71017F2E70;  // warm 100
    auto rhs = 0x58;
    DestroyDtor44A3EC((u8*)keep + 0xD0);
    return DestroyDtor44A3EC((u8*)(lhs + rhs));
}
