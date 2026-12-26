// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E10C0[] __asm__("g_71017E10C0");
extern u8 Vtable_71017E1128[] __asm__("g_71017E1128");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1052C44 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mUnk1A;  // 0x1A
};

struct Ret1052C44 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1052C44 Init1052C44(Obj1052C44* self);

// 0x7101052C44
Ret1052C44 Init1052C44(Obj1052C44* self) {
    Ret1052C44 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<u32>((void*)r0, 0x27) = 0;
    At<void*>((void*)r0, 0x10) = G_71017E10C0;
    At<void*>((void*)r0, 0) = Vtable_71017E1128;
    At<f32>((void*)r0, 0x18) = self->mUnk08;
    At<f32>((void*)r0, 0x1C) = self->mUnk0C;
    At<f32>((void*)r0, 0x20) = self->mUnk10;
    At<f32>((void*)r0, 0x24) = self->mUnk14;
    At<u8>((void*)r0, 0x28) = (u8)((u32)self->mUnk18);
    At<u8>((void*)r0, 0x29) = (u8)((u32)self->mUnk19);
    At<u8>((void*)r0, 0x2A) = (u8)((u32)self->mUnk1A);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
