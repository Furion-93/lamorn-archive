// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017E3EA8[] __asm__("g_71017E3EA8");
u64 DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");

struct Obj1070D68 {
    void* mVtable;  // 0x00
};

u64 Init1070D68(Obj1070D68* self);

// 0x7101070D68
u64 Init1070D68(Obj1070D68* self) {
    self->mVtable = Vtable_71017E3EA8;
    u8* early1 = (u8*)self + 0x30;
    DestroySoundSmallBuffer((u8*)self + 0x60);
    return DestroySoundSmallBuffer(early1);
}
