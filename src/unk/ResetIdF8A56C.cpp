// Resets an id to the empty one and an index to -1, then tells the listener. Names are guesses.
#include "util/ObjId.h"

struct ListenerF8A56C {
    virtual void Unk00(); virtual void Unk08();
    virtual void Notify(void* src, s32 arg);  // +0x10
};

struct OwnerF8A56C {
    u8 _00[0x40];
    u8 mSource[8];              // 0x40
    ListenerF8A56C* mListener;  // 0x48
    u8 _50[0x84 - 0x50];
    ObjId mId;                  // 0x84
    u64 mIndex;                 // 0x98

    void Reset();  // 0x7100F8A56C
};

// 0x7100F8A56C
void OwnerF8A56C::Reset() {
    mId = *GetEmptyObjId();
    mIndex = 0xFFFFFFFF;
    if (mListener)
        mListener->Notify(mSource, 0);
}
