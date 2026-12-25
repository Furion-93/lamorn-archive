// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100766CE0(u64, void*) __asm__("Fn_7100766CE0");
u64 Fn_7100766E20(u64, void*) __asm__("Fn_7100766E20");
void Fn_Init766EB0(u64, u64, void*) __asm__("_Z10Init766EB0P9Obj766EB0PhS1_");

struct Obj766CE0 {
    u8 mData[1];
};

u64 Init766CE0(Obj766CE0* self, u8* a1, f32 f0);

// 0x7100766CE0
u64 Init766CE0(Obj766CE0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x30ull) {
        return (u64)(u64)self;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x1F7ull) {
                return Fn_7100766E20(l2, a1);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                u64 t2 = (u64)(t1 >> 5);
                u64 t3 = (u64)(l2 + t2 * 0x18ull);
                Fn_Init766EB0(l2, t3, (u8*)a1 - 0x18);
                f32 v0 = At<f32>((void*)t3, 0x4);
                void* m3;
                u64 l4 = (u64)((u64)a1 - 0x30);
                u64 l5 = l2;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        f32 v1 = At<f32>((void*)l7, 0x1C);
                        if (v1 > v0) {
                            u64 nl6 = (u64)((u64)l6 + 0x18);
                            u64 nl7 = (u64)((u64)l7 + 0x18);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)((u64)l4 + 0x18);
                    for (;;) {
                        f32 v2 = At<f32>((void*)l8, -0x14);
                        if (v0 > v2) {
                            l8 = (u64)((u64)l8 - 0x18);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l7 + 0x18) >= (u64)((u64)l8 - 0x18)) {
                        m3 = (u8*)l6 + 0x18;
                        break;
                    } else {
                        u64 v3 = At<u64>((void*)l7, 0x18);
                        u64 v4 = At<u64>((void*)l7, 0x20);
                        u64 v5 = At<u64>((void*)l7, 0x28);
                        At<u64>(frame, 0x8) = v3;
                        At<u64>(frame, 0x10) = v4;
                        At<u64>(frame, 0x18) = v5;
                        u64 v6 = At<u64>((void*)l8, -0x18);
                        u64 v7 = At<u64>((void*)l8, -0x10);
                        u64 v8 = At<u64>((void*)l8, -0x8);
                        At<u64>((void*)l7, 0x20) = v7;
                        At<u64>((void*)l7, 0x28) = v8;
                        At<u64>((void*)l7, 0x18) = v6;
                        At<u64>((void*)l8, -0x10) = v4;
                        At<u64>((void*)l8, -0x8) = v5;
                        At<u64>((void*)l8, -0x18) = v3;
                        u64 nl4 = (u64)((u64)l8 - 0x30);
                        u64 nl5 = (u64)((u64)l7 + 0x18);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_7100766CE0(l2, m3);
                u64 xj2_0 = JUNK_X(0);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m3);
                if ((s64)t4 > (s64)0x2Full) {
                    f32 nl0 = r2;
                    u64 nl1 = xj2_0;
                    u64 nl2 = (u64)(u64)m3;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return xj2_0;
                }
            }
        }
    }
}
