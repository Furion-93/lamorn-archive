// The voice of an AudioSlot: construction from the sound definition. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/Random.h"

extern const f32 kDecibelStep;  // 0x71013BEA00, 1 / 20

// SoundSource slot +0x20
struct SoundSourceFormat {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual u32 Format();
};

// a random number in [0, 1)
static inline f32 RandomUnit(u32* seed) {
    return RandomUnit(NextRandom(seed));
}

// 0x71000B9B9C
SlotVoiceData::SlotVoiceData(SlotVoice::Owner* item, AudioSlot* slot, u32 sound, u32* seed, f32 value, f32 offset)
    : SlotVoice(item, slot, sound, value), mSampleRate(GetSampleRate(mSound)), mUnk28(item->mUnk74),
      mUnk2C(item->mUnk7C), mPointsA(item->mPointsA), mPointsB(item->mPointsB) {
    if (s32* counter = mOwner->mCounter)
        counter[1]++;
    mFlags |= 1;

    Sound* s = nullptr;
    if (gAudioEngine && mSound != 0xFFFFFFFF) {
        s = &gAudioEngine->mSounds[mSound & 0xFFFF];
        if (s->mHandle != mSound)
            s = nullptr;
    }
    unk20 = 0;
    if (SoundSource* source = s->mSource.mPtr)
        unk20 = reinterpret_cast<SoundSourceFormat*>(source)->Format();
    s->mFlags = (s->mFlags & ~0x80u) | ((~mSlot->mFlags58 & 9) == 0) << 7;
    s->mFlags = (s->mFlags & ~0x200u) | ((mSlot->mFlags58 >> 11) & 1) << 9;
    s->mFlags = (s->mFlags & ~0x400u) | (mGroups > 1) << 10;

    f32 range = mOwner->mPitchRange;
    mPitch = __builtin_floorf(mOwner->mPitch + (RandomUnit(seed) * (range + range) - range));
    mDelay = mOwner->mDelay + RandomUnit(seed) * mOwner->mDelayRange;
    if (offset < 0.0f)
        offset = mOwner->mStart + (RandomUnit(seed) * mOwner->mStartRange + 0.0f);
    mOffset = offset;
    if (s->mVoiceCount == 0 || (s->mFlags & Sound::kStopping))
        s->mTime = offset;
    s->mPlayTime = offset;

    f32 volume = mOwner->mVolume;
    range = mOwner->mVolumeRange;
    f32 db = RandomUnit(seed) * (range + range) - range;
    f32 gain = 1.0f;
    if (!(__builtin_fabsf(db) < kDecibelStep))
        gain = __builtin_powf(10.0f, db * kDecibelStep);
    mVolume = volume * gain;

    SlotVoice::Owner* owner = mOwner;
    CurvePoints points;
    if (owner->mFalloff <= 1.0f && owner->mMinDistance < owner->mMaxDistance && owner->mFalloff >= -1.0f)
        MakeCurve(&points, owner->mMaxDistance - owner->mMinDistance, owner->mMinDistance, owner->mFalloff);
    mPoints = points;
}
