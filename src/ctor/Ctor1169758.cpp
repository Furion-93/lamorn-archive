// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FC578[] __asm__("g_71017FC578");
extern u8 Vtable_71017FC620[] __asm__("g_71017FC620");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Record1169874_CopyTo(void*, void*) __asm__("_ZNK13Record11698746CopyToEPS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj1169758;

struct Ret1169758 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1169758 Init1169758(Obj1169758* self);

// 0x7101169758
Ret1169758 Init1169758(Obj1169758* self) {
    Ret1169758 ret;
    u64 r0 = AllocTagged(0x60, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017FC620;
    At<void*>(r0, 0x10) = G_71017FC578;
    RawMemset((u8*)r0 + 0x18, 0, 0x43);
    Record1169874_CopyTo(self, (u8*)r0 + 0x10);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r3 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r3;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = At<u64>(At<u64>(r0, 0), 0x8);  // cold
        ((void (*)(u64, u64))v3)(r0, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
