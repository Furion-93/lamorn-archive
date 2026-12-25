// The pending audio lists. Names are guesses.
#include "audio/AudioList.h"

// 0x71002388A0
void UpdateAudioSlots() {
    nn::os::LockMutex(&gAudioListMutex);
    gAudioListA.Clear();
    gAudioListB.Clear();
    nn::os::UnlockMutex(&gAudioListMutex);
}
