// Resets an id to the empty one and an index to -1, then tells the listener. Names are guesses.
#include "util/ObjId.h"
#include "util/VirtualSlots.h"

static constexpr u32 kNoIndex = 0xFFFFFFFF;

struct Listener : VirtualSlots<2> {
    virtual void Notify(void* src, s32 arg);  // +0x10
};

struct Owner {
    u8 _00[0x40];
    u8 mSource[8];        // 0x40
    Listener* mListener;  // 0x48
    u8 _50[0x84 - 0x50];
    ObjId mId;            // 0x84
    u64 mIndex;           // 0x98

    void Reset() __asm__("_ZN11OwnerF8A56C5ResetEv");  // 0x7100F8A56C
};

// 0x7100F8A56C
void Owner::Reset() {
    mId = *GetEmptyObjId();
    mIndex = kNoIndex;
    if (mListener)
        mListener->Notify(mSource, 0);
}
