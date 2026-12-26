// Fade::SetLevel and other small audio helpers. Names are guesses.
#include "audio/AudioTables.h"
#include "audio/Fade.h"

// 0x71009452E8
void Fade::SetLevel(f32 level) {
    AudioEngine* engine = gAudioEngine;
    if (engine == nullptr)
        return;
    f32 volume = engine->mMasterVolume;
    engine->mFadeLevel = level;
    nn::audio::SetSubMixVolume(&engine->mMasterMix, volume * level);
}

// state of an audio device (AudioDevice::mUnk18 + 0x38, atomic)
bool IsDeviceStateStopped(u8* device);  // 0x7100DCE594
bool IsDeviceStateRunning(u8* device);  // 0x7100DCE5A8

// 0x7100DCE594
bool IsDeviceStateStopped(u8* device) {  // hot
    return __atomic_load_n(device + 0x38, __ATOMIC_ACQUIRE) == 4;
}

// 0x7100DCE5A8
bool IsDeviceStateRunning(u8* device) {  // hot
    return __atomic_load_n(device + 0x38, __ATOMIC_ACQUIRE) == 1;
}

extern AudioBankSet gAudioBanks;  // 0x7101833090

// gAudioBanks.mBanks.Clear(), specialized for the global
[[gnu::always_inline]] inline void ClearBanks(AudioBankSet::Banks& banks) {
    for (TSharedPtr<AudioBank>*it = banks.mData, *end = banks.mData + banks.mCount; it != end; ++it)
        it->~TSharedPtr();
    banks.mCount = 0;
}

// 0x7100DC8A3C
void ClearAudioBankBanks() {  // hot 1
    ClearBanks(gAudioBanks.mBanks);
}
