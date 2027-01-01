// Whether the audio slot of a handle still plays: it exists and was not asked to stop. Names are guesses.
#include "audio/AudioSlot.h"
#include "util/Opaque.h"

bool IsSlotPlaying(const u32* id) __asm__("_Z15IsSlotUntrackedPKj");  // 0x7100B62DEC

// 0x7100B62DEC
bool IsSlotPlaying(const u32* id) {
    u32 handle = *id;
    if (handle == AudioSlot::kNoSlot)
        return false;
    AudioSlot* slot = &gAudioSlotTable.mSlots[AudioSlot::IndexOf(handle)];
    u32 current = slot->mId;
    slot = Opaque(slot);
    if (current != handle)
        return false;
    return (slot->mFlags & AudioSlot::kFinishing) == 0;
}

// a component (type 0xB6EC1A51) that plays one sound
struct SoundOwner {
    u8 _00[0x58];
    u32 mSlot;  // 0x58, audio slot handle

    void FinishSound() __asm__("_ZN15SlotOwner63628815FinishUntrackedEv");  // 0x7100636288
};

// finishes the owner's sound if it still plays
// 0x7100636288
void SoundOwner::FinishSound() {
    u32* id = &mSlot;
    u32 handle = *id;
    if (handle == AudioSlot::kNoSlot)
        return;  // hot
    if ((u32)gAudioSlotTable.mSlots[AudioSlot::IndexOf(handle)].mId != handle)  // warm 10
        return;  // warm 10
    // the slot address is computed again (the stride is not reused)
    const AudioSlot* again = (const AudioSlot*)((u8*)gAudioSlotTable.mSlots +
                                    (u64)AudioSlot::IndexOf(handle) * (u64)Opaque((u32)sizeof(AudioSlot)));  // warm 10
    if (again->mFlags & AudioSlot::kFinishing)  // warm 10
        return;  // warm 10
    FinishAudioSlot(id);  // warm 10
}
