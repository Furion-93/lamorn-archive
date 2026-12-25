// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71012622A0(u64, void*) __asm__("Fn_71012622A0");
u64 Fn_Init1263B70(u64, void*) __asm__("_Z11Init1263B70P10Obj1263B70mf");
void Fn_Init1263C00(u64, u64, void*) __asm__("_Z11Init1263C00P10Obj1263C00PhS1_");

struct Obj12622A0 {
    u8 mData[1];
};

void Init12622A0(Obj12622A0* self, u8* a1, f32 f0);

// 0x71012622A0
void Init12622A0(Obj12622A0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x28ull) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x1A3ull) {
                Fn_Init1263B70(l2, a1);
                return;
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t2 = (u64)(t1 >> 5);
                u64 t3 = (u64)(l2 + t2 * 0x14ull);
                Fn_Init1263C00(l2, t3, (u8*)a1 - 0x14);
                f32 v0 = At<f32>((void*)t3, 0x10);
                void* m3;
                u64 l4 = (u64)((u64)a1 - 0x28);
                u64 l5 = l2;
                for (;;) {
                    u64 l6 = l5;
                    u64 l7 = l5;
                    for (;;) {
                        f32 v1 = At<f32>((void*)l7, 0x24);
                        if (v1 < v0) {
                            u64 nl6 = (u64)((u64)l6 + 0x14);
                            u64 nl7 = (u64)((u64)l7 + 0x14);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l8 = (u64)((u64)l4 + 0x14);
                    for (;;) {
                        f32 v2 = At<f32>((void*)l8, -0x4);
                        if (v0 < v2) {
                            l8 = (u64)((u64)l8 - 0x14);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l7 + 0x14) >= (u64)((u64)l8 - 0x14)) {
                        m3 = (u8*)l6 + 0x14;
                        break;
                    } else {
                        u64 v3 = At<u64>((void*)l7, 0x14);
                        u64 v4 = At<u64>((void*)l7, 0x1C);
                        u32 v5 = At<u32>((void*)l7, 0x24);
                        At<u64>(frame, 0x8) = v3;
                        At<u64>(frame, 0x10) = v4;
                        At<u32>(frame, 0x18) = v5;
                        u64 v6 = At<u64>((void*)l8, -0x14);
                        u64 v7 = At<u64>((void*)l8, -0xC);
                        u32 v8 = At<u32>((void*)l8, -0x4);
                        At<u32>((void*)l7, 0x24) = v8;
                        At<u64>((void*)l7, 0x14) = v6;
                        At<u64>((void*)l7, 0x1C) = v7;
                        At<u32>((void*)l8, -0x4) = v5;
                        At<u64>((void*)l8, -0x14) = v3;
                        At<u64>((void*)l8, -0xC) = v4;
                        u64 nl4 = (u64)((u64)l8 - 0x28);
                        u64 nl5 = (u64)((u64)l7 + 0x14);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                f32 r2 = Fn_71012622A0(l2, m3);
                u64 xj2_0 = JUNK_X(0);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m3);
                if ((s64)t4 > (s64)0x27ull) {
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
                    return;
                }
            }
        }
    } else {
        return;
    }
}
