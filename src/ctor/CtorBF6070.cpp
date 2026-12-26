// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BD710[] __asm__("g_71017BD710");
extern u8 Vtable_71017CA7D0[] __asm__("g_71017CA7D0");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F0560[] __asm__("g_71017F0560");
extern u8 G_71017F05A0[] __asm__("g_71017F05A0");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF6070 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct RetBF6070 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBF6070 InitBF6070(ObjBF6070* self);

// 0x7100BF6070
RetBF6070 InitBF6070(ObjBF6070* self) {
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);  // warm 300
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017BD710;  // warm 1
    RetBF6070 ret;  // warm 300
    At<u32>((void*)r0, 0x18) = 0x10;  // warm 1
    At<void*>((void*)r0, 0x10) = G_71017F0560;  // cold
    u64 m0;
    u32 v0 = self->mUnk38;
    if ((u32)(v0 + 1) != 0) {  // cold
        m0 = v0;
    } else {
        u8* v1 = (u8*)self->mUnk30;
        m0 = At<u32>(v1, 0x8);  // warm 1
    }
    At<u32>((void*)r0, 0x18) = m0;  // warm 1
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 r1 = AllocTagged(0x28, kAllocTag, 0);
    At<void*>((void*)r1, 0x10) = G_71017E3790;
    At<u32>((void*)r1, 0x8) = 1;
    At<void*>((void*)r1, 0x18) = (u8*)r0 + 0x10;  // warm 300
    u32 m8;
    At<void*>((void*)r1, 0) = Vtable_71017CA7D0;
    At<u64>((void*)r1, 0x20) = r0;  // warm 1
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
    At<void*>((void*)r1, 0x10) = G_71017F05A0;
    ret.mUnk00 = (u8*)r1 + 0x10;  // cold
    ret.mUnk08 = r1;  // cold
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
    u32 t13 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    m8 = t13;
    u64 m9;
    if (0 >= (s32)m8) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m9 = r2;
    } else {
        m9 = (u64)kEmptyOwner;  // warm 1
    }
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m11;
    m11 = t17;
    if ((s32)m11 <= 0) {
        u8* v5 = At<u8*>((void*)r0, 0);  // warm 1
        u64 r3 = ((u64 (*)(u64))At<u64>(v5, 0x8))(r0);  // cold
    }
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 m15;
    m15 = t21;
    if ((s32)m15 <= 0) {
        ((void (*)(u64))VtableEntry((void*)r0, 0x8))(r0);  // cold
        return ret;  // cold
    }  // cold
    return ret;
}
