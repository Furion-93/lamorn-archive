// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 Vtable_71017B8A28[] __asm__("g_71017B8A28");
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_71017B8AF8[] __asm__("g_71017B8AF8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 kSkipMask[] __asm__("g_7101827610") __attribute__((aligned(8)));
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj763D20;

struct Ret763D20 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret763D20 Fn_7100763D20(Obj763D20* self) __asm__("Fn_7100763D20");

// 0x7100763D20
Ret763D20 Fn_7100763D20(Obj763D20* self) {
    Ret763D20 ret;
    u32 v2 = At<u32>(kSkipMask, 0x20);
    u32 t0 = (u32)(At<u32>(kSkipMask, 0x8) | At<u32>(kSkipMask, 0));
    u32 v3 = At<u32>(kSkipMask, 0xC);
    u64 t1 = (u64)((u64)v2 << 32);
    u32 t2 = (u32)(t0 | v3);
    u64 t3 = (u64)((u64)t2 << 32);
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017B8A28;
    At<void*>((void*)r0, 0x18) = G_710179FA20;
    At<u64>((void*)r0, 0x20) = t1;
    At<void*>((void*)r0, 0x10) = G_71017B8AF8;
    At<void*>((void*)r0, 0x28) = G_71017B8A78;
    At<u64>((void*)r0, 0x30) = t3;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 v5 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v5)(kEmptyOwner, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
