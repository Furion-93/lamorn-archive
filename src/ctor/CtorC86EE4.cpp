// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Vtable_71017FAD50[] __asm__("g_71017FAD50");
extern u8 G_71017FAD80[] __asm__("g_71017FAD80");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC86EE4;

struct RetC86EE4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC86EE4 InitC86EE4(ObjC86EE4* self, u64 a1, u64 a2);

// 0x7100C86EE4
RetC86EE4 InitC86EE4(ObjC86EE4* self, u64 a1, u64 a2) {
    RetC86EE4 ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u64>((void*)r0, 0x18) = a2;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017FAD50;
    At<void*>((void*)r0, 0x10) = G_71017FAD80;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0) {
        u64 v1 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v1)(kEmptyOwner, v1);  // cold
        return ret;  // cold
    }
    return ret;
}
