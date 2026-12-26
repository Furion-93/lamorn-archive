// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018188C8[] __asm__("g_71018188C8");
extern u8 Vtable_7101818930[] __asm__("g_7101818930");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12EFA30 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

struct Ret12EFA30 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12EFA30 Init12EFA30(Obj12EFA30* self);

// 0x71012EFA30
Ret12EFA30 Init12EFA30(Obj12EFA30* self) {
    Ret12EFA30 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101818930;
    At<void*>((void*)r0, 0x10) = G_71018188C8;
    __builtin_memset((u8*)(void*)r0 + 0x18, 0, 0x10);
    u32 v0 = self->mUnk10;
    At<u64>((void*)r0, 0x18) = self->mUnk08;
    At<u32>((void*)r0, 0x20) = v0;
    At<u32>((void*)r0, 0x24) = self->mUnk14;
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
        u64 v6 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v6)(r0, v6);  // cold
        return ret;  // cold
    }
    return ret;
}
