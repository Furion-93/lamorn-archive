// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E7EE8[] __asm__("g_71017E7EE8");
extern u8 Vtable_71017E7F98[] __asm__("g_71017E7F98");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10962D4 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

struct Ret10962D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10962D4 Init10962D4(Obj10962D4* self);

// 0x71010962D4
Ret10962D4 Init10962D4(Obj10962D4* self) {
    Ret10962D4 ret;
    u64 r0 = AllocTagged(0x48, kAllocTag, 0);
    At<u64>((void*)r0, 0x30) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017E7F98;
    At<void*>((void*)r0, 0x10) = G_71017E7EE8;
    __builtin_memset((u8*)(void*)r0 + 0x20, 0, 0x10);
    At<u64>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = 0x3F80000000000001;
    At<u64>((void*)r0, 0x18) = 0;
    Fn_71006465A0((u8*)r0 + 0x18, (u8*)self + 0x8);
    At<u32>((void*)r0, 0x38) = self->mUnk28;
    At<u32>((void*)r0, 0x3C) = self->mUnk2C;
    At<u32>((void*)r0, 0x40) = self->mUnk30;
    At<f32>((void*)r0, 0x44) = self->mUnk34;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m7 = r2;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
        return ret;  // cold
    }
    return ret;
}
