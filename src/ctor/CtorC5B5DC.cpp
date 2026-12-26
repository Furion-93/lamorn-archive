// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017E64E8[] __asm__("g_71017E64E8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC5B5DC;

struct RetC5B5DC {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC5B5DC InitC5B5DC(ObjC5B5DC* self, u8* a1);

// 0x7100C5B5DC
RetC5B5DC InitC5B5DC(ObjC5B5DC* self, u8* a1) {
    RetC5B5DC ret;
    u64 r0 = AllocTagged(0x48, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = (u64)Got_7101822E08;
    At<u64>(r0, 0x20) = v2;
    At<void*>(r0, 0) = Vtable_71017E64E8;
    At<u64>(r0, 0x18) = 0;
    ADD_REF_COUNT(v2);
    At<u64>(r0, 0x28) = 0;
    At<u64>(r0, 0x30) = v2;
    ADD_REF_COUNT(v2);
    At<u64>(r0, 0x38) = 0;
    At<u64>(r0, 0x40) = v2;
    ADD_REF_COUNT(v2);
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v4 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v4)(v1, v4);  // cold
        return ret;  // cold
    }
    return ret;
}
