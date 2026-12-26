// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017CE5A0[] __asm__("g_71017CE5A0");
void ResetValueRange(void*) __asm__("Fn_7100226710");
u64 Fn_710056FC9C(void*) __asm__("Fn_710056FC9C");

struct Obj56FC68 {
    void* mVtable;  // 0x00
};

u64 Fn_710056FC68(Obj56FC68* self) __asm__("Fn_710056FC68");

// 0x710056FC68
u64 Fn_710056FC68(Obj56FC68* self) {
    self->mVtable = Vtable_71017CE5A0;
    ResetValueRange((u8*)self + 0x8);
    return Fn_710056FC9C((u8*)self + 0x38);
}
