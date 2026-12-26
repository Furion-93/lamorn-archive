// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F7CE8[] __asm__("g_71017F7CE8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC82FD0;

struct RetC82FD0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC82FD0 InitC82FD0(ObjC82FD0* self, u8* a1);

// 0x7100C82FD0
RetC82FD0 InitC82FD0(ObjC82FD0* self, u8* a1) {
    RetC82FD0 ret;
    u64 r0 = AllocTagged(0x58, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017F7CE8;
    At<u64>((void*)r0, 0x3C) = 0;
    u64 v2 = At<u64>(kSegmentBase, 0);
    u32 v3 = At<u32>(kSegmentBase, 0x8);
    At<u32>((void*)r0, 0x44) = 0;
    __builtin_memset((u8*)(void*)r0 + 0x18, 0, 0x10);
    At<u8>((void*)r0, 0x54) = 0;
    ret.mUnk08 = r0;
    At<u32>((void*)r0, 0x38) = v3;
    ret.mUnk00 = 1;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = v2;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v5 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
