// Notes how far the direction from an enemy to another object points down (0 up .. 1 down, times a scale) in the next
// of its two samples; the script node VFBCore_TelegraphAndCacheStunNetTime uses it. Not sound. Names are guesses.
#include "audio/SoundShape.h"
#include "game/EntityComponent.h"
#include "math/Normalize.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

struct Samples {
    s32 mCount;      // 0x00
    f32 mValues[2];  // 0x04
    s32 mState;      // 0x0C

    void Push(f32 v) {
        mValues[mCount] = v;
        mCount++;
        mState = 3;
    }
};

struct StunNetSampler : EntityComponent {
    u8 _28[0x94 - 0x28];
    Samples mSamples;  // 0x94
    u8 _A4[4];
    u8 mActive;        // 0xA8

    void Sample(const EntityComponent* other, f32 scale)
        __asm__("_ZN19FacingSampler7B47CC6SampleEPK13Located7B47CCf");  // 0x71007B47CC
};

// 0x71007B47CC
void StunNetSampler::Sample(const EntityComponent* other, f32 scale) {
    if (!mActive)
        return;
    const AudioVec3& a = other->mEntity->mPlace->mPosition;
    const AudioVec3& b = mEntity->mPlace->mPosition;
    AudioVec3 n;
    f32 dz = a.z - b.z;
    AudioVec3 d = {a.x - b.x, a.y - b.y, dz};
    NormalizedSafe(&n, &d);
    f32 down = n.x * 0.0f + n.y * -1.0f + n.z * 0.0f;
    f32 share = (down + 1.0f) * 0.5f;
    mSamples.Push(share * scale);
}
