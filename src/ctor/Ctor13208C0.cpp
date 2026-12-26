// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181CEC8[] __asm__("g_710181CEC8");
extern u8 Vtable_710181CF68[] __asm__("g_710181CF68");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj13208C0;

struct Ret13208C0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret13208C0 Init13208C0(Obj13208C0* self);

// 0x71013208C0
Ret13208C0 Init13208C0(Obj13208C0* self) {
    Ret13208C0 ret;
    u64 r0 = AllocTagged(0x18, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_710181CF68;
    At<void*>((void*)r0, 0x10) = G_710181CEC8;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v3)(r0, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
