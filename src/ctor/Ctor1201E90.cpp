// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7101201F20(void*, u64, u64, u64) __asm__("Fn_7101201F20");

struct Obj1201E90 {
    u8 mData[1];
};

void Fn_7101201E90(Obj1201E90* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101201E90");

// 0x7101201E90
void Fn_7101201E90(Obj1201E90* self, u64 a1, u64 a2, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u64 t4 = (u64)(t3 - 0x2ull);
    u64 t5 = (u64)(t4 >> 1);
    u64 t6 = (u64)((u64)(u64)self + t5 * 0x2Cull);
    u64 t7 = (u64)(t5 + 0x1ull);
    u64 l2 = t6;
    u64 l3 = t7;
    if (!((s64)t0 < (s64)0x2Dull)) {
        for (;;) {
            Fn_7101201F20(self, a2, t3, l2);
            u64 xj0_0 = JUNK_X(0);
            if ((u64)((u64)l3 - 0x1) != 0) {
                u64 nl2 = (u64)((u64)l2 - 0x2C);
                u64 nl3 = (u64)((u64)l3 - 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
