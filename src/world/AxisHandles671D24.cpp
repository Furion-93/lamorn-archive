// Gives a pair of angles to the pose of a character through four clips that only stand for inputs: scaled by 1/60 and
// 1/45 and clamped to [-1, 1] unless the options say that this is done already. Names are guesses.
#include "math/Types.h"
#include "ui/CharacterPose.h"

struct Options {
    u8 _00[0x60];
    bool mNormalized;  // 0x60
};

void SetInputAngles(const s32* clips, AnimatedCharacter* character, const Vec2* in, const Options* opts)
    __asm__("_Z15ApplyAxes671D24PKiP11Model671D24PK11Vec2_671D24PK13Options671D24");

// W: 208 differences (callee-saved registers, the normalising and RunOps blocks are not out of line);
// equiv: 100 % covered, 3 of 65 inputs differ, all with clips of more than 2 values, which read past
// the 2 values into the stack frame (different in both builds)
// 0x7100671D24
void SetInputAngles(const s32* clips, AnimatedCharacter* character, const Vec2* in, const Options* opts) {  // hot
    Vec2 v = *in;
    if (!opts->mNormalized) {
        f32 x = v.x / 60.0f;  // cold
        f32 y = v.y / 45.0f;  // cold
        x = -1.0f - x >= 0.0f ? -1.0f : x;  // cold
        x = x - 1.0f >= 0.0f ? 1.0f : x;    // cold
        y = -1.0f - y >= 0.0f ? -1.0f : y;  // cold
        y = y - 1.0f >= 0.0f ? 1.0f : y;    // cold
        v.x = x;  // cold
        v.y = y;  // cold
    }
    const u32* values = (const u32*)&v;
    for (s32 k = 0; k < 4; k++) {
        s32 index = clips[k];
        const CharacterAsset* asset = character->mAsset;
        if (index < 0)
            continue;
        if (index >= asset->mNumClips)
            continue;
        const auto* clip = (const CharacterAsset::InputClip*)asset->mClips[index];
        if (!clip)
            continue;
        if (!clip->IsInput())
            continue;
        if (clip->mCount < 1)
            continue;
        CharacterPose* pose = character->GetPose();
#pragma nounroll
        for (s64 i = 0; i < clip->mCount; i++) {
            SetPoseNumber(pose, clip->mValues[i], values[i]);
        }
    }
}
