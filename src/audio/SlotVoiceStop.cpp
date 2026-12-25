// Stopping a slot voice: release through the owner's release curve, or free the sound at once.
// Names are guesses.
#include "audio/SlotVoice.h"

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5

// 0x71000B8CD8
void SlotVoiceData::Stop() {
    AudioEngine* engine = gAudioEngine;
    if (mState == 0) {
        // never started: resume the sound so its voices are freed
        if (engine && mSound != 0xFFFFFFFF) {
            Sound* s = &engine->mSounds[mSound & 0xFFFF];
            if (s->mHandle == mSound) {
                u32 flags = s->mFlags;
                s->mFlags = flags & ~0x800u;
                if (s->mVoiceCount != 0 && !(flags & Sound::kStopping)) {
                    for (s32 index : s->voices()) {
                        if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData) {
                            VoiceSlot* slot = &engine->mVoiceSlots[index];
                            slot->mFlags = (slot->mFlags & ~VoiceSlot::kPauseWhenStarved) | ((flags >> 12) & 1);
                        }
                    }
                }
            }
        }
        mState = 4;
    } else {
        bool finished = false;
        if (mFlags & 2) {
            finished = true;
        } else if (engine && mSound != 0xFFFFFFFF) {
            Sound* s = &engine->mSounds[mSound & 0xFFFF];
            if (s->mHandle == mSound && s->mVoiceCount == 0)
                finished = true;
        }
        if (!finished && !(__builtin_fabsf(0.0f - mUnk2C) < kMinFrameTime)) {
            // release from the current level: the time on the release curve that has this level
            f32 time = 0.0f;
            if (mState == 1) {
                f32 level = mPointsA.Evaluate(mAttackTime);
                s32 n = mPointsB.mCount;
                if (n != 0 && level < mPointsB.mItems[0][1]) {
                    time = mPointsB.mItems[n - 1][0];
                    if (mPointsB.mItems[n - 1][1] < level && n > 1) {
                        for (s32 i = 1; i < n; i++) {
                            if (mPointsB.mItems[i][1] <= level) {
                                f32 x0 = mPointsB.mItems[i - 1][0];
                                f32 y0 = mPointsB.mItems[i - 1][1];
                                f32 t = (level - y0) * CurveRecip(mPointsB.mItems[i][1] - y0);
                                time = x0 + t * (mPointsB.mItems[i][0] - x0);
                                break;
                            }
                        }
                    }
                }
            }
            mReleaseTime = time;
            mState = 3;
            return;
        }
    }
    if (mSound != 0xFFFFFFFF) {
        gAudioEngine->ReleaseSound(mSound);
        mSound = 0xFFFFFFFF;
        s32* counter = mOwner->mCounter;
        if (counter && counter[1] > 0)
            counter[1]--;
    }
    unk20 = 0;
    mFlags &= ~1;
}
