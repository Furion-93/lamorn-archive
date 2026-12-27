// Sets the play state of a stream's voice under the engine's mutex. Names are guesses.
#include "audio/AudioEngine.h"
#include "util/Opaque.h"

// the engine as the streams see it
extern AudioEngine* gStreamEngine __asm__("gAudioUnk513A8");  // 0x71018513A8

void SetVoicePlayStateLocked(nn::audio::VoiceType* voice, nn::audio::VoiceType::PlayState state)
    __asm__("_Z29SetVoicePlayStateLocked5E68B0PN2nn5audio9VoiceTypeENS1_9PlayStateE");  // 0x71005E68B0

// 0x71005E68B0
void SetVoicePlayStateLocked(nn::audio::VoiceType* voice, nn::audio::VoiceType::PlayState state) {
    nn::os::MutexType* mutex = Opaque(gStreamEngine->mMutex.get());
    nn::os::LockMutex(mutex);
    nn::audio::SetVoicePlayState(voice, state);
    nn::os::UnlockMutex(mutex);
}
