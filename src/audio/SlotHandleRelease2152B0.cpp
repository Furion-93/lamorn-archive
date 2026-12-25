// Releases a playing-sound handle: finishes the slot when it is still active, then drops the owned
// object and the reference. Names are guesses.
#include "util/RefCounted.h"

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

struct SlotHandle2152B0 {
    u32 mId;      // 0x00
    u8 mActive;   // 0x04
};

struct SoundHandle2152B0 {
    SlotHandle2152B0* mSlot;  // 0x00
    RefCounted* mRef;         // 0x08
    RefCounted* mOwned;       // 0x10

    void Release();  // 0x71002152B0
};

// 0x71002152B0
void SoundHandle2152B0::Release() {
    SlotHandle2152B0* slot = mSlot;
    if (slot && slot->mActive) {
        FinishAudioSlot(&slot->mId);
        slot->mId = 0xFFFFFFFF;
    }
    if (RefCounted* owned = mOwned) {
        mOwned = nullptr;  // cold
        owned->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRef->Destroy();
}
