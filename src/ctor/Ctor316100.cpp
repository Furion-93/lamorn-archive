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

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
void Fn_7100316214(void*, f32) __asm__("Fn_7100316214");

struct Obj316100 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
};

u64 Get316100(Obj316100* self, u64 a1, u8* a2);

// 0x7100316100
u64 Get316100(Obj316100* self, u64 a1, u8* a2) {
    u32 v0 = (u32)self->mUnk00;
    f32 v1 = At<f32>(a2, 0x14);
    u8* t0 = (u8*)a2 + v0;
    f32 r0 = ((const SoundCurve*)t0)->Evaluate(v1, nullptr);
    Fn_7100316214((u8*)a2 + 0x18, r0);
    u32 v7 = (u32)self->mUnk01;
    u64 t21 = (u64)(G_71017B45E0) + ((u64)v7 << 3);
    u64 v8 = At<u64>((void*)t21, 0x0);
    return ((u64 (*)(void*, u64, void*))v8)((u8*)self + 0x2, a1, a2);
}
