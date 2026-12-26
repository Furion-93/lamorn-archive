// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018133C8[] __asm__("g_71018133C8");
extern u8 Vtable_7101813468[] __asm__("g_7101813468");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void CopyFlags2A8B88(void*, void*) __asm__("_Z15CopyFlags2A8B88PK11Flags2A8B88PS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12A8A70;

struct Ret12A8A70 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12A8A70 Init12A8A70(Obj12A8A70* self);

// 0x71012A8A70
Ret12A8A70 Init12A8A70(Obj12A8A70* self) {
    Ret12A8A70 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    At<u64>(r0, 0x18) = 0;
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_7101813468;
    At<void*>(r0, 0x10) = G_71018133C8;
    At<u64>(r0, 0x1E) = 0;
    CopyFlags2A8B88(self, (u8*)r0 + 0x10);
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
        u64 v3 = At<u64>(At<u64>(r0, 0), 0x8);  // cold
        ((void (*)(u64, u64))v3)(r0, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
