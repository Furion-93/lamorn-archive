// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DFA28[] __asm__("g_71017DFA28");
extern u8 Vtable_71017DFA90[] __asm__("g_71017DFA90");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1042DD4 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

struct Ret1042DD4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1042DD4 Init1042DD4(Obj1042DD4* self);

// 0x7101042DD4
Ret1042DD4 Init1042DD4(Obj1042DD4* self) {
    Ret1042DD4 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017DFA90;
    At<void*>((void*)r0, 0x10) = G_71017DFA28;
    At<u64>((void*)r0, 0x18) = 1;
    At<u8>((void*)r0, 0x20) = 0;
    At<u32>((void*)r0, 0x18) = self->mUnk08;
    At<f32>((void*)r0, 0x1C) = self->mUnk0C;
    At<u8>((void*)r0, 0x20) = (u8)((u32)self->mUnk10);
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
