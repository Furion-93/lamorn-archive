// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 SiftDown(void*, u64, u64) __asm__("Fn_71009E9160");

struct Obj9E90E0;

void Fn_71009E90E0(Obj9E90E0* self, u64 a1, f32 f0) __asm__("Fn_71009E90E0");

// 0x71009E90E0
void Fn_71009E90E0(Obj9E90E0* self, u64 a1, f32 f0) {
    u64 t0 = (u64)a1 - (u64)self;
    u64 t3 = (s64)t0 / 56;
    if (!((s64)t0 < (s64)0x39ull)) {
        u64 t5 = (t3 - 2) >> 1;
        u64 l2 = (u64)self + t5 * 0x38ull;
        u64 l3 = t5 + 1;
        for (;;) {
            SiftDown(self, t3, l2);
            u64 xj0_0 = JUNK_X(0);
            if ((u64)((u64)l3 - 1) != 0) {
                l2 = (u64)l2 - 0x38;
                l3 = (u64)l3 - 1;
                continue;
            }
            break;
        }
    }
}
