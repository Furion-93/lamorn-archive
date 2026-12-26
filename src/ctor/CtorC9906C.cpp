// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 G_7101805328[] __asm__("g_7101805328");
extern u8 Vtable_7101805388[] __asm__("g_7101805388");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC9906C;

struct RetC9906C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC9906C InitC9906C(ObjC9906C* self, u8* a1);

// 0x7100C9906C
RetC9906C InitC9906C(ObjC9906C* self, u8* a1) {
    RetC9906C ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_7101805388;
    At<void*>(r0, 0x18) = G_7101805328;
    At<void*>(r0, 0x20) = (u8*)v2 + 0x8;
    At<u8>(r0, 0x28) = (u8)At<u8>(v2, 0x1C);
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    u32 m5 = __atomic_sub_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m5 <= 0) {
        u64 v5 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
