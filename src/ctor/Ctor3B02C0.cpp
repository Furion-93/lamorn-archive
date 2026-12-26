// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101785CA0[] __asm__("g_7101785CA0");
extern u8 G_7101785CD0[] __asm__("g_7101785CD0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3B02C0 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

struct Arg1_3B02C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71003B02C0(Obj3B02C0* self, Arg1_3B02C0* a1) __asm__("Fn_71003B02C0");

// 0x71003B02C0
u64 Fn_71003B02C0(Obj3B02C0* self, Arg1_3B02C0* a1) {
    alignas(16) u8 frame[0x30];
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = G_7101785CD0;
    At<u32>((void*)r0, 0x18) = 0x4C414C42;
    At<void*>((void*)r0, 0) = Vtable_7101785CA0;
    u64 v0 = a1->mUnk00;
    At<u64>((void*)r0, 0x24) = a1->mUnk08;
    At<u64>((void*)r0, 0x1C) = v0;
    __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)(kEmptyOwner + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 1);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(kEmptyOwner + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 == 0) {
            m2 = t5;
            break;
        }
    }
    u64 m10;
    u64 m8;
    if ((s32)m2 <= 0) {
        u8* v2 = At<u8*>(kEmptyOwner, 0);
        At<void*>(frame, 0x8) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x10) = r0;
        ((void (*)(void*))At<u64>(v2, 0x8))(kEmptyOwner);
        u64 v5 = At<u64>(frame, 0x10);
        m10 = At<u64>(frame, 0x8);
        m8 = v5;
    } else {
        m10 = (u64)(u8*)r0 + 0x10;
        m8 = r0;
    }
    At<u32>(frame, 0x18) = 0;
    At<u64>(frame, 0x20) = m10;
    At<u64>(frame, 0x28) = m8;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m15;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)r0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 1);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r0 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 == 0) {
            m15 = t13;
            break;
        }
    }
    if ((s32)m15 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)m8, 0), 0x8)))(m8);
    }
    u64 r3 = Fn_710004E470(self->mUnk28, (u8*)self + 0x38, (frame + 0x18));
    u8* v9 = At<u8*>(frame, 0x28);
    u32 m23;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)(v9 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 - 1);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(v9 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 == 0) {
            m23 = t17;
            break;
        }
    }
    u64 m28;
    if ((s32)m23 <= 0) {
        u64 v10 = At<u64>(frame, 0x28);
        u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);
        m28 = r4;
    } else {
        m28 = r3;
    }
    return m28;
}
