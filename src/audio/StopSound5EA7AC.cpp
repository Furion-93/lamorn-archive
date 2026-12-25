// Stops an object's sound: finishes its untracked audio slot, clears the handle and drops the optional
// resource next to it. Same slot test as SlotOwner636288::FinishUntracked (SlotFlagQuery.cpp). Names are
// guesses.
#include "audio/AudioSlot.h"
#include "res/AppResources.h"
#include "util/Opaque.h"

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlotTable5EA7AC {
    s32 mCount;
    u8 unk04[4];
    AudioSlot mSlots[128];
};
extern AudioSlotTable5EA7AC gAudioSlotTable5EA7AC __asm__("gAudioSlotCount");

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

struct Sound5EA7AC {
    u8 _00[0x88];
    AppResUnk90 mRes;  // 0x88
    bool mHasRes;      // 0x98
    u8 _99[7];
    u32 mSlot;  // 0xA0, audio slot handle

    void Stop();  // 0x71005EA7AC
};

// 0x71005EA7AC
void Sound5EA7AC::Stop() {
    u32* id = &mSlot;
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return;  // hot
    if ((u32)gAudioSlotTable5EA7AC.mSlots[handle & 0x7F].mId == handle) {  // warm 10
        // the slot address is computed again (the stride is not reused)
        const AudioSlot* again = (const AudioSlot*)((u8*)gAudioSlotTable5EA7AC.mSlots +
                                                     (u64)(handle & 0x7F) * (u64)Opaque((u32)sizeof(AudioSlot)));
        if (!(again->mFlags & 0x10))  // warm 10
            FinishAudioSlot(id);  // cold
    }
    *id = 0xFFFFFFFF;  // warm 10
    if (mHasRes)  // warm 10
        mRes.~AppResUnk90();  // warm 10
    mHasRes = false;  // warm 10
}
