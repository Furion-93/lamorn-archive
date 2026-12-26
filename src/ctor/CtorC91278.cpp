// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FEF80[] __asm__("g_71017FEF80");
extern u8 Vtable_71017FFD38[] __asm__("g_71017FFD38");
extern u8 G_71017FFDB0[] __asm__("g_71017FFDB0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjC91278;

struct RetC91278 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC91278 InitC91278(ObjC91278* self, u8* a1);

// 0x7100C91278
RetC91278 InitC91278(ObjC91278* self, u8* a1) {
    RetC91278 ret;
    u64 r0 = AllocTagged(0xE8, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x34) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017FFD38;
    At<void*>((void*)r0, 0x18) = G_71017FFDB0;
    At<u8>((void*)r0, 0x30) = 1;
    At<u16>((void*)r0, 0x38) = 1;
    At<u8>((void*)r0, 0x3A) = 0;
    u8* pa22 = (u8*)r0 + 0x48;
    At<void*>((void*)r0, 0x20) = G_71017FEF80;
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    At<u32>((void*)r0, 0x3C) = 0;
    At<u32>((void*)r0, 0x3F) = 0;
    RawMemset(pa22, 0, 0x99);
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v3 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
