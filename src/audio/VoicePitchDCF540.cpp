// Set a voice's pitch under the audio lock of the object at 0x71018513A8. Names are guesses.
#include "audio/AudioEngine.h"
#include "util/Opaque.h"

namespace nn::audio {
void SetVoicePitch(VoiceType* voice, float pitch);
}

struct AudioLockOwner513A8 {
    u8 unk00[0x298];
    EngineMutex mMutex;  // 0x298
};

extern AudioLockOwner513A8* gAudioUnk513A8;  // 0x71018513A8

void SetVoicePitchLockedDCF540(nn::audio::VoiceType* voice, f32 pitch);  // 0x7100DCF540

// 0x7100DCF540
void SetVoicePitchLockedDCF540(nn::audio::VoiceType* voice, f32 pitch) {
    nn::os::MutexType* mutex = Opaque(gAudioUnk513A8->mMutex.get());
    nn::os::LockMutex(mutex);
    nn::audio::SetVoicePitch(voice, pitch);
    nn::os::UnlockMutex(mutex);
}
