// Set a voice's play state under the audio lock of the object at 0x71018513A8. Names are guesses.
#include "audio/AudioEngine.h"
#include "util/Opaque.h"

struct AudioLockOwner5E68B0 {
    u8 unk00[0x298];
    EngineMutex mMutex;  // 0x298
};

extern AudioLockOwner5E68B0* gAudioUnk513A8;  // --- 0x71018513A8

void SetVoicePlayStateLocked5E68B0(nn::audio::VoiceType* voice, nn::audio::VoiceType::PlayState state);  // 0x71005E68B0

// 0x71005E68B0
void SetVoicePlayStateLocked5E68B0(nn::audio::VoiceType* voice, nn::audio::VoiceType::PlayState state) {
    nn::os::MutexType* mutex = Opaque(gAudioUnk513A8->mMutex.get());
    nn::os::LockMutex(mutex);
    nn::audio::SetVoicePlayState(voice, state);
    nn::os::UnlockMutex(mutex);
}
