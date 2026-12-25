// The box of a shape (virtual +0x10) transformed by the 3x4 matrix the owner keeps at +0x08: each
// row's minimum and maximum over the box corners, summed per row. An empty box (some extent below
// zero) is returned as it is. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Vec3B55FC4 {
    f32 x, y, z;
};
struct BoxB55FC4 {
    Vec3B55FC4 mMin;
    Vec3B55FC4 mMax;
};

class TransformedBoxB55FC4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual const BoxB55FC4* GetLocalBox();  // +0x10

    BoxB55FC4 GetBox();  // 0x7100B55FC4

    f32 mMtx[3][4];  // 0x08
};

// a - b >= 0 ? b : a
static inline f32 SelMin(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

static inline float32x4_t PointB55FC4(const f32* p) {
    return vcombine_f32(vld1_f32(p), vset_lane_f32(p[2], vdup_n_f32(1.0f), 0));
}

static inline float32x2_t RowSumB55FC4(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

static inline void ExtentB55FC4(float32x4_t lo, float32x4_t hi, const f32* row, f32* mn, f32* mx) {
    float32x4_t r = vld1q_f32(row);
    float32x4_t a = vmulq_f32(r, lo);
    float32x4_t b = vmulq_f32(r, hi);
    *mn = vget_lane_f32(RowSumB55FC4(vminq_f32(a, b)), 0);
    *mx = vget_lane_f32(RowSumB55FC4(vmaxq_f32(a, b)), 0);
}

// M: the original loads the rows in the order 1, 2, 0 and pairs min x/y and max x/y into 64-bit stores
// (min y/z and max y/z here); the rest is the same up to scheduling.
// 0x7100B55FC4
BoxB55FC4 TransformedBoxB55FC4::GetBox() {
    const BoxB55FC4* box = GetLocalBox();
    f32 dx = box->mMax.x - box->mMin.x;
    f32 dy = box->mMax.y - box->mMin.y;
    f32 dz = box->mMax.z - box->mMin.z;
    if (SelMin(SelMin(dx, dy), dz) < 0.0f)
        return *box;  // cold
    float32x4_t lo = PointB55FC4(&box->mMin.x);
    float32x4_t hi = PointB55FC4(&box->mMax.x);
    BoxB55FC4 r;
    ExtentB55FC4(lo, hi, mMtx[0], &r.mMin.x, &r.mMax.x);
    ExtentB55FC4(lo, hi, mMtx[1], &r.mMin.y, &r.mMax.y);
    ExtentB55FC4(lo, hi, mMtx[2], &r.mMin.z, &r.mMax.z);
    return r;
}
