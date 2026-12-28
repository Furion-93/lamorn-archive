// Projects a point onto a segment along its unit axis: the start or end point when the point lies
// before the start or past the end, otherwise start + axis * distance. Names are guesses.
#include "math/Types.h"

struct Segment {
    Vec3 mStart;  // 0x00
    Vec3 mAxis;   // 0x0C
    Vec3 mEnd;    // 0x18

    Vec3 Project(const Vec3& p) const
        __asm__("_ZNK13Segment438B887ProjectERK11Vec3_438B88");  // 0x7100438B88
};

// 0x7100438B88
Vec3 Segment::Project(const Vec3& p) const {
    Vec3 a = {p.x - mStart.x, p.y - mStart.y, p.z - mStart.z};
    f32 d = a.x * mAxis.x + a.y * mAxis.y + a.z * mAxis.z;
    if (d < 0.0f)
        return mStart;  // cold
    Vec3 b = {p.x - mEnd.x, p.y - mEnd.y, p.z - mEnd.z};
    f32 e = b.x * mAxis.x + mAxis.y * b.y + b.z * mAxis.z;
    if (e > 0.0f)
        return mEnd;
    f32 ox = mAxis.x * d;  // cold
    f32 oy = mAxis.y * d;  // cold
    f32 oz = mAxis.z * d;  // cold
    return {mStart.x + ox, mStart.y + oy, mStart.z + oz};  // cold
}
