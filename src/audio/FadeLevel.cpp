// Fade::SetLevel and other small audio helpers. Names are guesses.
#include "audio/AudioTables.h"
#include "audio/Fade.h"
#include "util/Atomic.h"

// 0x71009452E8
void Fade::SetLevel(f32 level) {
    AudioEngine* engine = gAudioEngine;
    if (engine == nullptr)
        return;
    f32 volume = engine->mMasterVolume;
    engine->mFadeLevel = level;
    nn::audio::SetSubMixVolume(&engine->mMasterMix, volume * level);
}

// behind AudioDevice::mUnk18
struct DeviceState {
    enum State : u8 { kRunning = 1, kStopped = 4 };

    u8 _00[0x38];
    u8 mState;  // 0x38, State, atomic
};
bool IsDeviceStateStopped(DeviceState* device) __asm__("_Z20IsDeviceStateStoppedPh");  // 0x7100DCE594
bool IsDeviceStateRunning(DeviceState* device) __asm__("_Z20IsDeviceStateRunningPh");  // 0x7100DCE5A8

// 0x7100DCE594
bool IsDeviceStateStopped(DeviceState* device) {  // hot
    return LoadAcquire(&device->mState) == DeviceState::kStopped;
}

// 0x7100DCE5A8
bool IsDeviceStateRunning(DeviceState* device) {  // hot
    return LoadAcquire(&device->mState) == DeviceState::kRunning;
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
