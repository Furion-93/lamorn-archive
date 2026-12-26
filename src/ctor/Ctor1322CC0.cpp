// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181D338[] __asm__("g_710181D338");
extern u8 Vtable_710181D3A0[] __asm__("g_710181D3A0");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1322CC0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct Ret1322CC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1322CC0 Init1322CC0(Obj1322CC0* self);

// 0x7101322CC0
Ret1322CC0 Init1322CC0(Obj1322CC0* self) {
    Ret1322CC0 ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_710181D3A0;
    At<void*>((void*)r0, 0x10) = G_710181D338;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<Copy8<16>>((void*)r0, 0x18) = At<Copy8<16>>(self, 0x8);
    At<Copy8<16>>((void*)r0, 0x28) = At<Copy8<16>>(self, 0x18);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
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
        u64 v7 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(r0, v7);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
