// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E6E48[] __asm__("g_71017E6E48");
extern u8 Vtable_71017E6EF8[] __asm__("g_71017E6EF8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710108C588(void*, void*) __asm__("Fn_710108C588");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj108C464 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
};

struct Ret108C464 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret108C464 Init108C464(Obj108C464* self);

// 0x710108C464
Ret108C464 Init108C464(Obj108C464* self) {
    Ret108C464 ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017E6EF8;
    At<u32>((void*)r0, 0x8) = 1;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x18) = 0;
    At<u32>((void*)r0, 0x38) = 0;
    At<void*>((void*)r0, 0x10) = G_71017E6E48;
    Fn_710108C588((u8*)r0 + 0x18, (u8*)self + 0x8);
    At<u32>((void*)r0, 0x38) = self->mUnk28;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r2;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    ReleaseRefCold((void*)r0);
    return ret;
}
