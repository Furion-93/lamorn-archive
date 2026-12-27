// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71018171C8[] __asm__("g_71018171C8");
extern u8 Vtable_7101817270[] __asm__("g_7101817270");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12DEEC0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

struct Ret12DEEC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12DEEC0 Init12DEEC0(Obj12DEEC0* self);

// 0x71012DEEC0
Ret12DEEC0 Init12DEEC0(Obj12DEEC0* self) {
    Ret12DEEC0 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101817270;
    At<void*>((void*)r0, 0x10) = G_71018171C8;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u8>((void*)r0, 0x2C) = 1;
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    u64 v4 = self->mUnk10;
    u64 v3 = self->mUnk08;
    At<u32>((void*)r0, 0x28) = self->mUnk18;
    At<u64>((void*)r0, 0x18) = v3;
    At<u64>((void*)r0, 0x20) = v4;
    At<u8>((void*)r0, 0x2C) = (u8)((u32)self->mUnk1C);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r1;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v10 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v10)(r0, v10);  // cold
        return ret;  // cold
    }
    return ret;
}
