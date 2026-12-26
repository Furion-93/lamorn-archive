// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Vtable_71017B89F8[] __asm__("g_71017B89F8");
extern u8 G_71017B8AB8[] __asm__("g_71017B8AB8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC68C8C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC68C8C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC68C8C InitC68C8C(ObjC68C8C* self);

// 0x7100C68C8C
RetC68C8C InitC68C8C(ObjC68C8C* self) {
    RetC68C8C ret;
    u8* v0 = (u8*)self->mUnk08;
    u32 v1 = (u32)At<u8>(v0, 0x8);
    u32 v2 = (u32)At<u8>(v0, 0x9);
    u32 v3 = (u32)At<u8>(v0, 0xA);
    u32 t0 = (u32)(v1 | 2);
    u32 t1 = (u32)((v2 == 0) ? v1 : t0);
    u32 t2 = (u32)(t1 | 4);
    u32 t3 = (u32)((v3 == 0) ? t1 : t2);
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>((void*)r0, 0x18) = t3;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017B89F8;
    At<void*>((void*)r0, 0x10) = G_71017B8AB8;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t9 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t9;
    if ((s32)m3 <= (s32)0) {
        u64 v5 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v5)(kEmptyOwner, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
