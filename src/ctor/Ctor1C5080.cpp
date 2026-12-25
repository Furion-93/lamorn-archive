// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71001C5080(u64, void*, u64) __asm__("Fn_71001C5080");
void Fn_71001C54D0(u64, u64, void*, u64) __asm__("Fn_71001C54D0");
u64 Fn_Init1C51A0(u64, void*, u64, f32) __asm__("_Z10Init1C51A0P9Obj1C51A0mmf");
u64 Fn_NearerToPoint_clERKjS1(u64, void*, void*) __asm__("_ZNK13NearerToPointclERKjS1_");

struct Obj1C5080 {
    u8 mData[1];
};

u64 Fn_71001C5080(Obj1C5080* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71001C5080");

// 0x71001C5080
u64 Fn_71001C5080(Obj1C5080* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 loc1C[0x34];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m17;
    if ((s64)t0 < (s64)0x8ull) {
        m17 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x53ull) {
                return Fn_Init1C51A0(l2, a1, a2, l0);
            } else {
                u64 t1 = (u64)(l3 >> 3);
                u64 t2 = (u64)(l2 + (t1 << 2));
                Fn_71001C54D0(l2, t2, (u8*)a1 - 0x4, a2);
                u32 v0 = At<u32>((void*)t2, 0x0);
                At<u32>(loc1C, 0x0) = v0;
                void* m6;
                void* m8;
                u64 l4 = l2;
                u64 l5 = (u64)((u64)a1 - 0x8);
                for (;;) {
                    u64 t3 = (u64)((u64)(u64)a1 - l4);
                    u64 m0;
                    u64 l6 = l4;
                    u64 l7 = t3;
                    for (;;) {
                        u64 r2 = Fn_NearerToPoint_clERKjS1(a2, (u8*)l6 + 0x4, (loc1C + 0x0));
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = (u64)((u64)l7 - 0x4);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m0 = r2;
                            break;
                        }
                    }
                    u64 l8 = m0;
                    u64 l9 = (u64)((u64)l5 + 0x4);
                    for (;;) {
                        u64 r3 = Fn_NearerToPoint_clERKjS1(a2, (loc1C + 0x0), (u8*)l9 - 0x4);
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            u64 nl8 = r3;
                            u64 nl9 = (u64)((u64)l9 - 0x4);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l6 + 0x4) >= (u64)((u64)l9 - 0x4)) {
                        m6 = (u8*)l6 + 0x4;  // cold
                        m8 = (u8*)l7 - 0x4;  // cold
                        break;
                    } else {
                        u32 v1 = At<u32>((void*)l6, 0x4);
                        u32 v2 = At<u32>((void*)l9, -0x4);
                        At<u32>((void*)l6, 0x4) = v2;
                        At<u32>((void*)l9, -0x4) = v1;
                        u64 nl4 = (u64)((u64)l6 + 0x4);
                        u64 nl5 = (u64)((u64)l9 - 0x8);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r4 = Fn_71001C5080(l2, m6, a2);
                u64 xj4_0 = JUNK_X(0);
                if ((s64)(u64)(u64)m8 > (s64)0x7ull) {
                    f32 nl0 = r4;
                    u64 nl1 = xj4_0;
                    u64 nl2 = (u64)(u64)m6;
                    u64 nl3 = (u64)(u64)m8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m17 = xj4_0;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m17;
    }
}
