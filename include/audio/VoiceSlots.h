#pragma once
// The voice slot state machine, inlined into AudioEngine::UpdateVoiceSlots (0x7100DC9BFC) and
// AudioEngine::UpdateVoices (0x71007932A8). The original inlines StopVoiceSlot and Sound::Stop only into
// the first one (PGO); kInline reproduces that per caller.
#include "audio/AudioEngine.h"

#define STOP_VOICE_SLOT(i)                      do {                                            if constexpr (kInline)                          StopVoiceSlot(i);                       else                                            [[clang::noinline]] StopVoiceSlot(i);     } while (0)

#define STOP_SOUND(sound)                        do {                                             if constexpr (kInline)                           sound->Stop(this);                       else                                             [[clang::noinline]] sound->Stop(this);     } while (0)

// -> the number of free slots
template <bool kInline>
[[gnu::always_inline]] inline s32 AudioEngine::ProcessVoiceSlots() {
    s32 free = 0;
    for (s32 i = 0; i < mVoiceSlots.mCount; i++) {
        VoiceSlot* slot = &mVoiceSlots[i];
        nn::audio::VoiceType* voice = &mVoiceTypes[i];
        switch (slot->mState) {
        case VoiceSlot::Starting:
            nn::audio::SetVoicePlayState(voice, nn::audio::VoiceType::PlayState_Started);
            slot->mState = VoiceSlot::Playing;
            break;
        case VoiceSlot::Pausing:
            nn::audio::SetVoicePlayState(voice, nn::audio::VoiceType::PlayState_Paused);
            slot->mState = VoiceSlot::Paused;
            break;
        case VoiceSlot::Playing:
            if (nn::audio::IsVoiceDroppedFlagOn(voice))
                OnVoiceDropped(i);
            else if (slot->mSound == Sound::kNoSound)
                STOP_VOICE_SLOT(i);
            else
                slot->mState = VoiceSlot::Running;
            break;
        case VoiceSlot::Running: {
            if (nn::audio::IsVoiceDroppedFlagOn(voice)) {
                OnVoiceDropped(i);
                break;
            }
            if (slot->mSound == Sound::kNoSound) {
                STOP_VOICE_SLOT(i);
                break;
            }
            if (nn::audio::GetVoicePlayState(voice) == nn::audio::VoiceType::PlayState_Stopped) {
                if (Sound* sound = SoundOf(slot)) {
                    STOP_SOUND(sound);
                    slot->mSound = Sound::kNoSound;
                }
                break;
            }
            const nn::audio::WaveBuffer* buffer = nn::audio::GetReleasedWaveBuffer(voice);
            if (!buffer) {
                if (slot->mFlags & VoiceSlot::kPauseWhenStarved) {
                    nn::audio::SetVoicePlayState(voice, nn::audio::VoiceType::PlayState_Paused);
                    slot->mState = VoiceSlot::Paused;
                }
                break;
            }
            slot->mQueued--;
            if (Sound* sound = SoundOf(slot)) {
                if (buffer->isEndOfStream) {
                    [[clang::always_inline]] sound->Stop(this);
                } else {
                    if (nn::audio::GetWaveBufferCount(voice) > 0)
                        break;
                    SoundSource* source = sound->mSource.mPtr;
                    if (!source) {
                        STOP_SOUND(sound);
                    } else {
                        if (!source->IsFinished()) {
                            source->FeedNext();
                            break;
                        }
                        STOP_SOUND(sound);
                    }
                }
                slot->mSound = Sound::kNoSound;
            }
            break;
        }
        case VoiceSlot::Paused:
            if (nn::audio::IsVoiceDroppedFlagOn(voice)) {
                OnVoiceDropped(i);
            } else if (slot->mSound == Sound::kNoSound) {
                STOP_VOICE_SLOT(i);
            } else if (!(slot->mFlags & VoiceSlot::kPauseWhenStarved)) {
                nn::audio::SetVoicePlayState(voice, nn::audio::VoiceType::PlayState_Started);
                slot->mState = VoiceSlot::Running;
            }
            break;
        case VoiceSlot::Stopping:
            if (nn::audio::GetVoicePlayState(voice) != nn::audio::VoiceType::PlayState_Stopped)
                nn::audio::SetVoicePlayState(voice, nn::audio::VoiceType::PlayState_Stopped);
            slot->mState = VoiceSlot::Stopped;
            break;
        case VoiceSlot::Stopped:
            nn::audio::GetReleasedWaveBuffer(voice);
            if (nn::audio::GetWaveBufferCount(voice) > 0 && slot->mFlushes > 0) {
                nn::audio::FlushWaveBuffers(voice);
                slot->mQueued = 0;
                slot->mFlushes--;
            } else {
                nn::audio::ReleaseVoiceSlot(config(), voice);
                if (slot->mFlags & VoiceSlot::kHasSplitter)
                    nn::audio::ReleaseSplitter(config(), &slot->mSplitter);
                slot->Reset();
            }
            break;
        }
        if (mVoiceSlots[i].mState == VoiceSlot::Free)
            free++;
    }
    return free;
}
