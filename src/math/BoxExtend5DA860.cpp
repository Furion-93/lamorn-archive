// Grows an axis-aligned box (min at +0, max at +0xC) to contain a point. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Point5DA860 {
    f32 x, y, z;
};

struct Box5DA860 {
    Point5DA860 mMin;  // 0x0
    Point5DA860 mMax;  // 0xC

    void Extend(const Point5DA860* p);  // 0x71005DA860
};

static inline float32x4_t Load5DA860(const Point5DA860* v) {
    return vcombine_f32(vld1_f32(&v->x), vcreate_f32(*(const u32*)&v->z));
}

static inline void Store5DA860(Point5DA860* v, float32x4_t q) {
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}

// 0x71005DA860
void Box5DA860::Extend(const Point5DA860* p) {
    float32x4_t max = Load5DA860(&mMax);
    float32x4_t pt = Load5DA860(p);
    float32x4_t lo = vminq_f32(vld1q_f32(&mMin.x), pt);
    float32x4_t hi = vmaxq_f32(max, pt);
    Store5DA860(&mMin, lo);
    Store5DA860(&mMax, hi);
}
