// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct ObjF5CF68 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100F5CF68(ObjF5CF68* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F5CF68");

// 0x7100F5CF68
u64 Fn_7100F5CF68(ObjF5CF68* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m5;  // warm 10
        f32 l0 = f0;  // warm 10
        u64 l1 = (u64)(u64)self;  // warm 10
        u64 l2 = a1;  // warm 10
        for (;;) {  // warm 10
            u64 v0 = At<u64>((void*)l2, 0x8);
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            u64 m3;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v1 = At<u64>((void*)l2, 0x8);  // cold
                u64 v2 = At<u64>((void*)v1, 0x0);  // cold
                u64 v3 = At<u64>((void*)v2, 0x8);  // cold
                u64 r0 = ((u64 (*)(u64))v3)(v1);  // cold
                m3 = r0;  // cold
            } else {
                m3 = l1;
            }
            if ((u8*)((u64)l2 + 0x10) != (u8*)a2) {
                u64 nl1 = m3;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = m3;
                break;
            }
        }
        u64 v4 = (u64)(s32)self->mUnk00;  // warm 10
        u64 t4 = (u64)((u64)a1 - (u64)((u64)self + 0x8));  // warm 10
        u64 t5 = (u64)((s64)t4 >> 4);  // warm 10
        u64 t6 = (u64)((u64)((u64)self + 0x8) + (v4 << 4));  // warm 10
        u64 m15;  // warm 10
        if ((u8*)t6 == (u8*)a2) {  // warm 10
            m15 = t5;
        } else {  // warm 10
            u64 l3 = m5;
            u64 l4 = a2;
            u64 l5 = t5;
            for (;;) {
                u64 t7 = (u64)((u64)((u64)self + 0x8) + (l5 << 4));
                At<Copy8<16>>((void*)t7, 0x0) = At<Copy8<16>>((void*)l4, 0x0);
                At<u64>((void*)l4, 0x0) = 0x0;
                At<void*>((void*)l4, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v7 = At<u64>((void*)l4, 0x8);
                u32 m9;
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m9 = t13;
                u64 m10;
                if ((s32)m9 <= (s32)0x0u) {
                    u64 v8 = At<u64>((void*)l4, 0x8);  // cold
                    u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                    u64 r1 = ((u64 (*)(u64))v10)(v8);  // cold
                    m10 = r1;  // cold
                } else {
                    m10 = l3;
                }
                u64 v11 = (u64)(s32)self->mUnk00;
                u64 t16 = (u64)((u64)((u64)self + 0x8) + (v11 << 4));
                if ((u8*)((u64)l4 + 0x10) != (u8*)t16) {
                    u64 nl3 = m10;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m15 = (u64)((u64)l5 + 0x1);
        }
        self->mUnk00 = (u32)m15;  // warm 10
    }
    return a1;
}
