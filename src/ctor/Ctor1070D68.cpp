// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

extern u8 Vtable_71017E3EA8[] __asm__("g_71017E3EA8");
u64 DestroySoundSmallBuffer(void*) __asm__("Fn_710029F348");

struct Obj1070D68 {
    void* mVtable;  // 0x00
};

u64 Init1070D68(Obj1070D68* self);

// 0x7101070D68
[[gnu::cold]] u64 Init1070D68(Obj1070D68* self) {
    auto* keep = Opaque(self);
    keep->mVtable = Vtable_71017E3EA8;
    DestroySoundSmallBuffer((u8*)keep + 0x60);
    u8* early1 = 0x30 + (u8*)self;  // warm 1
    return DestroySoundSmallBuffer(early1);
}
