// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern ENGINE_API u8 G_71017FEF70[] __asm__("g_71017FEF70");
extern u8 Vtable_71018016F0[] __asm__("g_71018016F0");
extern u8 G_7101801768[] __asm__("g_7101801768");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC91B00;

struct RetC91B00 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC91B00 InitC91B00(ObjC91B00* self, u8* a1);

// 0x7100C91B00
RetC91B00 InitC91B00(ObjC91B00* self, u8* a1) {
    RetC91B00 ret;
    u64 r0 = AllocTagged(0x80, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x34) = 0;
    At<void*>((void*)r0, 0) = Vtable_71018016F0;
    At<u8>((void*)r0, 0x30) = 1;
    At<u16>((void*)r0, 0x38) = 1;
    At<void*>((void*)r0, 0x18) = G_7101801768;
    At<u8>((void*)r0, 0x3A) = 0;
    At<u32>((void*)r0, 0x3C) = 0;
    At<u32>((void*)r0, 0x3F) = 0;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    At<void*>((void*)r0, 0x20) = (G_71017FEF70 + 0x10);
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    At<u64>((void*)r0, 0x48) = 0;
    At<u64>((void*)r0, 0x50) = 0;
    At<u64>((void*)r0, 0x58) = 0;
    At<u64>((void*)r0, 0x60) = 0;
    At<u64>((void*)r0, 0x68) = 0;
    At<u64>((void*)r0, 0x70) = 0;
    At<u64>((void*)r0, 0x75) = 0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v3 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
