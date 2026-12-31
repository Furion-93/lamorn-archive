// Sets the play state of a stream's voice under the engine's mutex. Names are guesses.
#include "audio/AudioEngine.h"
#include "util/Mutex.h"
#include "util/Opaque.h"

// the engine as the streams see it
extern AudioEngine* gStreamEngine __asm__("gAudioUnk513A8");  // 0x71018513A8

void SetVoicePlayStateLocked(nn::audio::VoiceType* voice, nn::audio::VoiceType::PlayState state)
    __asm__("_Z29SetVoicePlayStateLocked5E68B0PN2nn5audio9VoiceTypeENS1_9PlayStateE");  // 0x71005E68B0

// 0x71005E68B0
void SetVoicePlayStateLocked(nn::audio::VoiceType* voice, nn::audio::VoiceType::PlayState state) {
    ScopedLock lock(Opaque(gStreamEngine->mMutex.get()));
    nn::audio::SetVoicePlayState(voice, state);
}
