// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FEF80[] __asm__("g_71017FEF80");
extern u8 Vtable_7101800CE0[] __asm__("g_7101800CE0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC9159C;

struct RetC9159C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC9159C InitC9159C(ObjC9159C* self, u8* a1);

// 0x7100C9159C
RetC9159C InitC9159C(ObjC9159C* self, u8* a1) {
    RetC9159C ret;
    u64 r0 = AllocTagged(0x78, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u32>(r0, 0x34) = 0;
    At<void*>(r0, 0) = Vtable_7101800CE0;
    At<void*>(r0, 0x18) = (Vtable_7101800CE0 + 0x78);
    At<u8>(r0, 0x3A) = 0;
    At<void*>(r0, 0x20) = G_71017FEF80;
    At<void*>(r0, 0x28) = (u8*)r0 + 0x18;
    At<u8>(r0, 0x30) = 1;
    At<u16>(r0, 0x38) = 1;
    At<u32>(r0, 0x3C) = 0;
    At<u32>(r0, 0x3F) = 0;
    At<u8>(r0, 0x48) = 0;
    At<u64>(r0, 0x50) = 0;
    At<u32>(r0, 0x68) = 3;
    At<u8>(r0, 0x6C) = 0;
    At<u32>(r0, 0x70) = 0;
    At<u8>(r0, 0x74) = 0;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
