// Grows an axis-aligned box (min at +0, max at +0xC) to contain another box: extends it by the other's
// min and max corner, each like Box5DA860::Extend (BoxExtend5DA860.cpp). Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Point {
    f32 x, y, z;
};

struct BoxDABC78 {
    Point mMin;  // 0x0
    Point mMax;  // 0xC

    void Extend(const Point* p);
    void Extend(const BoxDABC78* box);  // 0x7100DABC78
};

static inline float32x4_t Load(const Point* v) {
    return vcombine_f32(vld1_f32(&v->x), vcreate_f32(*(const u32*)&v->z));
}

static inline void Store(Point* v, float32x4_t q) {
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}

inline void BoxDABC78::Extend(const Point* p) {
    float32x4_t max = Load(&mMax);
    float32x4_t pt = Load(p);
    float32x4_t lo = vminq_f32(vld1q_f32(&mMin.x), pt);
    float32x4_t hi = vmaxq_f32(max, pt);
    Store(&mMin, lo);
    Store(&mMax, hi);
}

// 0x7100DABC78
void BoxDABC78::Extend(const BoxDABC78* box) {
    Extend(&box->mMin);
    Extend(&box->mMax);
}
