// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};


struct ObjD9CCE0 {
    u8 mData[1];
};

Floats4f InitD9CCE0(ObjD9CCE0* self, f32 f0, f32 f1) __asm__("_Z10InitD9CCE0P9ObjD9CCE0");

// 0x7100D9CCE0
Floats4f InitD9CCE0(ObjD9CCE0* self, f32 f0, f32 f1) {
    return {f0, f1, 0.0f, 0.0f};
}
