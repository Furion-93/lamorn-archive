// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");

struct Obj8E99B8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init8E99B8(Obj8E99B8* self, u64 a1, u64 a2, f32 f0);

// 0x71008E99B8
u64 Init8E99B8(Obj8E99B8* self, u64 a1, u64 a2, f32 f0) {
    if ((u8*)a1 != (u8*)a2) {
        u64 m3;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {  // warm
            u32 v0 = (u32)At<u8>((void*)l2, 0x28);  // warm 10
            u64 m1;  // warm 10
            if (v0 == 0) {  // warm 10
                m1 = l1;  // warm 10
            } else {
                u64 v1 = At<u64>((void*)l2, 0x0);  // warm 10
                u64 v2 = At<u64>((void*)v1, 0x0);  // warm 10
                u64 r0 = ((u64 (*)(u64))v2)(l2);  // warm 10
                m1 = r0;  // warm 10
            }
            if ((u8*)((u64)l2 + 0x30) != (u8*)a2) {  // warm 10
                u64 nl1 = m1;  // warm 10
                u64 nl2 = (u64)((u64)l2 + 0x30);  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m3 = m1;  // warm 10
                break;  // warm 10
            }
        }
        u64 v3 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v3);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
        u64 v4 = (u64)(s32)self->mUnk00;
        u64 t3 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
        u64 m13;
        if ((u8*)t3 == (u8*)a2) {
            m13 = t2;
        } else {
            u64 l3 = m3;
            u64 l4 = a2;
            u64 l5 = t2;
            for (;;) {
                u64 t4 = (u64)(v3 + l5 * 0x30ull);
                u32 v5 = (u32)At<u8>((void*)l4, 0x28);
                At<u8>((void*)t4, 0x28) = (u8)v5;
                u32 v6 = (u32)At<u8>((void*)l4, 0x28);
                u64 m7;
                if (v6 == 0) {
                    m7 = l3;
                } else {
                    u64 t5 = (u64)(v3 + l5 * 0x30ull);
                    At<void*>((void*)t5, 0x0) = G_7101776380;
                    u64 v7 = At<u64>((void*)l4, 0x8);
                    At<u64>((void*)t5, 0x8) = v7;
                    u64 v8 = At<u64>((void*)l4, 0x10);
                    At<u64>((void*)t5, 0x10) = v8;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 + 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = At<u64>((void*)l4, 0x18);
                    At<void*>((void*)t5, 0x0) = G_71017763C0;
                    At<u64>((void*)t5, 0x18) = v9;
                    u32 v10 = At<u32>((void*)l4, 0x20);
                    At<u32>((void*)t5, 0x20) = v10;
                    u32 v11 = (u32)At<u8>((void*)l4, 0x28);
                    u64 m6;
                    if (v11 == 0) {
                        m6 = l3;
                    } else {
                        u64 v12 = At<u64>((void*)l4, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 r1 = ((u64 (*)(u64))v13)(l4);
                        m6 = r1;
                    }
                    m7 = m6;
                }
                u64 v14 = self->mUnk08;
                u64 v15 = (u64)(s32)self->mUnk00;
                u64 t10 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x30u);
                if ((u8*)((u64)l4 + 0x30) != (u8*)t10) {
                    u64 nl3 = m7;
                    u64 nl4 = (u64)((u64)l4 + 0x30);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m13 = (u64)((u64)l5 + 0x1);
        }
        self->mUnk00 = (u32)m13;
    }
    return a1;
}
