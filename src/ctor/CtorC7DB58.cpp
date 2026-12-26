// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F6918[] __asm__("g_71017F6918");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC7DB58;

struct RetC7DB58 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC7DB58 InitC7DB58(ObjC7DB58* self, u8* a1);

// 0x7100C7DB58
RetC7DB58 InitC7DB58(ObjC7DB58* self, u8* a1) {
    RetC7DB58 ret;
    u64 r0 = AllocTagged(0x50, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>(r0, 0) = Vtable_71017F6918;
    At<void*>(r0, 0x48) = (u8*)r0 + 0x24;
    At<u32>(r0, 0x18) = 0;
    At<u8>(r0, 0x1C) = 0;
    __asm__ volatile("" ::: "memory");
    At<u32>(r0, 0x20) = 0;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    At<u64>(r0, 0x38) = 0;
    At<u64>(r0, 0x40) = 0;
    u32 m5 = __atomic_sub_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m5 <= 0) {
        u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
