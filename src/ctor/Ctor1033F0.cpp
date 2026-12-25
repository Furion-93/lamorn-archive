// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182EB28[] __asm__("g_710182EB28");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
extern u32 G_710182EE60 __asm__("g_710182EE60");
void Fn_7100A1FEB0(void*, u64) __asm__("Fn_7100A1FEB0");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1033F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71001033F0(Obj1033F0* self) __asm__("Fn_71001033F0");

// 0x71001033F0
void Fn_71001033F0(Obj1033F0* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    if (v0 == 0) {
        return;  // cold
    } else {
        Fn_nn_os(G_710182EE38);
        u32 v1 = G_710182EE60;
        u64 t0 = (u64)((u64)(u64)(G_710182EB28 + 0x10) + ((u64)v1 << 8));
        u64 v2 = (u64)(s32)At<u32>((void*)t0, 0x80);
        u64 v3 = (u64)(s32)At<u32>((void*)t0, 0x84);
        u64 m7;
        u64 m8;
        if ((u64)((u64)v2 + 0x1) > v3) {
            u32 t1 = (u32)((u32)v3 << 1);  // cold
            u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);  // cold
            u64 t3 = (u64)(s32)t2;  // cold
            u64 l0 = t3;  // cold
            for (;;) {  // cold
                u64 t4 = (u64)(l0 << 1);  // cold
                if (l0 < (u64)((u64)v2 + 0x1)) {  // cold
                    l0 = t4;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100A1FEB0((u8*)t0 + 0x80, l0);  // cold
            u32 v4 = At<u32>((void*)t0, 0x80);  // cold
            u32 v5 = At<u32>((void*)t0, 0x84);  // cold
            m7 = (u64)v4;  // cold
            m8 = (u64)v5;  // cold
        } else {
            m7 = v2;
            m8 = v3;
        }
        u64 m15;
        u64 m16;
        if ((s32)(u32)m7 >= (s32)(u32)m8) {
            u32 t5 = (u32)((u32)m8 << 1);  // cold
            At<void*>(frame, 0x8) = (u8*)t0 + 0x80;  // cold
            u32 t6 = (u32)(((u32)m8 == 0x0u) ? 0x4u : t5);  // cold
            u64 t7 = (u64)(s32)t6;  // cold
            Fn_7100A1FEB0((u8*)t0 + 0x80, t7);  // cold
            u64 v6 = At<u64>(frame, 0x8);  // cold
            u32 v7 = At<u32>((void*)v6, 0x0);  // cold
            m15 = v6;  // cold
            m16 = (u64)v7;  // cold
        } else {
            m15 = (u64)((u64)t0 + 0x80);
            m16 = m7;
        }
        u64 v8 = At<u64>((void*)m15, 0x8);
        u32 t8 = (u32)((u32)m16 + 0x1u);
        At<u32>((void*)m15, 0x0) = t8;
        u64 t9 = (u64)(v8 + ((u64)(s32)(u32)m16 << 4));
        u64 v9 = self->mUnk00;
        At<u64>((void*)t9, 0x0) = v9;
        u64 v10 = self->mUnk08;
        At<u64>((void*)t9, 0x8) = v10;
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_nn_os_2(G_710182EE38);
        return;
    }
}
