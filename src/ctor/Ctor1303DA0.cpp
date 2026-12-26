// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181A708[] __asm__("g_710181A708");
extern u8 Vtable_710181A7B8[] __asm__("g_710181A7B8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1303DA0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

struct Ret1303DA0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1303DA0 Init1303DA0(Obj1303DA0* self);

// 0x7101303DA0
Ret1303DA0 Init1303DA0(Obj1303DA0* self) {
    Ret1303DA0 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_710181A7B8;
    At<void*>((void*)r0, 0x10) = G_710181A708;
    At<u64>((void*)r0, 0x18) = 0x100000000;
    At<u32>((void*)r0, 0x18) = self->mUnk08;
    At<u32>((void*)r0, 0x1C) = self->mUnk0C;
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
