// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct ObjDA07B0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u64 mUnk18;  // 0x18
};

void Fn_7100DA07B0(ObjDA07B0* self) __asm__("Fn_7100DA07B0");

// 0x7100DA07B0
void Fn_7100DA07B0(ObjDA07B0* self) {  // hot 100000
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk08;
    u64 m24;
    if ((u32)(v0 + 0x1u) == 0) {
        m24 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk00;
        u64 t0 = (u64)(0x1ull << ((u64)v0 & 63));
        u32 t1 = __atomic_load_n((u32*)((u8*)v1 + 0x14), __ATOMIC_ACQUIRE);
        u32 t2 = __atomic_load_n((u32*)((u8*)v1 + 0x14), __ATOMIC_ACQUIRE);
        u32 m1;
        if (t2 != t1) {
            m1 = 0x0;  // cold
        } else {
            u64 t3 = (u64)((u64)t1 | t0);
            u32 t4 = t2;
            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x14), &t4, (u32)t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            u32 m0;
            if (t5 != 0) {
                m0 = 0x0;  // cold
            } else {
                m0 = 0x1;
            }
            m1 = m0;
        }
        if (((m1 >> 0) & 1) == 0) {
            u64 l0 = (u64)t2;  // cold
            for (;;) {  // cold
                u32 t6 = __atomic_load_n((u32*)((u8*)v1 + 0x14), __ATOMIC_ACQUIRE);  // cold
                u32 m4;  // cold
                if (t6 != (u32)l0) {  // cold
                    m4 = 0x0;  // cold
                } else {
                    u32 t7 = (u32)((u32)l0 | (u32)t0);  // cold
                    u32 t8 = t6;  // cold
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x14), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    u32 m2;  // cold
                    if (t9 != 0) {  // cold
                        m2 = 0x0;  // cold
                    } else {
                        m2 = 0x1;  // cold
                    }
                    m4 = m2;  // cold
                }
                if (m4 != 0) {  // cold
                    break;
                } else {
                    l0 = (u64)t6;  // cold
                    continue;
                }
            }
        }
        u64 v2 = self->mUnk18;
        u32 m11;
        u32 t11 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m11 = t11;
        u64 m16;
        if ((s32)m11 <= (s32)0x0u) {
            u64 v3 = self->mUnk18;  // cold
            At<void*>(frame, 0x8) = self;  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x8);  // cold
            ((void (*)(u64))v5)(v3);  // cold
            u64 v6 = At<u64>(frame, 0x8);  // cold
            m16 = v6;  // cold
        } else {
            m16 = (u64)(u64)self;
        }
        At<u64>((void*)m16, 0x10) = 0x0;
        At<void*>((void*)m16, 0x18) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m24 = m16;
    }
    u64 v7 = At<u64>((void*)m24, 0x18);
    u32 m28;
    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m28 = t19;
    if ((s32)m28 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)m24, 0x18);  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64))v10)(v8);  // cold
        return;  // cold
    } else {
        return;
    }
}
