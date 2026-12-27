// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710180A5F8[] __asm__("g_710180A5F8");
extern u8 Vtable_710180A748[] __asm__("g_710180A748");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6D8D60;

struct Ret6D8D60 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret6D8D60 Fn_71006D8D60(Obj6D8D60* self) __asm__("Fn_71006D8D60");

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

// 0x71006D8D60
Ret6D8D60 Fn_71006D8D60(Obj6D8D60* self) {
    Ret6D8D60 ret;
    u64 r0 = AllocTagged(0x58, kAllocTag, 0);
    At<u64>(r0, 0x18) = 0;
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_710180A748;
    At<void*>(r0, 0x10) = G_710180A5F8;
    RawMemcpy((u8*)r0 + 0x20, self, 0x30);
    At<u32>(r0, 0x50) = 1;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v2 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v2)(kEmptyOwner, v2);  // cold
        return ret;  // cold
    }
    return ret;
}
