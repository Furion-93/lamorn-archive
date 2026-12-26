// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B2170[] __asm__("g_71017B2170");
extern u8 G_71017B7098[] __asm__("g_71017B7098");
extern u8 Vtable_71017B7128[] __asm__("g_71017B7128");
extern u8 G_71017B71D8[] __asm__("g_71017B71D8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 NotifyListeners(void*, void*, u64) __asm__("Fn_7100BB4900");
void EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11F3740 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x48];
    u32 mUnk50;  // 0x50
};

u64 Init11F3740(Obj11F3740* self, u8* a1, u64 a2);

// 0x71011F3740
u64 Init11F3740(Obj11F3740* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    ((void (*)(void*))At<u64>((u8*)self->mUnk00, 0x50))(self);
    u32 v2 = self->mUnk50;
    u64 m108;
    if (v2 != 4) {
        u64 r1 = NotifyListeners(self, a1, a2);
        u32 v3 = self->mUnk50;
        u32 t0 = (u32)(v3 - 1);
        u64 m100;
        if (t0 >= 2) {
            u64 m48;
            if (v3 != 3) {
                m48 = r1;
            } else {
                f32 v4 = At<f32>(a1, 0x8);
                u32 v5 = At<u32>(a1, 0x10);
                u64 r2 = AllocTagged(0x28, kAllocTag, 0);
                At<f32>((void*)r2, 0x18) = v4;
                At<u32>((void*)r2, 0x8) = 1;
                At<void*>((void*)r2, 0) = Vtable_71017B2170;
                At<u32>((void*)r2, 0x1C) = 2;
                At<u32>((void*)r2, 0x20) = v5;
                At<void*>((void*)r2, 0x10) = G_71017B7098;
                __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1(kEmptyOwner);
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1((void*)r2);
                u64 r5 = AllocTagged(0x30, kAllocTag, 0);
                At<u64>((void*)r5, 0x28) = r2;
                At<u32>((void*)r5, 0x8) = 1;
                At<void*>((void*)r5, 0) = Vtable_71017B7128;
                At<u64>((void*)r5, 0x18) = 0x900000001;
                At<void*>((void*)r5, 0x20) = (u8*)r2 + 0x10;
                At<void*>((void*)r5, 0x10) = G_71017B71D8;
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
                __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m16;
                u32 t26 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
                m16 = t26;
                u64 m18;
                if ((s32)m16 <= 0) {
                    u8* v10 = At<u8*>(kEmptyOwner, 0);
                    At<u64>(loc0, 0) = r5;
                    ((void (*)(void*))At<u64>(v10, 0x8))(kEmptyOwner);
                    m18 = At<u64>(loc0, 0);
                } else {
                    m18 = r5;
                }
                At<u64>(loc8, 0x10) = m18;
                At<u64>(loc8, 0) = 0x400000000;
                At<void*>(loc8, 0x8) = (u8*)r5 + 0x10;
                __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m25;
                u32 t34 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 1, __ATOMIC_ACQ_REL);
                m25 = t34;
                if ((s32)m25 <= 0) {
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)m18, 0), 0x8)))(m18);
                }
                EventQueue_PushBack(a2, (loc8 + 0));
                ReleaseRefAtWarm1((u8*)loc8 + 0x10);
                ReleaseRefWarm1((void*)r2);
                m48 = 0;
            }
            m100 = m48;
        } else {
            f32 v21 = At<f32>(a1, 0x8);
            u32 v22 = At<u32>(a1, 0x10);
            u64 r11 = AllocTagged(0x28, kAllocTag, 0);
            At<f32>((void*)r11, 0x18) = v21;
            At<u32>((void*)r11, 0x8) = 1;
            At<void*>((void*)r11, 0) = Vtable_71017B2170;
            At<u32>((void*)r11, 0x1C) = 2;
            At<u32>((void*)r11, 0x20) = v22;
            At<void*>((void*)r11, 0x10) = G_71017B7098;
            __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
            ReleaseRefWarm1(kEmptyOwner);
            __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 1, __ATOMIC_ACQ_REL);
            ReleaseRefWarm1((void*)r11);
            u64 r14 = AllocTagged(0x30, kAllocTag, 0);
            At<u64>((void*)r14, 0x28) = r11;
            At<u32>((void*)r14, 0x8) = 1;
            At<void*>((void*)r14, 0) = Vtable_71017B7128;
            At<u64>((void*)r14, 0x18) = 0xA00000001;
            At<void*>((void*)r14, 0x20) = (u8*)r11 + 0x10;
            At<void*>((void*)r14, 0x10) = G_71017B71D8;
            __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 1, __ATOMIC_ACQ_REL);
            __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
            u32 m68;
            u32 t70 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
            m68 = t70;
            u64 m70;
            if ((s32)m68 <= 0) {
                u8* v27 = At<u8*>(kEmptyOwner, 0);
                At<u64>(loc0, 0) = r14;
                ((void (*)(void*))At<u64>(v27, 0x8))(kEmptyOwner);
                m70 = At<u64>(loc0, 0);
            } else {
                m70 = r14;
            }
            At<u64>(loc8, 0x10) = m70;
            At<u64>(loc8, 0) = 0x400000000;
            At<void*>(loc8, 0x8) = (u8*)r14 + 0x10;
            __atomic_add_fetch((u32*)((u8*)r14 + 0x8), 1, __ATOMIC_ACQ_REL);
            u32 m77;
            u32 t78 = __atomic_sub_fetch((u32*)((u8*)r14 + 0x8), 1, __ATOMIC_ACQ_REL);
            m77 = t78;
            if ((s32)m77 <= 0) {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)m70, 0), 0x8)))(m70);
            }
            EventQueue_PushBack(a2, (loc8 + 0));
            ReleaseRefAtWarm1((u8*)loc8 + 0x10);
            ReleaseRefWarm1((void*)r11);
            m100 = 0;
        }
        m108 = m100;
    } else {
        m108 = 3;
    }
    return m108;
}
