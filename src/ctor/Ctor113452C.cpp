// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F6218[] __asm__("g_71017F6218");
extern u8 Vtable_71017F62E0[] __asm__("g_71017F62E0");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj113452C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Ret113452C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret113452C Init113452C(Obj113452C* self);

// 0x710113452C
Ret113452C Init113452C(Obj113452C* self) {  // hot
    Ret113452C ret;
    u64 made = AllocTagged(0x28, kAllocTag, 0);
    At<u32>((void*)made, 0x8) = 1;
    At<void*>((void*)made, 0) = Vtable_71017F62E0;
    At<void*>((void*)made, 0x10) = G_71017F6218;
    __builtin_memset((u8*)(void*)made + 0x18, 0, 0x10);
    u32 second = self->mUnk10;
    At<u64>((void*)made, 0x18) = self->mUnk08;
    At<u32>((void*)made, 0x20) = second;
    f32 third = self->mUnk14;
    At<f32>((void*)made, 0x24) = third;
    ADD_REF_COUNT(made);
    ret.mUnk00 = (u8*)made + 0x10;
    ret.mUnk08 = made;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    u32 left = DROP_REF_COUNT(kEmptyOwner);
    if ((s32)left <= 0) {
        ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
    }
    ReleaseRefCold((void*)made);
    return ret;
}
