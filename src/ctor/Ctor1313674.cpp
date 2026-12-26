// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181B8F0[] __asm__("g_710181B8F0");
extern u8 Vtable_710181B958[] __asm__("g_710181B958");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1313674 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

struct Ret1313674 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1313674 Init1313674(Obj1313674* self);

// 0x7101313674
Ret1313674 Init1313674(Obj1313674* self) {
    Ret1313674 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u8>((void*)r0, 0x1C) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_710181B8F0;
    At<void*>((void*)r0, 0) = Vtable_710181B958;
    At<u32>((void*)r0, 0x18) = FloatBits(1.0f);
    At<f32>((void*)r0, 0x18) = self->mUnk08;
    At<u8>((void*)r0, 0x1C) = (u8)((u32)self->mUnk0C);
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
