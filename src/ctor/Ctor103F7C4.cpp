// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DF598[] __asm__("g_71017DF598");
extern u8 Vtable_71017DF600[] __asm__("g_71017DF600");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj103F7C4 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
    u8 mUnk11;  // 0x11
    u8 mUnk12;  // 0x12
};

struct Ret103F7C4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret103F7C4 Init103F7C4(Obj103F7C4* self);

// 0x710103F7C4
Ret103F7C4 Init103F7C4(Obj103F7C4* self) {
    Ret103F7C4 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017DF600;
    At<u64>((void*)r0, 0x18) = 0;
    At<u32>((void*)r0, 0x1F) = 0;
    At<void*>((void*)r0, 0x10) = G_71017DF598;
    At<u32>((void*)r0, 0x18) = self->mUnk08;
    f32 v1 = self->mUnk0C;
    At<f32>((void*)r0, 0x1C) = v1;
    At<u8>((void*)r0, 0x20) = (u8)((u32)self->mUnk10);
    At<u8>((void*)r0, 0x21) = (u8)((u32)self->mUnk11);
    At<u8>((void*)r0, 0x22) = (u8)((u32)self->mUnk12);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v1);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    ReleaseRef((void*)r0);
    return ret;
}
