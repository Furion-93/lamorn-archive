// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101817498[] __asm__("g_7101817498");
extern u8 Vtable_7101817568[] __asm__("g_7101817568");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12E11C0 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
};

struct Ret12E11C0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12E11C0 Init12E11C0(Obj12E11C0* self);

// 0x71012E11C0
Ret12E11C0 Init12E11C0(Obj12E11C0* self) {
    Ret12E11C0 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101817568;
    At<void*>((void*)r0, 0x10) = G_7101817498;
    At<u16>((void*)r0, 0x18) = 1;
    At<u8>((void*)r0, 0x1A) = 0;
    At<u8>((void*)r0, 0x18) = (u8)((u32)self->mUnk08);
    At<u8>((void*)r0, 0x19) = (u8)((u32)self->mUnk09);
    At<u8>((void*)r0, 0x1A) = (u8)((u32)self->mUnk0A);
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
