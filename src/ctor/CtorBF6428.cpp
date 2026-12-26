// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017CA8A8[] __asm__("g_71017CA8A8");
extern u8 Vtable_71017CA8D8[] __asm__("g_71017CA8D8");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F0700[] __asm__("g_71017F0700");
extern u8 G_71017F0740[] __asm__("g_71017F0740");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF6428 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct RetBF6428 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBF6428 InitBF6428(ObjBF6428* self);

// 0x7100BF6428
RetBF6428 InitBF6428(ObjBF6428* self) {
    RetBF6428 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017CA8D8;
    At<void*>((void*)r0, 0x10) = G_71017F0700;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    u8* v3 = (u8*)self->mUnk30;
    u32 v4 = At<u32>(v3, 0x18);
    u64 v5 = At<u64>(v3, 0x8);
    u64 v6 = At<u64>(v3, 0x10);
    At<u32>((void*)r0, 0x28) = v4;
    At<u64>((void*)r0, 0x18) = v5;
    At<u64>((void*)r0, 0x20) = v6;
    ADD_REF_COUNT(r0);
    u64 r1 = AllocTagged(0x38, kAllocTag, 0);
    At<void*>((void*)r1, 0x10) = G_71017E3790;
    At<u32>((void*)r1, 0x8) = 1;
    At<void*>((void*)r1, 0) = Vtable_71017CA8A8;
    At<void*>((void*)r1, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r1, 0x20) = r0;
    ADD_REF_COUNT(r0);
    At<void*>((void*)r1, 0x10) = G_71017F0740;
    At<u64>((void*)r1, 0x28) = 0;
    At<u64>((void*)r1, 0x30) = 0;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    __atomic_add_fetch((u32*)((kEmptyOwner + 0x8)), 1, __ATOMIC_ACQ_REL);
    u32 m7;
    u32 t13 = __atomic_sub_fetch((u32*)((kEmptyOwner + 0x8)), 1, __ATOMIC_ACQ_REL);
    m7 = t13;
    u64 m8;
    if ((s32)m7 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m8 = r2;  // cold
    } else {
        m8 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 1
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v12 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v12)(r0, v12);  // cold
        return ret;  // cold
    }
    return ret;
}
