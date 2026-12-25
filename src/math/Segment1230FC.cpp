// A segment from a start point along a direction: start, end = start + dir * length, end - start,
// the direction and the length. Names are guesses.
#include "types.h"

struct Vec3_1230FC {
    f32 x, y, z;
};

struct Segment1230FC {
    Vec3_1230FC mStart;  // 0x00
    Vec3_1230FC mEnd;    // 0x0C
    Vec3_1230FC mDelta;  // 0x18
    Vec3_1230FC mDir;    // 0x24
    f32 mLength;         // 0x30

    void Set(const Vec3_1230FC& start, const Vec3_1230FC& dir, f32 length);  // 0x71001230FC
};

// 0x71001230FC
void Segment1230FC::Set(const Vec3_1230FC& start, const Vec3_1230FC& dir, f32 length) {
    mStart = start;
    f32 dx = dir.x * length;
    f32 dy = dir.y * length;
    f32 dz = dir.z * length;
    f32 ex = dx + start.x;
    f32 ey = dy + start.y;
    f32 ez = dz + start.z;
    mEnd.x = ex;
    mEnd.y = ey;
    mEnd.z = ez;
    mDelta.x = ex - mStart.x;
    mDelta.y = ey - mStart.y;
    mDelta.z = ez - mStart.z;
    mDir = dir;
    mLength = length;
}
