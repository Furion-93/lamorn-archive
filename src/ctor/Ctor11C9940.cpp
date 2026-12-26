// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_7101806A48[] __asm__("g_7101806A48");
extern u8 Vtable_7101806AB0[] __asm__("g_7101806AB0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11C9940 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
};

struct Ret11C9940 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11C9940 Init11C9940(Obj11C9940* self);

// 0x71011C9940
Ret11C9940 Init11C9940(Obj11C9940* self) {
    Ret11C9940 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u16>((void*)r0, 0x2C) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_7101806AB0;
    At<void*>((void*)r0, 0x10) = G_7101806A48;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(G_71013CB29C, 0);
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = At<u32>(G_71013CB29C, 0x8);
    u64 v3 = self->mUnk08;
    u64 v4 = self->mUnk10;
    At<u32>((void*)r0, 0x28) = self->mUnk18;
    At<u64>((void*)r0, 0x18) = v3;
    At<u64>((void*)r0, 0x20) = v4;
    At<u8>((void*)r0, 0x2C) = (u8)((u32)self->mUnk1C);
    At<u8>((void*)r0, 0x2D) = (u8)((u32)self->mUnk1D);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(kEmptyOwner + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 1);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(kEmptyOwner + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        }
        m5 = t9;
        break;
    }
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);
        m10 = r1;
    } else {
        m10 = (u64)kEmptyOwner;
    }
    u32 m12;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 1);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        }
        m12 = t13;
        break;
    }
    if ((s32)m12 <= 0) {
        u64 v11 = (u64)VtableEntry(r0, 0x8);
        ((void (*)(u64, u64))v11)(r0, v11);
        return ret;
    }
    return ret;
}
