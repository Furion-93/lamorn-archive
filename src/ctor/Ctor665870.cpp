// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71006634C0(void*, u64, void*) __asm__("Fn_71006634C0");

struct Obj665870 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100665870(Obj665870* self, u64 a1) __asm__("Fn_7100665870");

// 0x7100665870
u64 Fn_7100665870(Obj665870* self, u64 a1) {
    Fn_71006634C0(((u8*)self->mUnk30) + 0x28, a1, (u8*)self + 0x38);
    return Fn_71006634C0(((u8*)self->mUnk30) + 0x48, a1, (u8*)self + 0x48);
}
