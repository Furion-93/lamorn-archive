// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009321B4(void*, u64) __asm__("Fn_71009321B4");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj9320A8 {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
};

u64 Init9320A8(Obj9320A8* self, u8* a1);

// 0x71009320A8
u64 Init9320A8(Obj9320A8* self, u8* a1) {
    Fn_nn_os((u8*)self + 0x78);
    u64 v0 = (u64)(s32)self->mUnk68;
    u64 v1 = (u64)(s32)self->mUnk6C;
    u64 m7;
    u64 m8;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);  // cold
        u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        u64 l0 = t2;  // cold
        for (;;) {  // cold
            u64 t3 = (u64)(l0 << 1);  // cold
            if (l0 < (u64)((u64)v0 + 0x1)) {  // cold
                l0 = t3;  // cold
                continue;
            } else {
                break;
            }
        }
        Fn_71009321B4((u8*)self + 0x68, l0);  // cold
        u32 v2 = self->mUnk68;  // cold
        u32 v3 = self->mUnk6C;  // cold
        m7 = (u64)v2;  // cold
        m8 = (u64)v3;  // cold
    } else {
        m7 = v0;
        m8 = v1;
    }
    u64 m15;
    if ((s32)(u32)m7 >= (s32)(u32)m8) {
        u32 t4 = (u32)((u32)m8 << 1);  // cold
        u32 t5 = (u32)(((u32)m8 == 0x0u) ? 0x4u : t4);  // cold
        u64 t6 = (u64)(s32)t5;  // cold
        Fn_71009321B4((u8*)self + 0x68, t6);  // cold
        u32 v4 = self->mUnk68;  // cold
        m15 = (u64)v4;  // cold
    } else {
        m15 = m7;
    }
    u64 v5 = self->mUnk70;
    u32 t7 = (u32)((u32)m15 + 0x1u);
    self->mUnk68 = t7;
    u64 t8 = (u64)(s32)(u32)m15;
    u64 t9 = (u64)(v5 + (u64)(s64)(s32)(u32)m15 * (u64)(s64)(s32)0x28u);
    u32 v6 = At<u32>(a1, 0x0);
    At<u32>((void*)t9, 0x0) = v6;
    u64 v7 = At<u64>(a1, 0x8);
    At<u64>((void*)t9, 0x8) = v7;
    u64 v8 = At<u64>(a1, 0x10);
    At<u64>((void*)t9, 0x10) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t14 = (u64)(v5 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x28u);
    u32 v9 = (u32)At<u8>(a1, 0x18);
    At<u8>((void*)t14, 0x18) = (u8)v9;
    u64 v10 = At<u64>(a1, 0x20);
    At<u64>((void*)t14, 0x20) = v10;
    At<u8>(a1, 0x18) = 0x0;
    return Fn_nn_os_2((u8*)self + 0x78);
}
