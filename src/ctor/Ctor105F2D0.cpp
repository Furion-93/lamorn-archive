// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E23F8[] __asm__("g_71017E23F8");
extern u8 Vtable_71017E2460[] __asm__("g_71017E2460");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj105F2D0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

struct Ret105F2D0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret105F2D0 Init105F2D0(Obj105F2D0* self);

// 0x710105F2D0
Ret105F2D0 Init105F2D0(Obj105F2D0* self) {
    Ret105F2D0 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017E2460;
    At<void*>((void*)r0, 0x10) = G_71017E23F8;
    At<u32>((void*)r0, 0x18) = 2;
    At<u64>((void*)r0, 0x1C) = 0;
    At<u8>((void*)r0, 0x24) = 0;
    At<u32>((void*)r0, 0x18) = self->mUnk08;
    At<u32>((void*)r0, 0x1C) = self->mUnk0C;
    f32 v2 = self->mUnk10;
    At<f32>((void*)r0, 0x20) = v2;
    At<u8>((void*)r0, 0x24) = (u8)((u32)self->mUnk14);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v2);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    ReleaseRefCold((void*)r0);
    return ret;
}
