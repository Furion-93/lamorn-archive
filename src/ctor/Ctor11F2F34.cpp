// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100BB4900(void*, void*, u64) __asm__("Fn_7100BB4900");
void Fn_EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj11F2F34 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
};

u64 Init11F2F34(Obj11F2F34* self, u8* a1, u64 a2);

// 0x71011F2F34
u64 Init11F2F34(Obj11F2F34* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x50);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk38;
    u64 m64;
    if (v2 == 0) {
        m64 = r0;
    } else {
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 v4 = At<u64>((void*)v3, 0x8);
        u64 t0 = (u64)((u8*)v4) + 0x7F5D0ull;
        u64 v5 = At<u64>((void*)t0, 0x0);
        u32 v6 = self->mUnk50;
        u32 v7 = At<u32>((void*)v5, 0x160);
        u64 m54;
        if ((v7 == 0x0u) ? (s32)v6 < (s32)0x1u : 0) {
            m54 = r0;
        } else {
            Fn_7100BB4900(self, a1, a2);
            u32 v8 = self->mUnk50;
            u32 v9 = self->mUnk54;
            u32 t1 = (u32)(((s32)v8 > (s32)0x1u) ? v8 : 0x0u + 1);
            u32 t2 = (u32)(t1 - 0x1u);
            self->mUnk50 = t2;
            u32 t3 = (u32)(v9 - 0x1u);
            if ((s32)v9 < (s32)0x1u) {
                f32 v10 = At<f32>(a1, 0x8);
                u32 v11 = At<u32>(a1, 0x10);
                u64 r2 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<f32>((void*)r2, 0x18) = v10;
                At<void*>((void*)r2, 0x0) = G_71017B2170;
                At<u32>((void*)r2, 0x8) = 0x1;
                At<void*>((void*)r2, 0x10) = G_71017B7098;
                At<u32>((void*)r2, 0x1C) = 0x1;
                At<u32>((void*)r2, 0x20) = v11;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u32 m3;
                u32 t9 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t9;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v12 = At<u64>(G_7101825338, 0);  // cold
                    u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                    ((void (*)(void*))v13)(G_7101825338);  // cold
                }
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m8;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m8 = t17;
                if ((s32)m8 <= (s32)0x0u) {
                    u64 v14 = At<u64>((void*)r2, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(r2);  // cold
                }
                u64 r5 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                At<u64>((void*)r5, 0x28) = r2;
                At<u32>((void*)r5, 0x8) = 0x1;
                At<void*>((void*)r5, 0x0) = G_71017B7128;
                At<u64>((void*)r5, 0x18) = 0x900000001;
                At<void*>((void*)r5, 0x20) = (u8*)r2 + 0x10;
                At<void*>((void*)r5, 0x10) = G_71017B71D8;
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u32 m16;
                u32 t29 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m16 = t29;
                u64 m18;
                if ((s32)m16 <= (s32)0x0u) {
                    u64 v16 = At<u64>(G_7101825338, 0);  // cold
                    At<u64>(loc0, 0x0) = r5;  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    ((void (*)(void*))v17)(G_7101825338);  // cold
                    u64 v18 = At<u64>(loc0, 0x0);  // cold
                    m18 = v18;  // cold
                } else {
                    m18 = r5;
                }
                At<u64>(loc8, 0x10) = m18;
                At<u64>(loc8, 0x0) = 0x400000000;
                At<void*>(loc8, 0x8) = (u8*)r5 + 0x10;
                __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m25;
                u32 t37 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m25 = t37;
                if ((s32)m25 <= (s32)0x0u) {
                    u64 v19 = At<u64>((void*)m18, 0x0);  // cold
                    u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                    ((void (*)(u64))v20)(m18);  // cold
                }
                Fn_EventQueue_PushBack(a2, (loc8 + 0x0));
                u64 v21 = At<u64>(loc8, 0x10);
                u32 m29;
                u32 t41 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m29 = t41;
                if ((s32)m29 <= (s32)0x0u) {
                    u64 v22 = At<u64>(loc8, 0x10);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                    u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                    ((void (*)(u64))v24)(v22);  // cold
                }
                u32 m36;
                u32 t45 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m36 = t45;
                if ((s32)m36 <= (s32)0x0u) {
                    u64 v25 = At<u64>((void*)r2, 0x0);  // warm 1
                    u64 v26 = At<u64>((void*)v25, 0x8);  // warm 1
                    ((void (*)(u64))v26)(r2);  // warm 1
                }
            } else {
                self->mUnk54 = t3;
            }
            m54 = 0x0;
        }
        u32 v27 = self->mUnk60;
        if (!(v27 == 0)) {
            u32 v28 = self->mUnk58;
            if (v28 == 0) {
                u32 v29 = self->mUnk5C;
                u32 t48 = (u32)(v29 + 0x1u);
                self->mUnk5C = t48;
                u32 v30 = At<u32>((void*)v5, 0x160);
                if (!(((v30 >> 1) & 1) != 0)) {
                    u32 t49 = (u32)(v30 | 0x2u);
                    At<u32>((void*)v5, 0x160) = t49;
                }
            } else {
                u32 t50 = (u32)(v28 - 0x1u);
                self->mUnk58 = t50;
                u32 v31 = At<u32>((void*)v5, 0x160);
                u32 t51 = (u32)(v31 & 0xFFFFFFFDu);
                At<u32>((void*)v5, 0x160) = t51;
            }
        }
        m64 = m54;
    }
    return m64;
}
