// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101784B00[] __asm__("g_7101784B00");
extern u8 G_7101784B30[] __asm__("g_7101784B30");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDB8080;

struct RetDB8080 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetDB8080 Fn_7100DB8080(ObjDB8080* self) __asm__("Fn_7100DB8080");

// 0x7100DB8080
RetDB8080 Fn_7100DB8080(ObjDB8080* self) {
    RetDB8080 ret;
    u64 r0 = AllocTagged(0xB8, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<u32>(r0, 0x18) = 0x44444441;
    At<void*>(r0, 0) = Vtable_7101784B00;
    At<void*>(r0, 0x10) = G_7101784B30;
    RawMemcpy((u8*)r0 + 0x1C, self, 0x98);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v1 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v1)(kEmptyOwner, v1);  // cold
        return ret;  // cold
    }
    return ret;
}
