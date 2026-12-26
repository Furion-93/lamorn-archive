// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017CE9F8[] __asm__("g_71017CE9F8");
u64 ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj92E468 {
    void* mVtable;  // 0x00
};

u64 Fn_710092E468(Obj92E468* self) __asm__("Fn_710092E468");

// 0x710092E468
u64 Fn_710092E468(Obj92E468* self) {
    self->mVtable = Vtable_71017CE9F8;
    ResetValueRange((u8*)self + 0x8);
    ResetValueRange((u8*)self + 0x38);
    return ResetValueRange((u8*)self + 0x68);
}
