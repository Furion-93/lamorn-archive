// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710055E820(u64, u64, f32, f32, f32, f32) __asm__("Fn_710055E820");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj55E790 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init55E790(Obj55E790* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710055E790
u64 Init55E790(Obj55E790* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m7;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        u64 l4 = (u64)(u64)self;
        u64 l5 = v2;
        u64 l6 = (u64)v1;
        u64 l7 = 0x30;
        u64 l8 = v2;
        u64 l9 = (u64)((u64)v0 + 0x40);
        u64 l10 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = (u32)At<u8>((void*)l5, 0x28);  // warm
            u64 m2;  // warm
            u64 m3;  // warm
            u64 m4;  // warm
            u64 m1;  // warm
            u64 m0;  // warm
            u64 m5;  // warm
            u64 m6;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x18) = l4;  // warm
                At<u64>(frame, 0x8) = l10;  // warm
                At<u64>(frame, 0x10) = l9;  // warm
                u64 r0 = Fn_SharedEntry30Vector_Erase(l9, l5, (u8*)l5 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x8);  // warm
                u64 v5 = At<u64>(frame, 0x10);  // warm
                u64 v6 = At<u64>(frame, 0x18);  // warm
                u64 v7 = At<u64>((void*)v4, 0x58);  // warm
                u32 v8 = At<u32>((void*)v4, 0x50);  // warm
                m2 = (u64)v8;  // warm
                m3 = 0x30;  // warm
                m4 = v7;  // warm
                m1 = r0;  // warm
                m0 = v6;  // warm
                m5 = v5;  // warm
                m6 = v4;  // warm
            } else {
                m2 = l6;  // warm
                m3 = l7;  // warm
                m4 = l8;  // warm
                m1 = (u64)((u64)l5 + 0x30);  // warm
                m0 = l4;  // warm
                m5 = l9;  // warm
                m6 = l10;  // warm
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);  // warm
            again = !(m1 == t0);  // warm
            m7 = m0;  // warm
            u64 nl4 = m0;  // warm
            u64 nl5 = m1;  // warm
            u64 nl6 = m2;  // warm
            u64 nl7 = m3;  // warm
            u64 nl8 = m4;  // warm
            u64 nl9 = m5;  // warm
            u64 nl10 = m6;  // warm
            l4 = nl4;  // warm
            l5 = nl5;  // warm
            l6 = nl6;  // warm
            l7 = nl7;  // warm
            l8 = nl8;  // warm
            l9 = nl9;  // warm
            l10 = nl10;  // warm
        } while (again);  // warm
        m15 = m7;
    } else {
        m15 = (u64)(u64)self;
    }
    u32 v9 = (u32)At<u8>((void*)m15, 0x1C);
    u32 t1 = (u32)(v9 & 0xF8u);
    u32 t2 = (u32)((t1 == 0xD8u) ? 1 : 0);
    return Fn_710055E820(m15, (u64)t2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
