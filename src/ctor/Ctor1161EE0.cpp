// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FB720[] __asm__("g_71017FB720");
extern u8 Vtable_71017FB7C8[] __asm__("g_71017FB7C8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1161EE0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Ret1161EE0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1161EE0 Init1161EE0(Obj1161EE0* self);

// 0x7101161EE0
Ret1161EE0 Init1161EE0(Obj1161EE0* self) {
    Ret1161EE0 ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u64>((void*)r0, 0x28) = 0;
    At<u8>((void*)r0, 0x30) = 1;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<void*>((void*)r0, 0x10) = G_71017FB720;
    At<void*>((void*)r0, 0) = Vtable_71017FB7C8;
    At<u32>((void*)r0, 0x8) = 1;
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<Copy4<8>>((void*)r0, 0x28) = At<Copy4<8>>(self, 0x18);
    At<u8>((void*)r0, 0x30) = (u8)((u32)self->mUnk20);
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
        u64 v8 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v8)(r0, v8);  // cold
        return ret;  // cold
    }
    return ret;
}
