// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4d {
    f64 f0, f1, f2, f3;
};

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
    f64 k = At<f64>(G_71013BF540, 0);
    f64 x = v0 * k;
    f64 y = v1 * k;
    f64 v3 = self->mUnk10;
    asm("" : "+w"(k));
    return {x, y, v3 * k, v3};
}
