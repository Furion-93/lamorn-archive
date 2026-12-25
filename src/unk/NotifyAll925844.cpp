// Calls virtual +0x20 on every object of three {key, object} arrays. Names are guesses.
#include "types.h"

struct Notified925844 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void Notify();  // +0x20
};

struct Entry925844 {
    u64 mKey;
    Notified925844* mObj;  // 0x08
};

struct Entries925844 {
    s32 mCount;
    s32 mCapacity;
    Entry925844* mData;
};

struct Owner925844 {
    u8 _00[0x18];
    Entries925844 mA;  // 0x18
    Entries925844 mB;  // 0x28
    u8 _38[0x10];
    Entries925844 mC;  // 0x48

    void NotifyAll();  // 0x7100925844
};

// m: scheduling of the data load and the register pair of the last loop differ
// 0x7100925844
void Owner925844::NotifyAll() {  // hot
    Entry925844* it = mA.mData;
#pragma nounroll
    for (s64 left = mA.mCount * (s32)sizeof(Entry925844); left != 0; left -= sizeof(Entry925844), ++it)
        if (Notified925844* o = it->mObj)
            o->Notify();
    it = mB.mData;
#pragma nounroll
    for (s64 left = mB.mCount * (s32)sizeof(Entry925844); left != 0; left -= sizeof(Entry925844), ++it)
        if (Notified925844* o = it->mObj)
            o->Notify();
    it = mC.mData;
#pragma nounroll
    for (s64 left = mC.mCount * (s32)sizeof(Entry925844); left != 0; left -= sizeof(Entry925844), ++it)
        if (Notified925844* o = it->mObj)
            o->Notify();
}
