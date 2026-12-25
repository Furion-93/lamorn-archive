// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "audio/Curve.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001B3F50(void*, u64, f32) __asm__("Fn_71001B3F50");

struct Obj1B3E64 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_71001B3E64(Obj1B3E64* self, u64 a1, f32 f0) __asm__("Fn_71001B3E64");

// 0x71001B3E64
u64 Fn_71001B3E64(Obj1B3E64* self, u64 a1, f32 f0) {
    const SoundCurve* curve = (const SoundCurve*)((u8*)self->mUnk30 + 0x58);
    return Fn_71001B3F50(self, a1, curve->Evaluate(f0, nullptr));
}
