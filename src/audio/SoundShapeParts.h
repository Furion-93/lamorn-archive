#pragma once
// The capsule and the segment of a sound, and the nearest point on them. Names are guesses.
#include "math/Vectors.h"
#include "types.h"

extern const f32 kFadeEpsilon;   // 0x71013BEE0C, 1e-4

// a capsule around the segment start + dir * t, |t| <= half length
struct CapsuleShape {
    AudioVec3 mStart;
    AudioVec3 mDir;
    f32 mHalfLength;
    f32 mRadius;
};

// a capsule around the segment a..b
struct SegmentShape {
    AudioVec3 mA;
    AudioVec3 mB;
    f32 mRadius;
};

AudioVec3 CapsuleClosest(const CapsuleShape* capsule, const AudioVec3* p);  // 0x7100365324
AudioVec3 SegmentClosest(const SegmentShape* segment, const AudioVec3* p);  // 0x7100365470
