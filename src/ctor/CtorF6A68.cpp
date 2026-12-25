// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182EB38[] __asm__("g_710182EB38");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
extern u8 G_710182EE60[] __asm__("g_710182EE60");
void Fn_ReserveTaggedShared1A9604(void*, u64) __asm__("_Z25ReserveTaggedShared1A9604P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjF6A68 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitF6A68(ObjF6A68* self);

// 0x71000F6A68
void InitF6A68(ObjF6A68* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    if (v0 == 0) {
        return;
    } else {
        Fn_nn_os(G_710182EE38);
        u32 v1 = At<u32>(G_710182EE60, 0);
        u64 t0 = (u64)((u64)(u64)G_710182EB38 + ((u64)v1 << 8));
        u64 v2 = (u64)(s32)At<u32>((void*)t0, 0x94);
        u64 v3 = (u64)(s32)At<u32>((void*)t0, 0x90);
        u64 m3;
        u64 m4;
        u64 m5;
        if ((u64)(u64)((u8*)v3 + 0x1) > v2) {
            At<void*>(frame, 0x0) = (u8*)t0 + 0x94;
            At<u64>(frame, 0x8) = t0;
            u32 t1 = (u32)((u32)v2 << 1);
            u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
            u64 t3 = (u64)(s32)t2;
            u64 l0 = t3;
            for (;;) {
                u64 t4 = (u64)(l0 << 1);
                if (l0 < (u64)(u64)((u8*)v3 + 0x1)) {
                    l0 = t4;
                    continue;
                } else {
                    break;
                }
            }
            Fn_ReserveTaggedShared1A9604((u8*)t0 + 0x90, l0);
            u64 v4 = At<u64>(frame, 0x0);
            u32 v5 = At<u32>((void*)t0, 0x90);
            u32 v6 = At<u32>((void*)v4, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            m3 = (u64)v5;
            m4 = (u64)v6;
            m5 = v7;
        } else {
            m3 = v3;
            m4 = v2;
            m5 = t0;
        }
        u64 m10;
        u64 m8;
        u64 m9;
        if ((s32)(u32)m3 >= (s32)(u32)m4) {
            u32 t5 = (u32)((u32)m4 << 1);
            At<void*>(frame, 0x8) = (u8*)t0 + 0x90;
            u32 t6 = (u32)(((u32)m4 == 0x0u) ? 0x4u : t5);
            u64 t7 = (u64)(s32)t6;
            Fn_ReserveTaggedShared1A9604((u8*)t0 + 0x90, t7);
            u64 v8 = At<u64>(frame, 0x8);
            u32 v9 = At<u32>((void*)v8, 0x0);
            m10 = m5;
            m8 = (u64)v9;
            m9 = v8;
        } else {
            m10 = m5;
            m8 = m3;
            m9 = (u64)(u64)(u8*)t0 + 0x90;
        }
        u64 v10 = At<u64>((void*)m10, 0x98);
        u32 t8 = (u32)((u32)m8 + 0x1u);
        At<u32>((void*)m9, 0x0) = t8;
        u64 v11 = self->mUnk00;
        u64 t9 = (u64)(v10 + ((u64)(s32)(u32)m8 << 4));
        At<u64>((void*)t9, 0x0) = v11;
        u64 v12 = self->mUnk08;
        At<u64>((void*)t9, 0x8) = v12;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 + 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                break;
            }
        }
        Fn_nn_os_2(G_710182EE38);
        return;
    }
}
