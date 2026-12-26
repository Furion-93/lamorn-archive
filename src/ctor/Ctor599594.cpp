// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017855F0[] __asm__("g_71017855F0");
extern u8 G_7101785620[] __asm__("g_7101785620");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj599594 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Ret599594 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret599594 Fn_7100599594(Obj599594* self) __asm__("Fn_7100599594");

// 0x7100599594
Ret599594 Fn_7100599594(Obj599594* self) {
    Ret599594 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017855F0;
    At<u32>((void*)r0, 0x18) = 0x4C414C42;
    At<void*>((void*)r0, 0x10) = G_7101785620;
    u32 v0 = self->mUnk00;
    At<u32>((void*)r0, 0x20) = v0;
    u64 v1 = (u64)(s32)self->mUnk04;
    At<u64>((void*)r0, 0x28) = 0;
    At<u32>((void*)r0, 0x24) = (u32)v1;
    u32 v2 = self->mUnk00;
    u32 v3 = self->mUnk04;
    u32 t0 = (u32)(v2 | v3);
    if (t0 != 0) {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0;
            m6 = v0;
        } else {
            u64 r1 = AllocTagged(v1 << 4, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v4 = At<u32>((void*)r0, 0x20);
            m4 = r1;
            m6 = v4;
        }
        At<u64>((void*)r0, 0x28) = m4;
        if (m6 != 0) {
            u64 v5 = self->mUnk08;
            u64 t2 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t2;
            u64 l2 = v5;
            for (;;) {
                u64 v6 = At<u64>((void*)l2, 0);
                u64 v7 = At<u64>((void*)l2, 0x8);
                u64 t3 = l1 - 1;
                At<u64>((void*)l0, 0) = v6;
                At<u64>((void*)l0, 0x8) = v7;
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x10;
                l1 = t3;
                l2 = (u64)(u8*)l2 + 0x10;
            }
        }
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    u32 m22;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 1);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        }
        m22 = t9;
        break;
    }
    if ((s32)m22 <= 0) {
        u64 v9 = (u64)VtableEntry(kEmptyOwner, 0x8);
        ((void (*)(void*, u64))v9)(kEmptyOwner, v9);
        return ret;
    }
    return ret;
}
