// Closes every slot of an owner and resets the owner's first 0x30 bytes to their defaults.
// Names are guesses.
#include "main/Module.h"

extern const u8 kSlotOwnerDefaults[0x30] __asm__("g_71013C1A10");

struct Slot {
    void Close(void* sender) __asm__("_ZN10Slot27CE1C5CloseEPv");  // 0x710027CE1C
};

struct SlotOwner {
    u8 unk00[0x40];
    s32 mSlotCount;        // 0x40
    u8 unk44[4];
    Slot** mSlots;   // 0x48

    void CloseAll(void* sender) __asm__("_ZN15SlotOwner27BFCC8CloseAllEPv");  // 0x710027BFCC
};

// 0x710027BFCC
[[gnu::cold]] void SlotOwner::CloseAll(void* sender) {
    if (mSlotCount != 0) {
        Slot** it = mSlots;  // warm 100
#pragma nounroll
        for (s64 left = mSlotCount * (s32)sizeof(void*); left != 0; left -= sizeof(void*))  // warm 10
            (*it++)->Close(sender);  // warm 10
    }
    CopyBytes(this, kSlotOwnerDefaults, 0x30);  // hot
}
