// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F6360[] __asm__("g_71017F6360");
extern u8 Vtable_71017F6410[] __asm__("g_71017F6410");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1134BF0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

struct Ret1134BF0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1134BF0 Init1134BF0(Obj1134BF0* self);

// 0x7101134BF0
Ret1134BF0 Init1134BF0(Obj1134BF0* self) {
    Ret1134BF0 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u64>((void*)r0, 0x28) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017F6410;
    At<void*>((void*)r0, 0x10) = G_71017F6360;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    u64 v0 = self->mUnk08;
    At<u32>((void*)r0, 0x20) = self->mUnk10;
    At<u64>((void*)r0, 0x18) = v0;
    At<f32>((void*)r0, 0x24) = self->mUnk14;
    At<f32>((void*)r0, 0x28) = self->mUnk18;
    f32 v4 = self->mUnk1C;
    At<f32>((void*)r0, 0x2C) = v4;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v4);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v8 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64))v8)(r0, v8);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
