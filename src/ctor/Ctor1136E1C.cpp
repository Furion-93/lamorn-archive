// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F66E0[] __asm__("g_71017F66E0");
extern u8 Vtable_71017F6790[] __asm__("g_71017F6790");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1136E1C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

struct Ret1136E1C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1136E1C Init1136E1C(Obj1136E1C* self);

// 0x7101136E1C
Ret1136E1C Init1136E1C(Obj1136E1C* self) {
    Ret1136E1C ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<u32>((void*)r0, 0x38) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017F6790;
    At<void*>((void*)r0, 0x10) = G_71017F66E0;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    u64 v0 = self->mUnk08;
    At<u32>((void*)r0, 0x20) = self->mUnk10;
    At<u64>((void*)r0, 0x18) = v0;
    u32 v2 = self->mUnk1C;
    At<u64>((void*)r0, 0x24) = At<u64>(self, 0x14);
    At<u32>((void*)r0, 0x2C) = v2;
    u32 v4 = self->mUnk28;
    At<u64>((void*)r0, 0x30) = self->mUnk20;
    At<u32>((void*)r0, 0x38) = v4;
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
        u64 v9 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64))v9)(r0, v9);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
