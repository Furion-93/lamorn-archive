// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018023E8[] __asm__("g_71018023E8");
extern u8 Vtable_7101802490[] __asm__("g_7101802490");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj119FF34 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

struct Ret119FF34 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret119FF34 Init119FF34(Obj119FF34* self);

// 0x710119FF34
Ret119FF34 Init119FF34(Obj119FF34* self) {
    Ret119FF34 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_7101802490;
    At<u32>((void*)r0, 0x18) = 1;
    At<u8>((void*)r0, 0x1C) = 1;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_71018023E8;
    At<u32>((void*)r0, 0x18) = self->mUnk08;
    At<u8>((void*)r0, 0x1C) = (u8)((u32)self->mUnk0C);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v5 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64))v5)(r0, v5);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
