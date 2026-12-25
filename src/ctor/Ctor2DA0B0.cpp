// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71002DA0B0(u64, void*) __asm__("Fn_71002DA0B0");
u64 Fn_71002DA1A0(u64, void*) __asm__("Fn_71002DA1A0");
void Fn_71002DBB40(u64, u64, void*) __asm__("Fn_71002DBB40");

struct Obj2DA0B0 {
    u8 mData[1];
};

u64 Init2DA0B0(Obj2DA0B0* self, u8* a1, f32 f0);

// 0x71002DA0B0
u64 Init2DA0B0(Obj2DA0B0* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m14;
    if ((s64)t0 < (s64)0x10ull) {
        m14 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xA7ull) {
                return Fn_71002DA1A0(l2, a1);
            } else {
                u64 t1 = (u64)(l3 >> 4);
                u64 t2 = (u64)(l2 + (t1 << 3));
                Fn_71002DBB40(l2, t2, (u8*)a1 - 0x8);
                f32 v0 = At<f32>((void*)t2, 0x4);
                void* m3;
                void* m4;
                u64 l4 = l2;
                u64 l5 = (u64)((u64)a1 - 0x10);
                for (;;) {
                    u64 t3 = (u64)((u64)(u64)a1 - l4);
                    u64 l6 = l4;
                    u64 l7 = t3;
                    for (;;) {
                        f32 v1 = At<f32>((void*)l6, 0xC);
                        if (v1 > v0) {
                            u64 nl6 = (u64)((u64)l6 + 0x8);
                            u64 nl7 = (u64)((u64)l7 - 0x8);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)((u64)l5 + 0x8);
                    for (;;) {
                        f32 v2 = At<f32>((void*)l8, -0x4);
                        if (v0 > v2) {
                            l8 = (u64)((u64)l8 - 0x8);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l6 + 0x8) >= (u64)((u64)l8 - 0x8)) {
                        m3 = (u8*)l6 + 0x8;  // cold
                        m4 = (u8*)l7 - 0x8;  // cold
                        break;
                    } else {
                        u64 v3 = At<u64>((void*)l6, 0x8);
                        u64 v4 = At<u64>((void*)l8, -0x8);
                        At<u64>((void*)l6, 0x8) = v4;
                        At<u64>((void*)l8, -0x8) = v3;
                        u64 nl4 = (u64)((u64)l6 + 0x8);
                        u64 nl5 = (u64)((u64)l8 - 0x10);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_71002DA0B0(l2, m3);
                u64 xj2_0 = JUNK_X(0);
                if ((s64)(u64)(u64)m4 > (s64)0xFull) {
                    f32 nl0 = r2;
                    u64 nl1 = xj2_0;
                    u64 nl2 = (u64)(u64)m3;
                    u64 nl3 = (u64)(u64)m4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = xj2_0;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m14;
    }
}
