// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017BA578[] __asm__("g_71017BA578");
void Fn_710081D2B0(void*) __asm__("Fn_710081D2B0");
u64 DestroyTableOwnerUnkF0(void*) __asm__("_ZN15TableOwnerUnkF0D1Ev");

struct Obj81D224 {
    void* mVtable;  // 0x00
};

u64 Init81D224(Obj81D224* self);

// 0x710081D224
u64 Init81D224(Obj81D224* self) {
    self->mVtable = Vtable_71017BA578;
    Fn_710081D2B0((u8*)self + 0x18);
    return DestroyTableOwnerUnkF0((u8*)self + 0x8);
}
