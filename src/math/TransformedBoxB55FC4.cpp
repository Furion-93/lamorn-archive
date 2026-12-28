// The box of a shape (virtual +0x10) transformed by the 3x4 matrix the owner keeps at +0x08: each
// row's minimum and maximum over the box corners, summed per row. An empty box (some extent below
// zero) is returned as it is. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Vec3 {
    f32 x, y, z;
};
struct Box {
    Vec3 mMin;
    Vec3 mMax;
};

class TransformedBoxB55FC4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual const Box* GetLocalBox();  // +0x10

    Box GetBox() __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");  // 0x7100B55FC4

    f32 mMtx[3][4];  // 0x08
};

// a - b >= 0 ? b : a
static inline f32 SelMin(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

static inline float32x4_t Point(const f32* p) {
    return vcombine_f32(vld1_f32(p), vset_lane_f32(p[2], vdup_n_f32(1.0f), 0));
}

static inline float32x2_t RowSum(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

static inline void Extent(float32x4_t lo, float32x4_t hi, const f32* row, f32* mn, f32* mx) {
    float32x4_t r = vld1q_f32(row);
    float32x4_t a = vmulq_f32(r, lo);
    float32x4_t b = vmulq_f32(r, hi);
    *mn = vget_lane_f32(RowSum(vminq_f32(a, b)), 0);
    *mx = vget_lane_f32(RowSum(vmaxq_f32(a, b)), 0);
}

// M: the original loads the rows in the order 1, 2, 0 and pairs min x/y and max x/y into 64-bit stores
// (min y/z and max y/z here); the rest is the same up to scheduling.
// 0x7100B55FC4
Box TransformedBoxB55FC4::GetBox() {
    const Box* box = GetLocalBox();
    f32 dx = box->mMax.x - box->mMin.x;
    f32 dy = box->mMax.y - box->mMin.y;
    f32 dz = box->mMax.z - box->mMin.z;
    if (SelMin(SelMin(dx, dy), dz) < 0.0f)
        return *box;  // cold
    float32x4_t lo = Point(&box->mMin.x);
    float32x4_t hi = Point(&box->mMax.x);
    Box r;
    Extent(lo, hi, mMtx[0], &r.mMin.x, &r.mMax.x);
    Extent(lo, hi, mMtx[1], &r.mMin.y, &r.mMax.y);
    Extent(lo, hi, mMtx[2], &r.mMin.z, &r.mMax.z);
    return r;
}
