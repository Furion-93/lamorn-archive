// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101814490[] __asm__("g_7101814490");
extern u8 Vtable_7101814540[] __asm__("g_7101814540");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12B88F0 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
};

struct Ret12B88F0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12B88F0 Init12B88F0(Obj12B88F0* self);

// 0x71012B88F0
Ret12B88F0 Init12B88F0(Obj12B88F0* self) {
    Ret12B88F0 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u16>((void*)r0, 0x18) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101814540;
    At<void*>((void*)r0, 0x10) = G_7101814490;
    At<u8>((void*)r0, 0x18) = (u8)((u32)self->mUnk08);
    At<u8>((void*)r0, 0x19) = (u8)((u32)self->mUnk09);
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
        u64 v5 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v5)(r0, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
