// Releases a handle on a playing sound: finishes the sound if this handle still owns it, then drops the owned object
// and the reference. Names are guesses.
#include "util/RefCounted.h"

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

struct OwnedSlot {
    u32 mId;     // 0x00, audio slot handle
    u8 mActive;  // 0x04
};

struct SoundHandle {
    OwnedSlot* mSlot;    // 0x00
    RefCounted* mRef;    // 0x08
    RefCounted* mOwned;  // 0x10

    void Release() __asm__("_ZN17SoundHandle2152B07ReleaseEv");  // 0x71002152B0
};

// 0x71002152B0
void SoundHandle::Release() {
    OwnedSlot* slot = mSlot;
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
