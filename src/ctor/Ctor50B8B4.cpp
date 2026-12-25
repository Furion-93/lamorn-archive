// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710050B8B4(u64, void*, u64, u64, u64, u64) __asm__("Fn_710050B8B4");

struct Obj50B8B4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x3DD0];
    u64 mUnk3DF0;  // 0x3DF0
};

u64 Fn_710050B8B4(Obj50B8B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_710050B8B4");

// 0x710050B8B4
u64 Fn_710050B8B4(Obj50B8B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 v0 = self->mUnk3DF0;
    u64 m13;
    if (v0 != 0) {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x18);
            u64 v2 = At<u64>((void*)l2, 0x20);
            u64 v3 = At<u64>((void*)l2, 0x28);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t1, 0x0);
                m0 = v5;
            }
            u64 v6 = At<u64>((void*)l2, 0x10);
            f32 r0 = ((f32 (*)(u64, void*, u64, u64, u64, u64))m0)(t0, a1, a2, (u64)(u32)a3, (u64)(u32)a4, a5);
            u64 xj0_0 = JUNK_X(0);
            if (v6 == 0) {
                m6 = xj0_0;
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m13 = m6;
    } else {
        m13 = (u64)(u64)self;
    }
    u64 t2 = (u64)(a1) + 0x6F0260ull;
    u64 v7 = At<u64>((void*)t2, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x30);
    u64 v9 = At<u64>((void*)v7, 0x38);
    u64 m23;
    if ((u8*)v9 == (u8*)v8) {
        m23 = m13;
    } else {
        u64 m20;
        u64 l3 = m13;
        u64 l4 = v8;
        u64 l5 = v9;
        for (;;) {
            u64 v10 = At<u64>((void*)l4, 0x10);
            u64 v11 = At<u64>((void*)v10, 0x78);
            u64 t4 = (u64)((u64)((u64)v11 + 0xC8));
            if (!((v11 != 0x0ull)))  // cold
                t4 = (u64)((u64)((u64)(v10 + 0x3CD0ull)));  // cold
            u64 v12 = self->mUnk10;
            u64 v13 = At<u64>((void*)t4, 0x0);
            u64 m19;
            u64 m18;
            if ((u8*)v12 == (u8*)v13) {
                u64 v14 = At<u64>((void*)t4, 0x8);
                u64 v15 = self->mUnk18;
                u64 m17;
                u64 m16;
                if ((u8*)v15 != (u8*)v14) {
                    m17 = l5;
                    m16 = v10;
                } else {
                    u64 r1 = Fn_710050B8B4(v10, a1, a2, (u64)(u32)a3, (u64)(u32)a4, a5);
                    u64 v16 = At<u64>((void*)v7, 0x38);
                    m17 = v16;
                    m16 = r1;
                }
                m19 = m17;
                m18 = m16;
            } else {
                m19 = l5;
                m18 = v10;
            }
            u64 v17 = At<u64>((void*)l4, 0x8);
            if ((u8*)m19 != (u8*)v17) {
                u64 nl3 = m18;
                u64 nl4 = v17;
                u64 nl5 = m19;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m20 = m18;
                break;
            }
        }
        m23 = m20;
    }
    return m23;
}
