// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7101201F20(void*, u64, u64, u64) __asm__("Fn_7101201F20");

struct Obj1201E90;

void Fn_7101201E90(Obj1201E90* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101201E90");

// 0x7101201E90
void Fn_7101201E90(Obj1201E90* self, u64 a1, u64 a2, f32 f0) {
    u64 t0 = (u64)a1 - (u64)self;
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t3 = ((s64)t1 >> 3) + (t1 >> 63);
    u64 t5 = (t3 - 2) >> 1;
    u64 l2 = (u64)self + t5 * 0x2Cull;
    u64 l3 = t5 + 1;
    if (!((s64)t0 < (s64)0x2Dull)) {
        for (;;) {
            Fn_7101201F20(self, a2, t3, l2);
            u64 xj0_0 = JUNK_X(0);
            if ((u64)((u64)l3 - 1) != 0) {
                l2 = (u64)l2 - 0x2C;
                l3 = (u64)l3 - 1;
                continue;
            }
            break;
        }
    }
}
