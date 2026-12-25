// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ u64 j_; j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_71006ADB3C(void*, u64, u64, u64, f32) __asm__("Fn_71006ADB3C");
f32 Fn_7100789148(void*, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_7100789148");

struct Obj8112F4 {
    u8 mData[1];
};

f32 Fn_71008112F4(Obj8112F4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_71008112F4");

// 0x71008112F4
f32 Fn_71008112F4(Obj8112F4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    Fn_71006ADB3C(self, a1, a2, a7, f0);
    return Fn_7100789148(self, a3, a4, a1, JUNK_X(4), a5, a6, f0);
}
