// A line between two points (physics/Raycast.h).
#include "physics/Raycast.h"

// 0x71001E1950
void Segment::SetEnds(const AudioVec3* start, const AudioVec3* end) {
    mStart = *start;
    mEnd = *end;
    AudioVec3 delta = {mEnd.x - mStart.x, mEnd.y - mStart.y, mEnd.z - mStart.z};
    mDelta = delta;
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(delta))
        dir = NormalizedInline(delta);
    mDir = dir;
    mLength = FastSqrt(mDelta.y * mDelta.y + mDelta.x * mDelta.x + mDelta.z * mDelta.z);
}
