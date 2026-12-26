// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F5D40[] __asm__("g_71017F5D40");
extern u8 Vtable_71017F5E08[] __asm__("g_71017F5E08");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1131F4C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

struct Ret1131F4C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1131F4C Init1131F4C(Obj1131F4C* self);

// 0x7101131F4C
Ret1131F4C Init1131F4C(Obj1131F4C* self) {
    Ret1131F4C ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017F5E08;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<void*>((void*)r0, 0x10) = G_71017F5D40;
    u32 v0 = self->mUnk10;
    At<u64>((void*)r0, 0x18) = self->mUnk08;
    At<u32>((void*)r0, 0x20) = v0;
    u32 v2 = self->mUnk1C;
    At<u64>((void*)r0, 0x24) = At<u64>(self, 0x14);
    At<u32>((void*)r0, 0x2C) = v2;
    At<f32>((void*)r0, 0x30) = self->mUnk20;
    At<f32>((void*)r0, 0x34) = self->mUnk24;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
