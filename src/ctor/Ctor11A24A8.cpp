// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71018026E8[] __asm__("g_71018026E8");
u64 DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");
void Fn_710044BDD8(void*) __asm__("Fn_710044BDD8");

struct Obj11A24A8 {
    void* mVtable;  // 0x00
};

u64 Init11A24A8(Obj11A24A8* self);

// 0x71011A24A8
u64 Init11A24A8(Obj11A24A8* self) {
    self->mVtable = Vtable_71018026E8;
    Fn_710044BDD8((u8*)self + 0x58);
    return DestroySoundSmallBuffer((u8*)self + 0x28);
}
