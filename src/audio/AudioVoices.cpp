// AudioEngine::UpdateVoices: the voice slots plus the voice limit, which moves one step towards its
// target every 0.1 s. Names are guesses.
// UpdateVoices: tools/synth/UpdateVoices7932A8.py, equiv.py --real --no-step-in: REAL-EQUAL (100 % / 100 %).
#include "audio/VoiceSlots.h"

// 0x71007932A8
void AudioEngine::UpdateVoices(f32 dt) {
    ProcessVoiceSlots<false>();
    UpdateVoiceLimit(dt);
}

inline void AudioEngine::UpdateVoiceLimit(f32 dt) {
    u32 target = mVoiceLimitTarget;
    if (mVoiceLimitTimer <= 0.0f) {
        mVoiceLimit = target;
        return;
    }
    mVoiceLimitTimer -= dt;
    if (mVoiceLimitTimer > 0.0f)
        return;
    if (mVoiceLimit < target)
        mVoiceLimit++;
    else if (mVoiceLimit != target)
        mVoiceLimit--;
    mVoiceLimitTimer = mVoiceLimit == target ? 0.0f : 0.1f;
}

// 0x710079388C (Sound::Stop, inline in the header)
void __decomp_keep_Sound_Stop(Sound* sound, AudioEngine* engine) {
    [[clang::noinline]] sound->Stop(engine);
}

// 0x710079372C: the renderer dropped a voice: lower the voice limit below the number of voices still
// playing and kill the sound that owned it
void AudioEngine::OnVoiceDropped(s32 index) {
    VoiceSlot* slot = index >= 0 && index < mVoiceSlots.mCount ? &mVoiceSlots[index] : nullptr;
    if (!mVoiceTypes || !slot)
        return;
    nn::audio::VoiceType* voice = &mVoiceTypes[index];
    s32 alive = 0;
    for (s32 i = 0; i < mVoiceSlots.mCount; i++) {
        s8 state = mVoiceSlots[i].mState;
        if (state != VoiceSlot::Free && state <= VoiceSlot::Paused)
            alive += !nn::audio::IsVoiceDroppedFlagOn(&mVoiceTypes[i]);
    }
    nn::audio::ResetVoiceDroppedFlag(voice);
    nn::audio::FlushWaveBuffers(voice);
    LowerVoiceLimit(alive);
    if (Sound* sound = SoundOf(slot)) {
        sound->Kill(this);
        return;
    }
    nn::audio::SetVoicePlayState(voice, nn::audio::VoiceType::PlayState_Stopped);
    slot->mState = VoiceSlot::Stopped;
}
