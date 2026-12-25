// A segment between two points with its direction and length (a capsule's axis). Names are guesses.
#include "audio/AudioVec.h"

struct SoundSegment {
    AudioVec3 mA;
    AudioVec3 mB;
    AudioVec3 mDelta;  // b - a
    AudioVec3 mDir;    // delta normalized, 0 when it is not finite or too short
    f32 mLength;
};

void InitSoundSegment(SoundSegment* seg, const AudioVec3* a, const AudioVec3* b);  // 0x71001E1950

void InitSoundSegment(SoundSegment* seg, const AudioVec3* a, const AudioVec3* b) {
    seg->mA = *a;
    seg->mB = *b;
    AudioVec3 d = {seg->mB.x - seg->mA.x, seg->mB.y - seg->mA.y, seg->mB.z - seg->mA.z};
    seg->mDelta = d;
    AudioVec3 n = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(d))
        n = NormalizedInline(d);
    seg->mDir = n;
    seg->mLength = FastSqrt(seg->mDelta.y * seg->mDelta.y + seg->mDelta.x * seg->mDelta.x + seg->mDelta.z * seg->mDelta.z);
}
