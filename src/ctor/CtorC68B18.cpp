// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710179F8F0[] __asm__("g_710179F8F0");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC68B18 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC68B18 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC68B18 InitC68B18(ObjC68B18* self);

// 0x7100C68B18
RetC68B18 InitC68B18(ObjC68B18* self) {
    RetC68B18 ret;
    u8* v0 = (u8*)self->mUnk08;
    u32 v2 = At<u32>(v0, 0xC);
    u32 v1 = At<u32>(v0, 0x8);
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>((void*)r0, 0x1C) = v1;
    At<void*>((void*)r0, 0x10) = G_710179FA20;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_710179F8F0;
    At<u32>((void*)r0, 0x18) = v2;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0) {
        u64 v4 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v4)(kEmptyOwner, v4);  // cold
        return ret;  // cold
    }
    return ret;
}
