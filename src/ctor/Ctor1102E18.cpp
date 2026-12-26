// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F19B0[] __asm__("g_71017F19B0");
extern u8 Vtable_71017F1A70[] __asm__("g_71017F1A70");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_7101102F38(void*, void*) __asm__("Fn_7101102F38");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1102E18;

struct Ret1102E18 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1102E18 Init1102E18(Obj1102E18* self);

// 0x7101102E18
Ret1102E18 Init1102E18(Obj1102E18* self) {
    Ret1102E18 ret;
    u64 r0 = AllocTagged(0x48, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017F1A70;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_71017F19B0;
    At<u32>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x38) = 0;
    At<u16>((void*)r0, 0x40) = 0;
    Fn_7101102F38(self, (u8*)r0 + 0x10);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v3)(r0, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
