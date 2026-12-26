// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E4198[] __asm__("g_71017E4198");
extern u8 Vtable_71017E4240[] __asm__("g_71017E4240");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj107267C {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

struct Ret107267C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret107267C Init107267C(Obj107267C* self);

// 0x710107267C
Ret107267C Init107267C(Obj107267C* self) {
    Ret107267C ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017E4240;
    At<void*>((void*)r0, 0x10) = G_71017E4198;
    At<u32>((void*)r0, 0x18) = FloatBits(10.0f);
    At<u8>((void*)r0, 0x1C) = 1;
    At<f32>((void*)r0, 0x18) = self->mUnk08;
    At<u8>((void*)r0, 0x1C) = (u8)((u32)self->mUnk0C);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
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
