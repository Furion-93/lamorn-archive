// Ends an active resource slot: notifies the listeners with message 0x207, then destroys the resource if
// the listeners did not already. Names are guesses.
#include "types.h"
#include "res/AppResources.h"

struct DelegateListPP {
    void* mHead;

    void Invoke(void* a, void* b);  // 0x71001C9320
};

struct Message {
    u64 mKindAndId;  // kind in the low half, id in the high half
    void* mData;
};

struct Slot {
    AppResUnk90 mRes;  // 0x00
    u8 unk10[8];
    u8 mActive;  // 0x18
    u8 unk19[0x40 - 0x19];
    u32 mId;  // 0x40
    u8 unk44[0xF8 - 0x44];
    DelegateListPP* mListeners;  // 0xF8

    void Close(void* sender) __asm__("_ZN10Slot27CE1C5CloseEPv");  // 0x710027CE1C
};

// 0x710027CE1C
void Slot::Close(void* sender) {  // hot 10000
    if (mActive) {
        Message msg = {0x207 | (u64)mId << 32, nullptr};
        if (mListeners)
            mListeners->Invoke(sender, &msg);  // warm 300
        if (mActive)
            mRes.~AppResUnk90();
    }
    mActive = false;
}
