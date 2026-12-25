// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100DAEFE0(u64, void*) __asm__("Fn_7100DAEFE0");
void Fn_7100DAF180(u64, u64, void*) __asm__("Fn_7100DAF180");
u32 Fn_InitDAF0F0(u64, void*) __asm__("_Z10InitDAF0F0P9ObjDAF0F0mf");

struct ObjDAEFE0 {
    u8 mData[1];
};

u32 Fn_7100DAEFE0(ObjDAEFE0* self, u8* a1, f32 f0) __asm__("Fn_7100DAEFE0");

// 0x7100DAEFE0
u32 Fn_7100DAEFE0(ObjDAEFE0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x20ull) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {  // warm
            if (l3 <= 0x14Full) {  // warm
                return Fn_InitDAF0F0(l2, a1);  // warm
            } else {
                u64 t1 = (u64)(l3 >> 5);  // warm
                u64 t2 = (u64)(l2 + (t1 << 4));  // warm
                Fn_7100DAF180(l2, t2, (u8*)a1 - 0x10);  // warm
                f32 v0 = At<f32>((void*)t2, 0xC);  // warm
                void* m3;  // warm
                u64 l4 = (u64)((u64)a1 - 0x20);  // warm
                u64 l5 = l2;  // warm
                for (;;) {  // warm
                    u64 l6 = l5;  // cold
                    u64 l7 = l5;  // cold
                    for (;;) {  // cold
                        f32 v1 = At<f32>((void*)l7, 0x1C);  // cold
                        if (v1 > v0) {  // cold
                            u64 nl6 = (u64)((u64)l6 + 0x10);  // cold
                            u64 nl7 = (u64)((u64)l7 + 0x10);  // cold
                            l6 = nl6;  // cold
                            l7 = nl7;  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    u64 l8 = (u64)((u64)l4 + 0x10);  // cold
                    for (;;) {  // cold
                        f32 v2 = At<f32>((void*)l8, -0x4);  // cold
                        if (v0 > v2) {  // cold
                            l8 = (u64)((u64)l8 - 0x10);  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    if ((u64)((u64)l7 + 0x10) >= (u64)((u64)l8 - 0x10)) {  // cold
                        m3 = (u8*)l6 + 0x10;  // cold
                        break;  // cold
                    } else {
                        u64 v3 = At<u64>((void*)l7, 0x10);  // cold
                        u64 v4 = At<u64>((void*)l7, 0x18);  // cold
                        At<u64>(frame, 0x0) = v3;  // cold
                        At<u64>(frame, 0x8) = v4;  // cold
                        u64 v5 = At<u64>((void*)l8, -0x10);  // cold
                        u64 v6 = At<u64>((void*)l8, -0x8);  // cold
                        At<u64>((void*)l7, 0x10) = v5;  // cold
                        At<u64>((void*)l7, 0x18) = v6;  // cold
                        At<u64>((void*)l8, -0x10) = v3;  // cold
                        At<u64>((void*)l8, -0x8) = v4;  // cold
                        u64 nl4 = (u64)((u64)l8 - 0x20);  // cold
                        u64 nl5 = (u64)((u64)l7 + 0x10);  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;  // cold
                    }
                }
                f32 r2 = Fn_7100DAEFE0(l2, m3);  // warm
                u64 xj2_0 = JUNK_X(0);  // warm
                u64 t3 = (u64)((u64)(u64)a1 - (u64)(u64)m3);  // warm
                if ((s64)t3 > (s64)0x1Full) {  // warm
                    f32 nl0 = r2;  // warm
                    u64 nl1 = xj2_0;  // warm
                    u64 nl2 = (u64)(u64)m3;  // warm
                    u64 nl3 = t3;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    l2 = nl2;  // warm
                    l3 = nl3;  // warm
                    continue;  // warm
                } else {
                    return xj2_0;  // warm
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
