// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C840[] __asm__("g_710182C840");
extern u32 G_710182C990 __asm__("g_710182C990");
extern u64 G_710182C998 __asm__("g_710182C998");
f32 Fn_710014D814(u64) __asm__("Fn_710014D814");
u64 Fn_SharedControl_WeakRef(void*) __asm__("_ZN13SharedControl7WeakRefEv");

struct ObjD51C34 {
    u8 mData[1];
};

void Fn_7100D51C34(ObjD51C34* self, u64 a1, f32 f0) __asm__("Fn_7100D51C34");

// 0x7100D51C34
void Fn_7100D51C34(ObjD51C34* self, u64 a1, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            f32 r0 = Fn_710014D814(l2);
            if ((u64)(u64)((u8*)l2 + 0x10) != (u64)a1) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v0 = G_710182C998;
        u64 t0 = (u64)((u64)(u64)self - v0);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 v1 = (u64)(s32)G_710182C990;
        u64 t2 = (u64)&((Stride<16>*)(v0))[v1];
        u64 m22;
        if (t2 == (u64)a1) {
            m22 = t1;
        } else {
            u64 t3 = (u64)&((Stride<16>*)(v0))[t1];
            u64 t4 = (u64)(t3 + 0x8ull);
            u64 l3 = m4;
            u64 l4 = a1;
            u64 l5 = t1;
            u64 l6 = t4;
            for (;;) {
                u64 v2 = At<u64>((void*)l4, 0x0);
                u64 v3 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)l6, -0x8) = v2;
                At<u64>((void*)l6, 0x0) = v3;
                u64 r1 = Fn_SharedControl_WeakRef(G_710182C840);
                At<u64>((void*)l4, 0x0) = r1;
                At<u64>((void*)l4, 0x8) = 0x0;
                u64 r2 = ((u64 (*)(u64))Fn_710014D814)(l4);
                u64 v4 = G_710182C998;
                u64 v5 = (u64)(s32)G_710182C990;
                u64 t5 = (u64)&((Stride<16>*)(v4))[v5];
                if ((u64)(u64)((u8*)l4 + 0x10) != t5) {
                    u64 nl3 = r2;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            m22 = (u64)(u64)(u8*)l5 + 0x1;
        }
        G_710182C990 = (u32)m22;
    }
}
