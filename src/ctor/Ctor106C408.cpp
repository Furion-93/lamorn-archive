// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E37B8[] __asm__("g_71017E37B8");
extern u8 Vtable_71017E3850[] __asm__("g_71017E3850");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710106C524(void*, void*) __asm__("Fn_710106C524");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj106C408;

struct Ret106C408 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret106C408 Init106C408(Obj106C408* self);

// 0x710106C408
Ret106C408 Init106C408(Obj106C408* self) {
    Ret106C408 ret;
    u64 r0 = AllocTagged(0x118, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017E3850;
    At<void*>(r0, 0x10) = G_71017E37B8;
    RawMemset((u8*)r0 + 0x18, 0, 0x100);
    Fn_710106C524(self, (u8*)r0 + 0x10);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r3 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r3;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = At<u64>(At<u64>(r0, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v3)(r0, v3);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
