// Stops the voice of a subtitle sequence (component SubtitleSequencer, type 78add45f): finishes its audio slot if it
// still plays, clears the handle and drops the sound asset next to it. Names are guesses.
#include "audio/AudioSlot.h"
#include "res/AppResources.h"
#include "util/Opaque.h"

struct SubtitleSequencer {
    u8 _00[0x88];
    AppResUnk90 mSound;  // 0x88
    bool mHasSound;      // 0x98
    u8 _99[7];
    u32 mSlot;  // 0xA0, audio slot handle

    void StopVoice() __asm__("_ZN11Sound5EA7AC4StopEv");  // 0x71005EA7AC
};

// 0x71005EA7AC
void SubtitleSequencer::StopVoice() {
    u32* id = &mSlot;
    u32 handle = *id;
    if (handle == AudioSlot::kNoSlot)
        return;  // hot
    if ((u32)gAudioSlotTable.mSlots[AudioSlot::IndexOf(handle)].mId == handle) {  // warm 10
        // the slot address is computed again (the stride is not reused)
        const AudioSlot* again = (const AudioSlot*)((u8*)gAudioSlotTable.mSlots +
                                         (u64)AudioSlot::IndexOf(handle) * (u64)Opaque((u32)sizeof(AudioSlot)));
        if (!(again->mFlags & AudioSlot::kFinishing))  // warm 10
            FinishAudioSlot(id);  // cold
    }
    *id = AudioSlot::kNoSlot;  // warm 10
    if (mHasSound)  // warm 10
        mSound.~AppResUnk90();  // warm 10
    mHasSound = false;  // warm 10
}
