// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_7101816A80[] __asm__("g_7101816A80");
extern u8 Vtable_7101816AE8[] __asm__("g_7101816AE8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12DA7E0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

struct Ret12DA7E0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12DA7E0 Init12DA7E0(Obj12DA7E0* self);

// 0x71012DA7E0
Ret12DA7E0 Init12DA7E0(Obj12DA7E0* self) {
    Ret12DA7E0 ret;
    u64 r0 = AllocTagged(0x48, kAllocTag, 0);
    At<u8>(r0, 0x40) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_7101816AE8;
    At<void*>((void*)r0, 0x10) = G_7101816A80;
    u64 v1 = At<u64>(kNoRef, 0x8);
    asm("" : "+r"(v1));
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u64>((void*)r0, 0x18) = At<u64>(kNoRef, 0);
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    At<u64>(r0, 0x2C) = At<u64>(kNoRef, 0);
    At<u64>(r0, 0x34) = v1;
    At<u32>(r0, 0x3C) = v2;
    u64 v5 = self->mUnk10;
    u32 v3 = self->mUnk18;
    u64 v4 = self->mUnk08;
    At<u32>(r0, 0x28) = v3;
    At<u64>(r0, 0x18) = v4;
    At<u64>(r0, 0x20) = v5;
    u64 v6 = At<u64>(self, 0x24);
    u32 v7 = self->mUnk2C;
    At<u64>(r0, 0x2C) = At<u64>(self, 0x1C);
    At<u32>(r0, 0x3C) = v7;
    At<u64>(r0, 0x34) = v6;
    At<u8>(r0, 0x40) = (u8)(self->mUnk30);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5;
    m5 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // count 2
        m10 = r1;
    } else {
        m10 = (u64)kEmptyOwner;
    }
    u32 m12;
    m12 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m12 <= 0) {
        u64 v13 = (u64)VtableEntry(r0, 0x8);  // count 1
        ((void (*)(u64, u64))v13)(r0, v13);  // count 1
        return ret;
    }
    return ret;
}
