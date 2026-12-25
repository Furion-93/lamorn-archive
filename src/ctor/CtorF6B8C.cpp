// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182EB38[] __asm__("g_710182EB38");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
extern u8 G_710182EE60[] __asm__("g_710182EE60") __attribute__((aligned(8)));
void Fn_7100A1FFDC(void*, u64) __asm__("Fn_7100A1FFDC");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjF6B8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71000F6B8C(ObjF6B8C* self) __asm__("Fn_71000F6B8C");

// 0x71000F6B8C
u64 Fn_71000F6B8C(ObjF6B8C* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        Fn_nn_os(G_710182EE38);
        u32 v1 = At<u32>(G_710182EE60, 0);
        u64 t0 = (u64)((u64)(u64)G_710182EB38 + ((u64)v1 << 8));
        u64 v2 = (u64)(s32)At<u32>((void*)t0, 0xA4);
        u64 v3 = (u64)(s32)At<u32>((void*)t0, 0xA0);
        u64 m7;
        u64 m8;
        u64 m9;
        if ((u64)((u64)v3 + 0x1) > v2) {
            At<void*>(frame, 0x0) = (u8*)t0 + 0xA4;
            At<u64>(frame, 0x8) = t0;
            u32 t1 = (u32)((u32)v2 << 1);
            u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
            u64 t3 = (u64)(s32)t2;
            u64 l0 = t3;
            for (;;) {
                u64 t4 = (u64)(l0 << 1);
                if (l0 < (u64)((u64)v3 + 0x1)) {
                    l0 = t4;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100A1FFDC((u8*)t0 + 0xA0, l0);
            u64 v4 = At<u64>(frame, 0x0);
            u32 v5 = At<u32>((void*)t0, 0xA0);
            u32 v6 = At<u32>((void*)v4, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            m7 = (u64)v5;
            m8 = (u64)v6;
            m9 = v7;
        } else {
            m7 = v3;
            m8 = v2;
            m9 = t0;
        }
        u64 m18;
        u64 m16;
        u64 m17;
        if ((s32)(u32)m7 >= (s32)(u32)m8) {
            u32 t5 = (u32)((u32)m8 << 1);
            At<void*>(frame, 0x8) = (u8*)t0 + 0xA0;
            u32 t6 = (u32)(((u32)m8 == 0x0u) ? 0x4u : t5);
            u64 t7 = (u64)(s32)t6;
            Fn_7100A1FFDC((u8*)t0 + 0xA0, t7);
            u64 v8 = At<u64>(frame, 0x8);
            u32 v9 = At<u32>((void*)v8, 0x0);
            m18 = m9;
            m16 = (u64)v9;
            m17 = v8;
        } else {
            m18 = m9;
            m16 = m7;
            m17 = (u64)((u64)t0 + 0xA0);
        }
        u64 v10 = At<u64>((void*)m18, 0xA8);
        u32 t8 = (u32)((u32)m16 + 0x1u);
        At<u32>((void*)m17, 0x0) = t8;
        u64 v11 = self->mUnk00;
        u64 t9 = (u64)(v10 + ((u64)(s32)(u32)m16 << 4));
        At<u64>((void*)t9, 0x0) = v11;
        u64 v12 = self->mUnk08;
        At<u64>((void*)t9, 0x8) = v12;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        return Fn_nn_os_2(G_710182EE38);
    } else {
        return (u64)(u64)self;
    }
}
