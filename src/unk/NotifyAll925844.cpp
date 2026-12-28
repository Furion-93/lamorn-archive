// Calls virtual +0x20 on every object of three {key, object} arrays. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"

struct Notified {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Notify();  // +0x20
};

struct Entry {
    u64 mKey;
    Notified* mObj;  // 0x08
};

struct Owner {
    u8 _00[0x18];
    HeapArray<Entry> mA;  // 0x18
    HeapArray<Entry> mB;  // 0x28
    u8 _38[0x10];
    HeapArray<Entry> mC;  // 0x48

    void NotifyAll() __asm__("_ZN11Owner9258449NotifyAllEv");  // 0x7100925844
};

// m: scheduling of the data load and the register pair of the last loop differ
// 0x7100925844
void Owner::NotifyAll() {  // hot
    Entry* it = mA.mData;
#pragma nounroll
    for (s64 left = mA.mCount * (s32)sizeof(Entry); left != 0; left -= sizeof(Entry), ++it)
        if (Notified* o = it->mObj)
            o->Notify();
    it = mB.mData;
#pragma nounroll
    for (s64 left = mB.mCount * (s32)sizeof(Entry); left != 0; left -= sizeof(Entry), ++it)
        if (Notified* o = it->mObj)
            o->Notify();
    it = mC.mData;
#pragma nounroll
    for (s64 left = mC.mCount * (s32)sizeof(Entry); left != 0; left -= sizeof(Entry), ++it)
        if (Notified* o = it->mObj)
            o->Notify();
}
