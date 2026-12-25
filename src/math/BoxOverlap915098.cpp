// Overlap test of two axis-aligned boxes (min, max) done on 4-lane vectors. Names are guesses.
#include "types.h"
#include <arm_neon.h>

typedef f32 V4_915098 __attribute__((ext_vector_type(4), aligned(4)));
typedef s32 I4_915098 __attribute__((ext_vector_type(4)));

struct Box915098 {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

bool BoxesOverlap915098(const Box915098* a, const Box915098* b);  // 0x7100915098

// the max corner as a 4-lane vector with a zero fourth lane
static inline float32x4_t LoadMax915098(const Box915098* b) {
    return vcombine_f32(vld1_f32(&b->mMax[0]), vcreate_f32(*(const u32*)&b->mMax[2]));
}

// m: vector register numbers differ
// 0x7100915098
bool BoxesOverlap915098(const Box915098* a, const Box915098* b) {
    float32x4_t amax = LoadMax915098(a);
    float32x4_t bmax = LoadMax915098(b);
    float32x4_t amin = vld1q_f32(a->mMin);
    float32x4_t bmin = vld1q_f32(b->mMin);
    uint32x4_t m = vorrq_u32(vcgtq_f32(amin, bmax), vcgtq_f32(bmin, amax));
    uint32x4_t t = vsetq_lane_u32(0, m, 3);
    uint32x2_t sum = vadd_u32(vget_high_u32(t), vget_low_u32(m));
    sum = vpadd_u32(sum, sum);
    return vget_lane_u32(sum, 0) == 0;
}
