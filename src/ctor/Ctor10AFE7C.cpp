// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017EA570[] __asm__("g_71017EA570");
extern u8 Vtable_71017EA608[] __asm__("g_71017EA608");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10AFE7C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Ret10AFE7C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10AFE7C Init10AFE7C(Obj10AFE7C* self);

// 0x71010AFE7C
Ret10AFE7C Init10AFE7C(Obj10AFE7C* self) {
    Ret10AFE7C ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u64>((void*)r0, 0x28) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017EA608;
    At<u8>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<void*>((void*)r0, 0x10) = G_71017EA570;
    u32 v0 = self->mUnk10;
    At<u64>((void*)r0, 0x18) = self->mUnk08;
    At<u32>((void*)r0, 0x20) = v0;
    At<f32>((void*)r0, 0x24) = self->mUnk14;
    f32 v3 = self->mUnk18;
    At<f32>((void*)r0, 0x28) = v3;
    At<u32>((void*)r0, 0x2C) = self->mUnk1C;
    At<u8>((void*)r0, 0x30) = (u8)((u32)self->mUnk20);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v3);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v9 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v9)(r0, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
