// Sets the pitch of a stream's voice under the engine's mutex. Names are guesses.
#include "audio/AudioEngine.h"
#include "util/Opaque.h"

namespace nn::audio {
void SetVoicePitch(VoiceType* voice, float pitch);
}

// the engine as the streams see it
extern AudioEngine* gStreamEngine __asm__("gAudioUnk513A8");  // 0x71018513A8

void SetVoicePitchLocked(nn::audio::VoiceType* voice, f32 pitch)
    __asm__("_Z25SetVoicePitchLockedDCF540PN2nn5audio9VoiceTypeEf");  // 0x7100DCF540

// 0x7100DCF540
void SetVoicePitchLocked(nn::audio::VoiceType* voice, f32 pitch) {
    nn::os::MutexType* mutex = Opaque(gStreamEngine->mMutex.get());
    nn::os::LockMutex(mutex);
    nn::audio::SetVoicePitch(voice, pitch);
    nn::os::UnlockMutex(mutex);
}
