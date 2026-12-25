// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7101263D70(u64, void*) __asm__("Fn_7101263D70");
u64 Fn_7101264070(u64, void*) __asm__("Fn_7101264070");
void Fn_7101264150(u64, u64, void*) __asm__("Fn_7101264150");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1263D70 {
    u8 mData[1];
};

u64 Fn_7101263D70(Obj1263D70* self, u8* a1, f32 f0) __asm__("Fn_7101263D70");

// 0x7101263D70
u64 Fn_7101263D70(Obj1263D70* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x70ull) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x497ull) {
                return Fn_7101264070(l2, a1);
            } else {
                u64 t1 = (u64)(l3 >> 3);
                u64 t2 = (u64)(((unsigned __int128)(u64)t1 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
                u64 t3 = (u64)(t2 >> 1);
                u64 t4 = (u64)(l2 + t3 * 0x38ull);
                Fn_7101264150(l2, t4, (u8*)a1 - 0x38);
                u32 v0 = At<u32>((void*)t4, 0x30);
                void* m3;
                u64 l4 = l2;
                u64 l5 = (u64)((u64)a1 - 0x70);
                for (;;) {  // warm
                    u64 l6 = l4;  // cold
                    u64 l7 = l4;  // cold
                    for (;;) {  // cold
                        u32 v1 = At<u32>((void*)l6, 0x68);  // cold
                        if ((s32)v1 < (s32)v0) {  // cold
                            u64 nl6 = (u64)((u64)l6 + 0x38);  // cold
                            u64 nl7 = (u64)((u64)l7 + 0x38);  // cold
                            l6 = nl6;  // cold
                            l7 = nl7;  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    u64 l8 = (u64)((u64)l5 + 0x38);  // cold
                    for (;;) {  // cold
                        u32 v2 = At<u32>((void*)l8, -0x8);  // cold
                        if ((s32)v0 < (s32)v2) {  // cold
                            l8 = (u64)((u64)l8 - 0x38);  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    if ((u64)((u64)l6 + 0x38) >= (u64)((u64)l8 - 0x38)) {  // cold
                        m3 = (u8*)l7 + 0x38;  // cold
                        break;  // cold
                    } else {
                        Fn_memcpy((frame + 0x8), (u8*)l6 + 0x38, 0x38);  // cold
                        Fn_memcpy((u8*)l6 + 0x38, (u8*)l8 - 0x38, 0x35);  // cold
                        Fn_memcpy((u8*)l8 - 0x38, (frame + 0x8), 0x35);  // cold
                        u64 nl4 = (u64)((u64)l6 + 0x38);  // cold
                        u64 nl5 = (u64)((u64)l8 - 0x70);  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;  // cold
                    }
                }
                f32 r5 = Fn_7101263D70(l2, m3);
                u64 xj5_0 = JUNK_X(0);
                u64 t5 = (u64)((u64)(u64)a1 - (u64)(u64)m3);
                if ((s64)t5 > (s64)0x6Full) {
                    f32 nl0 = r5;
                    u64 nl1 = xj5_0;
                    u64 nl2 = (u64)(u64)m3;
                    u64 nl3 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return xj5_0;
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
