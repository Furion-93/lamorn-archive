// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_7100170DD0(void*, void*, void*, void*, void*, void*) __asm__("Fn_7100170DD0");

struct Obj171B40;

Floats4f Init171B40(Obj171B40* self, u8* a1, u8* a2, u8* a3);

// 0x7100171B40
Floats4f Init171B40(Obj171B40* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc18[8];
    At<u64>(loc18, 0) = 0;
    Fn_7100170DD0(self, a1, a2, a3, loc18 + 0x4, loc18);
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = At<f32>(a1, 0);
    f32 v4 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v4;
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(loc18, 0);
    f32 t1 = v0 - v3;
    f32 t2 = v2 - v5;
    f32 v7 = At<f32>(a3, 0);
    f32 v8 = At<f32>(a3, 0x4);
    f32 t3 = v7 - v3;
    f32 t4 = v8 - v4;
    f32 t5 = t0 * v6;
    f32 t6 = At<f32>(a3, 0x8) - v5;
    f32 t7 = t1 * v6;
    f32 t8 = t2 * v6;
    f32 t9 = v4 + t5;
    f32 v10 = At<f32>(loc18, 0x4);
    f32 t10 = v3 + t7;
    f32 t11 = v5 + t8;
    f32 t12 = t3 * v10;
    f32 t13 = t4 * v10;
    f32 t14 = t6 * v10;
    return {t10 + t12, t9 + t13, t11 + t14, t14};
}
