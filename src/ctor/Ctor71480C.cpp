// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017CBED0[] __asm__("g_71017CBED0");
extern u8 G_71017CBF00[] __asm__("g_71017CBF00");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj71480C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret71480C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret71480C Fn_710071480C(Obj71480C* self) __asm__("Fn_710071480C");

// 0x710071480C
Ret71480C Fn_710071480C(Obj71480C* self) {
    Ret71480C ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017CBED0;
    At<u32>(r0, 0x18) = 0x53454349;
    At<void*>(r0, 0x10) = G_71017CBF00;
    u64 v0 = self->mUnk00;
    At<u64>(r0, 0x24) = self->mUnk08;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<u64>(r0, 0x1C) = v0;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v3 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v3)(kEmptyOwner, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
