// Queries on the audio slot a handle refers to. Names are guesses.
#include "audio/AudioSlot.h"
#include "util/Opaque.h"

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlotTableB62DEC {
    s32 mCount;
    u8 unk04[4];
    AudioSlot mSlots[128];
};
extern AudioSlotTableB62DEC gAudioSlotTableB62DEC __asm__("gAudioSlotCount");

bool IsSlotUntracked(const u32* id);  // 0x7100B62DEC

// 0x7100B62DEC
bool IsSlotUntracked(const u32* id) {
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return false;
    AudioSlot* slot = &gAudioSlotTableB62DEC.mSlots[handle & 0x7F];
    if ((u32)slot->mId != handle)
        return false;
    return (slot->mFlags & 0x10) == 0;
}

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

struct SlotOwner636288 {
    u8 mUnk00[0x58];
    u32 mSlot;  // 0x58, audio slot handle

    void FinishUntracked();  // 0x7100636288
};

// finishes the owner's slot unless it is tracked
// 0x7100636288
void SlotOwner636288::FinishUntracked() {
    u32* id = &mSlot;
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return;  // hot
    if ((u32)gAudioSlotTableB62DEC.mSlots[handle & 0x7F].mId != handle)  // warm 10
        return;  // warm 10
    // the slot address is computed again (the stride is not reused)
    const AudioSlot* again = (const AudioSlot*)((u8*)gAudioSlotTableB62DEC.mSlots +
                                                 (u64)(handle & 0x7F) * (u64)Opaque((u32)sizeof(AudioSlot)));  // warm 10
    if (again->mFlags & 0x10)  // warm 10
        return;  // warm 10
    FinishAudioSlot(id);  // warm 10
}
