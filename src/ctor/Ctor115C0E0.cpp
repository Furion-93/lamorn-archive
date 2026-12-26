// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017FADB8[] __asm__("g_71017FADB8");
extern u8 Vtable_71017FAE58[] __asm__("g_71017FAE58");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71011CEB2C(void*, void*) __asm__("Fn_71011CEB2C");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj115C0E0;

struct Ret115C0E0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret115C0E0 Init115C0E0(Obj115C0E0* self);

// 0x710115C0E0
Ret115C0E0 Init115C0E0(Obj115C0E0* self) {
    Ret115C0E0 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017FAE58;
    At<void*>((void*)r0, 0x10) = G_71017FADB8;
    At<u64>((void*)r0, 0x18) = At<u64>(kNoRef, 0);
    At<u64>((void*)r0, 0x20) = At<u64>(kNoRef, 0x8);
    At<u32>((void*)r0, 0x28) = At<u32>(kNoRef, 0x10);
    At<u32>((void*)r0, 0x2C) = 0;
    Fn_71011CEB2C((u8*)self + 0x8, (u8*)r0 + 0x18);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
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
        u64 v6 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v6)(r0, v6);  // cold
        return ret;  // cold
    }
    return ret;
}
