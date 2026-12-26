// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71018176F8[] __asm__("g_71018176F8");
extern u8 Vtable_71018177A8[] __asm__("g_71018177A8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12E2D20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

struct Ret12E2D20 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12E2D20 Init12E2D20(Obj12E2D20* self);

// 0x71012E2D20
Ret12E2D20 Init12E2D20(Obj12E2D20* self) {
    Ret12E2D20 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71018177A8;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_71018176F8;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    u32 v3 = self->mUnk18;
    u64 v5 = self->mUnk10;
    u64 v4 = self->mUnk08;
    At<u32>((void*)r0, 0x28) = v3;
    At<u64>((void*)r0, 0x18) = v4;
    At<u64>((void*)r0, 0x20) = v5;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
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
        u64 v9 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v9)(r0, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
