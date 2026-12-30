// A strong handle to the asset source registered under an object's pool slot (+0x0C): the weak handle
// from FindAssetSource, locked and dropped again, all inline. Names are guesses.
#include "game/AssetAcquire.h"

struct SlotOwner {
    u8 unk00[0xC];
    s32 mSlot;  // 0x0C
};

SharedHandle AssetSourceOf(const SlotOwner* self) __asm__("fn_71003A7F88");

// M: spin loop layout and registers (as in LockWeak879DD0). Status M: REAL-EQUAL on hand-made states
// (tools/synth/AssetSourceOf3A7F88.py, --no-step-in), 72 % covered (the second lock's wait loop needs another
// thread); a wrong slot, strong count >= 2 and a missing weak count increment are caught (DIFFERENT).
// 0x71003A7F88
SharedHandle AssetSourceOf(const SlotOwner* self) {
    WeakHandle source = FindAssetSource(self->mSlot);
    return source.Lock();  // inline Lock
}  // inline ~WeakHandle
