// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101784B58[] __asm__("g_7101784B58");
extern u8 G_7101784B88[] __asm__("g_7101784B88");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjDB824C {
    u32 mUnk00;  // 0x00
};

struct RetDB824C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetDB824C Fn_7100DB824C(ObjDB824C* self) __asm__("Fn_7100DB824C");

// 0x7100DB824C
RetDB824C Fn_7100DB824C(ObjDB824C* self) {
    RetDB824C ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<void*>(r0, 0x10) = G_7101784B88;
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_7101784B58;
    At<u32>(r0, 0x18) = 0x5F4C4544;
    u32 v0 = self->mUnk00;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<u32>(r0, 0x1C) = v0;
    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v2 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v2)(kEmptyOwner, v2);  // cold
        return ret;  // cold
    }
    return ret;
}
