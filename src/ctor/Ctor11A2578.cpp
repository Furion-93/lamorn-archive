// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101802718[] __asm__("g_7101802718");
u64 DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
void Fn_710044BDD8(void*) __asm__("Fn_710044BDD8");

struct Obj11A2578 {
    void* mVtable;  // 0x00
};

u64 Init11A2578(Obj11A2578* self);

// 0x71011A2578
u64 Init11A2578(Obj11A2578* self) {
    self->mVtable = Vtable_7101802718;
    Fn_710044BDD8((u8*)self + 0x48);
    return DestroySoundSmallBuffer((u8*)self + 0x18);
}
