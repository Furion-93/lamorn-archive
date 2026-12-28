// Copies eleven floats field by field (each load/store pair separate). Names are guesses.
#include "types.h"

struct Floats11 {
    f32 v[11];
};

void CopyFloats11(const Floats11* src, Floats11* dst)
    __asm__("_Z18CopyFloats11A14324PK14Floats11A14324PS_");  // 0x7100A14324

// 0x7100A14324
void CopyFloats11(const Floats11* src, Floats11* dst) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    dst->v[6] = src->v[6];
    dst->v[7] = src->v[7];
    dst->v[8] = src->v[8];
    dst->v[9] = src->v[9];
    dst->v[10] = src->v[10];
}
