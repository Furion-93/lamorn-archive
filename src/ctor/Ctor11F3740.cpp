// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B2170[] __asm__("g_71017B2170");
extern u8 G_71017B7098[] __asm__("g_71017B7098");
extern u8 G_71017B7128[] __asm__("g_71017B7128");
extern u8 G_71017B71D8[] __asm__("g_71017B71D8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100BB4900(void*, void*, u64) __asm__("Fn_7100BB4900");
void Fn_EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11F3740 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x48];
    u32 mUnk50;  // 0x50
};

u64 Init11F3740(Obj11F3740* self, u8* a1, u64 a2);

// 0x71011F3740
u64 Init11F3740(Obj11F3740* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x50);
    ((void (*)(void*))v1)(self);
    u32 v2 = self->mUnk50;
    u64 m108;
    if (v2 != 0x4u) {
        u64 r1 = Fn_7100BB4900(self, a1, a2);
        u32 v3 = self->mUnk50;
        u32 t0 = (u32)(v3 - 0x1u);
        u64 m100;
        if (t0 >= 0x2u) {
            u64 m48;
            if (v3 != 0x3u) {
                m48 = r1;
            } else {
                f32 v4 = At<f32>(a1, 0x8);
                u32 v5 = At<u32>(a1, 0x10);
                u64 r2 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<f32>((void*)r2, 0x18) = v4;
                At<u32>((void*)r2, 0x8) = 0x1;
                At<void*>((void*)r2, 0x0) = G_71017B2170;
                At<u32>((void*)r2, 0x1C) = 0x2;
                At<u32>((void*)r2, 0x20) = v5;
                At<void*>((void*)r2, 0x10) = G_71017B7098;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1(G_7101825338);
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                ReleaseRefWarm1((void*)r2);
                u64 r5 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                At<u64>((void*)r5, 0x28) = r2;
                At<u32>((void*)r5, 0x8) = 0x1;
                At<void*>((void*)r5, 0x0) = G_71017B7128;
                At<u64>((void*)r5, 0x18) = 0x900000001;
                At<void*>((void*)r5, 0x20) = (u8*)r2 + 0x10;
                At<void*>((void*)r5, 0x10) = G_71017B71D8;
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m16;
                u32 t26 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m16 = t26;
                u64 m18;
                if ((s32)m16 <= (s32)0x0u) {
                    u64 v10 = At<u64>(G_7101825338, 0);
                    At<u64>(loc0, 0x0) = r5;
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(void*))v11)(G_7101825338);
                    u64 v12 = At<u64>(loc0, 0x0);
                    m18 = v12;
                } else {
                    m18 = r5;
                }
                At<u64>(loc8, 0x10) = m18;
                At<u64>(loc8, 0x0) = 0x400000000;
                At<void*>(loc8, 0x8) = (u8*)r5 + 0x10;
                __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m25;
                u32 t34 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m25 = t34;
                if ((s32)m25 <= (s32)0x0u) {
                    u64 v13 = At<u64>((void*)m18, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(m18);
                }
                Fn_EventQueue_PushBack(a2, (loc8 + 0x0));
                ReleaseRefAtWarm1((u8*)loc8 + 0x10);
                ReleaseRefWarm1((void*)r2);
                m48 = 0x0;
            }
            m100 = m48;
        } else {
            f32 v21 = At<f32>(a1, 0x8);
            u32 v22 = At<u32>(a1, 0x10);
            u64 r11 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<f32>((void*)r11, 0x18) = v21;
            At<u32>((void*)r11, 0x8) = 0x1;
            At<void*>((void*)r11, 0x0) = G_71017B2170;
            At<u32>((void*)r11, 0x1C) = 0x2;
            At<u32>((void*)r11, 0x20) = v22;
            At<void*>((void*)r11, 0x10) = G_71017B7098;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            ReleaseRefWarm1(G_7101825338);
            __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            ReleaseRefWarm1((void*)r11);
            u64 r14 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
            At<u64>((void*)r14, 0x28) = r11;
            At<u32>((void*)r14, 0x8) = 0x1;
            At<void*>((void*)r14, 0x0) = G_71017B7128;
            At<u64>((void*)r14, 0x18) = 0xA00000001;
            At<void*>((void*)r14, 0x20) = (u8*)r11 + 0x10;
            At<void*>((void*)r14, 0x10) = G_71017B71D8;
            __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m68;
            u32 t70 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m68 = t70;
            u64 m70;
            if ((s32)m68 <= (s32)0x0u) {
                u64 v27 = At<u64>(G_7101825338, 0);
                At<u64>(loc0, 0x0) = r14;
                u64 v28 = At<u64>((void*)v27, 0x8);
                ((void (*)(void*))v28)(G_7101825338);
                u64 v29 = At<u64>(loc0, 0x0);
                m70 = v29;
            } else {
                m70 = r14;
            }
            At<u64>(loc8, 0x10) = m70;
            At<u64>(loc8, 0x0) = 0x400000000;
            At<void*>(loc8, 0x8) = (u8*)r14 + 0x10;
            __atomic_add_fetch((u32*)((u8*)r14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m77;
            u32 t78 = __atomic_sub_fetch((u32*)((u8*)r14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m77 = t78;
            if ((s32)m77 <= (s32)0x0u) {
                u64 v30 = At<u64>((void*)m70, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(m70);
            }
            Fn_EventQueue_PushBack(a2, (loc8 + 0x0));
            ReleaseRefAtWarm1((u8*)loc8 + 0x10);
            ReleaseRefWarm1((void*)r11);
            m100 = 0x0;
        }
        m108 = m100;
    } else {
        m108 = 0x3;
    }
    return m108;
}
