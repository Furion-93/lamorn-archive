// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_7101805348[] __asm__("g_7101805348");
extern u8 Vtable_7101805408[] __asm__("g_7101805408");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_71011CD348(void*, void*) __asm__("Fn_71011CD348");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11BB530;

struct Ret11BB530 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11BB530 Init11BB530(Obj11BB530* self);

// 0x71011BB530
Ret11BB530 Init11BB530(Obj11BB530* self) {
    Ret11BB530 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_7101805408;
    At<void*>((void*)r0, 0x10) = G_7101805348;
    u64 v0 = At<u64>(kNoRef, 0);
    At<u8>((void*)r0, 0x2C) = 1;
    At<u32>((void*)r0, 0x8) = 1;
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = At<u64>(kNoRef, 0x8);
    At<u32>((void*)r0, 0x28) = At<u32>(kNoRef, 0x10);
    Fn_71011CD348((u8*)self + 0x8, (u8*)r0 + 0x18);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    u32 m5;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 1);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        }
        m5 = t9;
        break;
    }
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);
        m10 = r2;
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
        u64 v6 = (u64)VtableEntry(r0, 0x8);
        ((void (*)(u64, u64))v6)(r0, v6);
        return ret;
    }
    return ret;
}
