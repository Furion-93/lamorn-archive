// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D39EEC[] __asm__("g_7100D39EEC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101773018[] __asm__("g_7101773018");
extern u8 Vtable_7101773060[] __asm__("g_7101773060");
void ConstructAllocFlagsScope(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Init92C140(void*, u64, u64, u64, u64, u32, void*, void*) __asm__("_Z10Init92C140P9Obj92C140mmmjjmm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj92BFE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret92BFE8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret92BFE8 Fn_710092BFE8(Obj92BFE8* self, u64 a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_710092BFE8");

// 0x710092BFE8
Ret92BFE8 Fn_710092BFE8(Obj92BFE8* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(2) u8 locE[2];
    Ret92BFE8 ret;
    u64 m6;
    void* m5;
    if ((u32)a3 != 0) {
        u64 m2;
        void* m1;
        if ((u32)a3 != 1) {
            m2 = 0;
            m1 = self;
        } else {
            u64 v0 = self->mUnk08;
            u64 t0 = (u64)(v0 + (u64)a4);
            m2 = t0;
            m1 = self;
        }
        m6 = m2;
        m5 = m1;
    } else {
        m6 = a4;
        m5 = self;
    }
    ConstructAllocFlagsScope((locE + 0), 0x100);
    u64 r1 = AllocTagged(0x58, kAllocTag, 0);
    At<u64>((void*)r1, 0x48) = 0;
    At<u64>((void*)r1, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<void*>((void*)r1, 0) = Vtable_7101773060;
    At<u32>((void*)r1, 0x8) = 1;
    At<void*>((void*)r1, 0x10) = G_7101773018;
    At<u8>((void*)r1, 0x20) = 0xFF;
    At<u8>((void*)r1, 0x50) = 0;
    At<u64>((void*)r1, 0x28) = 0;
    At<u64>((void*)r1, 0x30) = 0;
    At<u64>((void*)r1, 0x38) = 0;
    At<u64>((void*)r1, 0x40) = 0;
    u64 r2 = Init92C140((u8*)m5 + 0x28, m6, a1, a2, 5, 0, G_7100D39EEC, (u8*)r1 + 0x10);
    u64 t1 = (u64)(m6 + (u64)a2);
    At<u64>((void*)r1, 0x18) = r2;
    At<u64>((void*)m5, 0x8) = t1;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    for (;;) {
        u32 t2 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t3 = (u32)(t2 + 1);
        u32 t4 = t2;
        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t5 == 0) {
            break;
        }
    }
    u32 m10;
    for (;;) {
        u32 t6 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t7 = (u32)(t6 - 1);
        u32 t8 = t6;
        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t9 != 0) {
            continue;
        }
        m10 = t7;
        break;
    }
    if ((s32)m10 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);
    }
    DestroyAllocFlagsScope((locE + 0));
    return ret;
}
