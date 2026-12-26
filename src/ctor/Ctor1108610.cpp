// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F2270[] __asm__("g_71017F2270");
extern u8 Vtable_71017F2348[] __asm__("g_71017F2348");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1108610 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
};

struct Ret1108610 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1108610 Init1108610(Obj1108610* self);

// 0x7101108610
Ret1108610 Init1108610(Obj1108610* self) {
    Ret1108610 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017F2348;
    At<u16>((void*)r0, 0x1C) = 1;
    At<void*>((void*)r0, 0x10) = G_71017F2270;
    At<u32>((void*)r0, 0x18) = FloatBits(0.25f);
    At<u32>((void*)r0, 0x8) = 1;
    At<f32>((void*)r0, 0x18) = self->mUnk08;
    At<u8>((void*)r0, 0x1C) = (u8)((u32)self->mUnk0C);
    At<u8>((void*)r0, 0x1D) = (u8)((u32)self->mUnk0D);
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
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
        return ret;  // cold
    }
    return ret;
}
