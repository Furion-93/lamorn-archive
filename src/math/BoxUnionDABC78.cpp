// Grows an axis-aligned box (min at +0, max at +0xC) to contain another box: extends it by the other's
// min and max corner, each like Box::Extend (BoxExtend5DA860.cpp). Names are guesses.
#include <arm_neon.h>

#include "math/Types.h"

struct Box {
    Vec3 mMin;  // 0x0
    Vec3 mMax;  // 0xC

    void Extend(const Vec3* p);
    void Extend(const Box* box) __asm__("_ZN9BoxDABC786ExtendEPKS_");  // 0x7100DABC78
};

static inline float32x4_t Load(const Vec3* v) {
    return vcombine_f32(vld1_f32(&v->x), vcreate_f32(*(const u32*)&v->z));
}

static inline void Store(Vec3* v, float32x4_t q) {
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}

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
