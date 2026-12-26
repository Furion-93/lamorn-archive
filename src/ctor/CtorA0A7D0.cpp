// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710180ABA0[] __asm__("g_710180ABA0");
extern u8 G_710180ABD0[] __asm__("g_710180ABD0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjA0A7D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct RetA0A7D0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetA0A7D0 Fn_7100A0A7D0(ObjA0A7D0* self) __asm__("Fn_7100A0A7D0");

// 0x7100A0A7D0
RetA0A7D0 Fn_7100A0A7D0(ObjA0A7D0* self) {
    alignas(16) u8 frame[0x30];
    RetA0A7D0 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_710180ABD0;
    At<void*>((void*)r0, 0) = Vtable_710180ABA0;
    At<u32>((void*)r0, 0x18) = 0x4B534154;
    At<u64>((void*)r0, 0x20) = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>((void*)r0, 0x28) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
    u32 m4;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 1);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        }
        m4 = t9;
        break;
    }
    u64 m12;
    u64 m10;
    if ((s32)m4 <= 0) {
        u8* v2 = At<u8*>(kEmptyOwner, 0);
        At<void*>(frame, 0) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x8) = r0;
        ((void (*)(void*))At<u64>(v2, 0x8))(kEmptyOwner);
        u64 v5 = At<u64>(frame, 0x8);
        m12 = At<u64>(frame, 0);
        m10 = v5;
    } else {
        m12 = (u64)(u8*)r0 + 0x10;
        m10 = r0;
    }
    ret.mUnk08 = m12;
    ret.mUnk10 = m10;
    ret.mUnk00 = 2;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m17;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 - 1);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        }
        m17 = t17;
        break;
    }
    if ((s32)m17 <= 0) {
        u64 v7 = (u64)VtableEntry(m10, 0x8);
        ((void (*)(u64, u64))v7)(m10, v7);
        return ret;
    }
    return ret;
}
