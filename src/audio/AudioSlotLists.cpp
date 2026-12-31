// The pending audio lists. Names are guesses.
#include "audio/AudioList.h"
#include "util/Mutex.h"

// 0x71002388A0
void UpdateAudioSlots() {
    ScopedLock lock(&gAudioListMutex);
    gAudioListA.Clear();
    gAudioListB.Clear();
}
