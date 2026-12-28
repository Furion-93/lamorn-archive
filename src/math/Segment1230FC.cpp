// A line from a start along a direction (physics/Raycast.h).
#include "physics/Raycast.h"

// 0x71001230FC
void Segment::Set(const AudioVec3& start, const AudioVec3& dir, f32 length) {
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
