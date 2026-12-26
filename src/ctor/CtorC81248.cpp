// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F75B8[] __asm__("g_71017F75B8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC81248;

struct RetC81248 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC81248 InitC81248(ObjC81248* self, u8* a1);

// 0x7100C81248
RetC81248 InitC81248(ObjC81248* self, u8* a1) {
    RetC81248 ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_71017F75B8;
    ret.mUnk08 = r0;
    u32 v3 = At<u32>(v2, 0x10);
    At<u64>(r0, 0x18) = At<u64>(v2, 0x8);
    At<u32>(r0, 0x20) = v3;
    u32 v5 = At<u32>(v2, 0x1C);
    At<u64>(r0, 0x24) = At<u64>(v2, 0x14);
    At<u32>(r0, 0x2C) = v5;
    u32 v7 = At<u32>(v2, 0x28);
    At<u64>(r0, 0x30) = At<u64>(v2, 0x20);
    ret.mUnk00 = 1;
    At<u32>(r0, 0x38) = v7;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v10 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v10)(v1, v10);  // cold
        return ret;  // cold
    }
    return ret;
}
