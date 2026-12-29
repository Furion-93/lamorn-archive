// Grows an axis-aligned box (min at +0, max at +0xC) to contain another box: extends it by the other's
// min and max corner, each like Box::Extend (BoxExtend5DA860.cpp). Names are guesses.
#include <arm_neon.h>

#include "math/BoxSimd.h"
#include "math/Types.h"

struct Box {
    Vec3 mMin;  // 0x0
    Vec3 mMax;  // 0xC

    void Extend(const Vec3* p);
    void Extend(const Box* box) __asm__("_ZN9BoxDABC786ExtendEPKS_");  // 0x7100DABC78
};

inline void Box::Extend(const Vec3* p) {
    float32x4_t max = Load(&mMax);
    float32x4_t pt = Load(p);
    float32x4_t lo = vminq_f32(vld1q_f32(&mMin.x), pt);
    float32x4_t hi = vmaxq_f32(max, pt);
    Store(&mMin, lo);
    Store(&mMax, hi);
}

// 0x7100DABC78
void Box::Extend(const Box* box) {
    Extend(&box->mMin);
    Extend(&box->mMax);
}
