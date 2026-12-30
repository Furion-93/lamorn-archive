// The audio player list at 0x7101833078: updates every shared player and drops the ones nobody else
// holds once they stopped playing. Names are guesses.
#include "audio/AudioEngine.h"

// 0x7100B67570
void AudioPlayerList::Update(f32 dt) {
    for (TSharedPtr<AudioPlayer>* it = mPlayers.begin(); it != mPlayers.end();) {
        if (!it->mPtr) {
            [[clang::noinline]] it = mPlayers.erase(it);  // cold
            continue;
        }
        if (it->IsUnique() && !it->mPtr->IsPlaying()) {
            it = mPlayers.erase(it);
            continue;
        }
        it->mPtr->Update(dt);
        ++it;
    }
}

// 0x71008B6560
AudioPlayerList::~AudioPlayerList() {}  // hot // inline ~OptionalHeapBuffer
