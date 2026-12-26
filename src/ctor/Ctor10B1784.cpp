// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017EA7C8[] __asm__("g_71017EA7C8");
u64 ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj10B1784 {
    void* mVtable;  // 0x00
};

u64 Fn_71010B1784(Obj10B1784* self) __asm__("Fn_71010B1784");

// 0x71010B1784
u64 Fn_71010B1784(Obj10B1784* self) {
    self->mVtable = Vtable_71017EA7C8;
    ResetValueRange((u8*)self + 0x8);
    ResetValueRange((u8*)self + 0x38);
    ResetValueRange((u8*)self + 0x68);
    return ResetValueRange((u8*)self + 0x98);
}
