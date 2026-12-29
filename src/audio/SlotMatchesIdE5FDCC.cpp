// Whether the audio slot of a handle plays a given sound asset. Names are guesses.
#include "audio/SlotEntry.h"
#include "types.h"

// what an AssetRef points to
struct [[gnu::packed]] Asset {
    u8 unk00[0xC];
    u64 mId[2];  // 0x0C
};

struct AudioSlot;
bool SlotPlaysAsset(AudioSlot* slot, const u64* id) __asm__("_Z15MatchesIdDD4C6CP13IdMatchDD4C6CPKm");  // 0x7100DD4C6C

struct SoundOwner {
    u8 _00[0x18];
    s32 mSlot;  // 0x18, audio slot handle

    bool IsPlaying(Asset* const* asset) const
        __asm__("_ZNK11OwnerE5FDCC11SlotMatchesEPKP14IdRecordDD4C6C");  // 0x7100E5FDCC
};

// 0x7100E5FDCC
bool SoundOwner::IsPlaying(Asset* const* asset) const {
    s32 h = mSlot;
    if (h == -1)
        return false;
    SlotEntry* e = &gSlotEntries[h & 0x7F];
    if (e->mHandle != h)
        return false;
    if (!SlotPlaysAsset((AudioSlot*)&e->mHandle, (*asset)->mId))
        return false;
    __asm__ volatile("");  // keeps the branch on the result (no tail call) like the original
    return true;
}
