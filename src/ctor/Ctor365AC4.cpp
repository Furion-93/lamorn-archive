// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE6BF[] __asm__("g_71013CE6BF");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101790990[] __asm__("g_7101790990");
extern u8 G_710179AB80[] __asm__("g_710179AB80");
extern u8 G_710179CDD8[] __asm__("g_710179CDD8");
extern u8 G_71017A19F8[] __asm__("g_71017A19F8");
extern u8 G_71017AA0F8[] __asm__("g_71017AA0F8");
extern u8 G_71018518EC[] __asm__("g_71018518EC") __attribute__((aligned(4)));
extern u8 G_71018518F4[] __asm__("g_71018518F4") __attribute__((aligned(4)));
extern u8 G_71018518FC[] __asm__("g_71018518FC") __attribute__((aligned(4)));
extern u8 G_7101851904[] __asm__("g_7101851904") __attribute__((aligned(4)));
extern u8 G_710185190C[] __asm__("g_710185190C") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_LazyObjectOwner_Get(u64, u32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj365AC4 {
    u8 mPad0[0x8];
    u16 mUnk08;  // 0x08
};

u64 Fn_7100365AC4(Obj365AC4* self, u64 a1, u32 a2, u32 a3) __asm__("Fn_7100365AC4");

// 0x7100365AC4
u64 Fn_7100365AC4(Obj365AC4* self, u64 a1, u32 a2, u32 a3) {
    u32 v0 = (u32)self->mUnk08;
    u32 t0 = (u32)(v0 & 0x1Fu);
    u64 m19;
    if (t0 != 0x2u) {
        u32 t1 = (u32)(t0 - 0x1u);
        u64 m13;
        if (t1 > 0x4u) {
            m13 = 0x0;
        } else {
            u64 m8;
            switch (t1) {
            case 1:
                {
                    m8 = 0x0;
                }
                break;
            case 2:
                {
                    u64 r0 = Fn_LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v1 = At<u32>((void*)r0, 0x44);
                    u32 t2 = (u32)(v1 + 0x1u);
                    At<u32>((void*)r0, 0x44) = t2;
                    u64 v2 = At<u64>((void*)r0, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x10);
                    u32 r1 = ((u32 (*)(u64, u32, u32, u32, void*))v3)(r0, (u64)(u32)a2, 0x3, (u64)v1, self);
                    u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r2, 0x10) = 0x0;
                    At<void*>((void*)r2, 0x0) = G_7101788160;
                    At<u32>((void*)r2, 0x8) = 0x870023;
                    u32 v4 = At<u32>(G_71018518FC, 0);
                    u32 t3 = (u32)(v4 + 0x1u);
                    At<u32>(G_71018518FC, 0) = t3;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>((void*)r2, 0x18) = r1;
                    At<u16>((void*)r2, 0x1C) = (u16)(u32)a3;
                    At<void*>((void*)r2, 0x0) = G_71017AA0F8;
                    m8 = r2;
                }
                break;
            case 0:
                {
                    u64 r3 = Fn_LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v5 = At<u32>((void*)r3, 0x50);
                    u32 t8 = (u32)(v5 + 0x1u);
                    At<u32>((void*)r3, 0x50) = t8;
                    u64 v6 = At<u64>((void*)r3, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    u32 r4 = ((u32 (*)(u64, u32, u32, u32, void*))v7)(r3, (u64)(u32)a2, 0x1, (u64)v5, self);
                    u64 r5 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r5, 0x10) = 0x0;
                    At<void*>((void*)r5, 0x0) = G_7101788160;
                    At<u32>((void*)r5, 0x8) = 0x850021;
                    u32 v8 = At<u32>(G_71018518EC, 0);
                    u32 t9 = (u32)(v8 + 0x1u);
                    At<u32>(G_71018518EC, 0) = t9;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>((void*)r5, 0x18) = r4;
                    At<u16>((void*)r5, 0x1C) = (u16)(u32)a3;
                    At<void*>((void*)r5, 0x0) = G_710179CDD8;
                    m8 = r5;
                }
                break;
            case 3:
                {
                    u64 r6 = Fn_LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v9 = At<u32>((void*)r6, 0x48);
                    u32 t14 = (u32)(v9 + 0x1u);
                    At<u32>((void*)r6, 0x48) = t14;
                    u64 v10 = At<u64>((void*)r6, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r7 = ((u32 (*)(u64, u32, u32, u32, void*))v11)(r6, (u64)(u32)a2, 0x4, (u64)v9, self);
                    u64 r8 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r8, 0x10) = 0x0;
                    At<void*>((void*)r8, 0x0) = G_7101788160;
                    At<u32>((void*)r8, 0x8) = 0x890024;
                    u32 v12 = At<u32>(G_710185190C, 0);
                    u32 t15 = (u32)(v12 + 0x1u);
                    At<u32>(G_710185190C, 0) = t15;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>((void*)r8, 0x18) = r7;
                    At<u16>((void*)r8, 0x1C) = (u16)(u32)a3;
                    At<void*>((void*)r8, 0x0) = G_7101790990;
                    m8 = r8;
                }
                break;
            case 4:
                {
                    u64 r9 = Fn_LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v13 = At<u32>((void*)r9, 0x54);
                    u32 t20 = (u32)(v13 + 0x1u);
                    At<u32>((void*)r9, 0x54) = t20;
                    u64 v14 = At<u64>((void*)r9, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x10);
                    u32 r10 = ((u32 (*)(u64, u32, u32, u32, void*))v15)(r9, (u64)(u32)a2, 0x5, (u64)v13, self);
                    u64 r11 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r11, 0x10) = 0x0;
                    At<void*>((void*)r11, 0x0) = G_7101788160;
                    At<u32>((void*)r11, 0x8) = 0x880025;
                    u32 v16 = At<u32>(G_7101851904, 0);
                    u32 t21 = (u32)(v16 + 0x1u);
                    At<u32>(G_7101851904, 0) = t21;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>((void*)r11, 0x18) = r10;
                    At<u16>((void*)r11, 0x1C) = (u16)(u32)a3;
                    At<void*>((void*)r11, 0x0) = G_71017A19F8;
                    m8 = r11;
                }
                break;
            }
            m13 = m8;
        }
        m19 = m13;
    } else {
        u64 r12 = Fn_LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
        u32 v17 = At<u32>((void*)r12, 0x4C);
        u32 t26 = (u32)(v17 + 0x1u);
        At<u32>((void*)r12, 0x4C) = t26;
        u64 v18 = At<u64>((void*)r12, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        u32 r13 = ((u32 (*)(u64, u32, u32, u32, void*))v19)(r12, (u64)(u32)a2, 0x2, (u64)v17, self);
        u64 r14 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u64>((void*)r14, 0x10) = 0x0;
        At<void*>((void*)r14, 0x0) = G_7101788160;
        At<u32>((void*)r14, 0x8) = 0x860022;
        u32 v20 = At<u32>(G_71018518F4, 0);
        u32 t27 = (u32)(v20 + 0x1u);
        At<u32>(G_71018518F4, 0) = t27;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u32>((void*)r14, 0x18) = r13;
        At<u16>((void*)r14, 0x1C) = (u16)(u32)a3;
        At<void*>((void*)r14, 0x0) = G_710179AB80;
        m19 = r14;
    }
    return m19;
}
