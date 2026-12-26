// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017F6D18[] __asm__("g_71017F6D18");
void DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
u64 Fn_710071490C(void*) __asm__("Fn_710071490C");
void Fn_710071494C(void*) __asm__("Fn_710071494C");

struct Obj7148CC {
    void* mVtable;  // 0x00
};

u64 Fn_71007148CC(Obj7148CC* self) __asm__("Fn_71007148CC");

// 0x71007148CC
u64 Fn_71007148CC(Obj7148CC* self) {
    self->mVtable = Vtable_71017F6D18;
    Fn_710071494C((u8*)self + 0x48);
    DestroySoundSmallBuffer((u8*)self + 0x18);
    return Fn_710071490C(self);
}
