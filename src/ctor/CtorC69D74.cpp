// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern ENGINE_API u8 Vtable_71017ECE40[] __asm__("g_71017ECE40");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC69D74;

struct RetC69D74 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC69D74 InitC69D74(ObjC69D74* self, u8* a1);

// 0x7100C69D74
RetC69D74 InitC69D74(ObjC69D74* self, u8* a1) {
    RetC69D74 ret;
    u64 r0 = AllocTagged(0x148, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x38) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017ECE40;
    At<u64>((void*)r0, 0xD8) = 0xFFFFFFFF00000000;
    At<u64>((void*)r0, 0xE0) = 0x6FFFFFFFF;
    At<u64>((void*)r0, 0x11C) = 0;
    At<u64>((void*)r0, 0x138) = 0xFFFFFFFF;
    At<u8>((void*)r0, 0x48) = 0;
    At<u8>((void*)r0, 0xA8) = 0;
    At<u8>((void*)r0, 0xBC) = 0;
    At<u8>((void*)r0, 0xCC) = 0;
    At<u8>((void*)r0, 0xD4) = 0;
    At<u8>((void*)r0, 0x118) = 0;
    At<u32>((void*)r0, 0x124) = 0;
    At<u32>((void*)r0, 0x108) = 0;
    At<u8>((void*)r0, 0x140) = 0;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x20) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x28) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0xF8) = 0;
    At<u64>((void*)r0, 0x100) = 0;
    At<u64>((void*)r0, 0xE8) = 0;
    At<u64>((void*)r0, 0xF0) = 0;
    At<u64>((void*)r0, 0x128) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x130) = 0xFFFFFFFFFFFFFFFF;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v3 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
