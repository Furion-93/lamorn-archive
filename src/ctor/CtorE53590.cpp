// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4d {
    f64 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF540[] __asm__("g_71013BF540") __attribute__((aligned(8)));

struct ObjE53590 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
};

Floats4d GetE53590(ObjE53590* self);

// 0x7100E53590
Floats4d GetE53590(ObjE53590* self) {
    f64 v0 = self->mUnk00;
    f64 v1 = self->mUnk08;
    f64 v2 = At<f64>(G_71013BF540, 0);
    f64 t0 = v0 * v2;
    f64 v3 = self->mUnk10;
    f64 t1 = v1 * v2;
    f64 t2 = v3 * v2;
    return {t0, t1, t2, v3};
}
