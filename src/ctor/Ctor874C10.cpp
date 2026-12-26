// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710180C4A0[] __asm__("g_710180C4A0");
u64 Fn_7100EFBEA8(void*, void*, void*, void*) __asm__("Fn_7100EFBEA8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj874C10;

struct Ret874C10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret874C10 Init874C10(Obj874C10* self, u8* a1, u8* a2);

// 0x7100874C10
Ret874C10 Init874C10(Obj874C10* self, u8* a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    Ret874C10 ret;
    u64 r0 = AllocTagged(0xF0, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_710180C4A0;
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(loc10, 0) = v0;
    At<u64>(loc10, 0x8) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>(a2, 0);
    u64 v3 = At<u64>(a2, 0x8);
    At<u64>(loc0, 0) = v2;
    At<u64>(loc0, 0x8) = v3;
    ADD_REF_COUNT(v3);
    u64 r1 = Fn_7100EFBEA8((u8*)r0 + 0x10, self, loc10, loc0);
    u64 v4 = At<u64>(loc0, 0x8);
    u32 m5;
    for (;;) {
        u32 t8 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = t8 - 1;
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        }
        m5 = t9;
        break;
    }
    if ((s32)m5 <= 0) {
        u64 v5 = At<u64>(loc0, 0x8);
        u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);
    }
    u64 v8 = At<u64>(loc10, 0x8);
    u32 m9;
    for (;;) {
        u32 t12 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = t12 - 1;
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        }
        m9 = t13;
        break;
    }
    if ((s32)m9 <= 0) {
        u64 v9 = At<u64>(loc10, 0x8);
        u64 r3 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);
    }
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    return ret;
}
