// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_7101802E88[] __asm__("g_7101802E88");
Pair2 ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC94EF4;

struct RetC94EF4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC94EF4 InitC94EF4(ObjC94EF4* self, u8* a1);

// 0x7100C94EF4
RetC94EF4 InitC94EF4(ObjC94EF4* self, u8* a1) {
    RetC94EF4 ret;
    u64 r0 = AllocTagged(0x98, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u64>(r0, 0x1C) = 0;
    At<void*>(r0, 0) = Vtable_7101802E88;
    At<u64>(r0, 0x21) = 0;
    KEEP_STORE_ORDER();
    At<u32>(r0, 0x18) = 0xFFFFFFFF;
    At<u32>(r0, 0x2A) = 0xFFFFFFFF;
    At<u32>(r0, 0x46) = 0xFFFFFFFF;
    At<u32>(r0, 0x62) = 0xFFFFFFFF;
    At<u32>(r0, 0x7E) = 0xFFFFFFFF;
    u64 v2 = At<u64>(r0, 0x8);
    At<u64>(r0, 0x4C) = 0;
    At<u64>(r0, 0x54) = 0;
    At<u64>(r0, 0x59) = 0;
    At<u64>(r0, 0x84) = 0;
    At<u64>(r0, 0x8C) = 0;
    At<u32>(r0, 0x94) = 0;
    At<u64>(r0, 0x30) = 0;
    At<u64>(r0, 0x38) = 0;
    At<u64>(r0, 0x3D) = 0;
    At<u64>(r0, 0x68) = 0;
    At<u64>(r0, 0x70) = 0;
    At<u64>(r0, 0x75) = 0;
    Pair2 p1 = ParseCodedValues57245C(At<u64>(v2, 0x8));
    At<u64>(r0, 0x18) = p1.x;
    At<u64>(r0, 0x20) = p1.y;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v5 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
