// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71006634C0(void*, u64, void*) __asm__("Fn_71006634C0");

struct Obj665870 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100665870(Obj665870* self, u64 a1) __asm__("Fn_7100665870");

// 0x7100665870
u64 Fn_7100665870(Obj665870* self, u64 a1) {
    u64 v0 = self->mUnk30;
    Fn_71006634C0((u8*)v0 + 0x28, a1, (u8*)self + 0x38);
    u64 v1 = self->mUnk30;
    return Fn_71006634C0((u8*)v1 + 0x48, a1, (u8*)self + 0x48);
}
