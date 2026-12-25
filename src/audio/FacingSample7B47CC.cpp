// Records how much the direction from an object to another one points down (0..1, scaled), in the
// object's next sample slot. Names are guesses.
#include "audio/SoundShape.h"

void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

struct Placement7B47CC {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct Body7B47CC {
    u8 _00[0x38];
    Placement7B47CC* mPlacement;  // 0x38
};

struct Located7B47CC {
    u8 _00[0x20];
    Body7B47CC* mBody;  // 0x20
};

struct Samples7B47CC {
    s32 mCount;       // 0x00
    f32 mValues[2];   // 0x04
    s32 mState;       // 0x0C

    void Push(f32 v) {
        mValues[mCount] = v;
        mCount++;
        mState = 3;
    }
};

struct FacingSampler7B47CC : Located7B47CC {
    u8 _28[0x94 - 0x28];
    Samples7B47CC mSamples;  // 0x94
    u8 _A4[4];
    u8 mActive;       // 0xA8

    void Sample(const Located7B47CC* other, f32 scale);  // 0x71007B47CC
};

// m: the original folds the sample block address into a pre-indexed load; load scheduling differs
// 0x71007B47CC
void FacingSampler7B47CC::Sample(const Located7B47CC* other, f32 scale) {
    if (!mActive)
        return;
    const AudioVec3& a = other->mBody->mPlacement->mPos;
    const AudioVec3& b = mBody->mPlacement->mPos;
    AudioVec3 n;
    AudioVec3 d = {a.x - b.x, a.y - b.y, a.z - b.z};
    NormalizedSafe(&n, &d);
    f32 down = n.x * 0.0f + n.y * -1.0f + n.z * 0.0f;
    mSamples.Push((down + 1.0f) * 0.5f * scale);
}
