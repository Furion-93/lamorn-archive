// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E15E8[] __asm__("g_71017E15E8");
extern u8 Vtable_71017E1650[] __asm__("g_71017E1650");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10562D4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

struct Ret10562D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10562D4 Init10562D4(Obj10562D4* self);

// 0x71010562D4
Ret10562D4 Init10562D4(Obj10562D4* self) {
    Ret10562D4 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_71017E15E8;
    At<u32>((void*)r0, 0x20) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017E1650;
    At<u64>((void*)r0, 0x18) = FloatBits(1.0f);
    u32 v0 = self->mUnk10;
    At<u64>((void*)r0, 0x18) = self->mUnk08;
    At<u32>((void*)r0, 0x20) = v0;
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
