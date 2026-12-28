// Field-wise copy of a small parameter block (work3). Names are guesses.
#include "types.h"

struct Params {
    f32 m00;  // 0x00
    f32 m04;  // 0x04
    f32 m08;  // 0x08
    f32 m0C;  // 0x0C
    u32 m10;  // 0x10
    f32 m14;  // 0x14
    f32 m18;  // 0x18
    u8 m1C;   // 0x1C
    u8 m1D;   // 0x1D
    u8 m1E;   // 0x1E
};

void CopyParams(const Params* src, Params* dst)
    __asm__("_Z17CopyParams11D4AF4PK13Params11D4AF4PS_");  // 0x71011D4AF4

// 0x71011D4AF4
void CopyParams(const Params* src, Params* dst) {
    dst->m00 = src->m00;
    dst->m04 = src->m04;
    dst->m08 = src->m08;
    dst->m0C = src->m0C;
    dst->m10 = src->m10;
    dst->m14 = src->m14;
    dst->m18 = src->m18;
    dst->m1C = src->m1C;
    dst->m1D = src->m1D;
    dst->m1E = src->m1E;
}
