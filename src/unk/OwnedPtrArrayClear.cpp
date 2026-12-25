// Clears a counted inline array of owned polymorphic pointers (slot cleared, then the object deleted
// through vtable +0x08). Names are guesses.
#include "types.h"

struct OwnedObject9FCA00 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtrArray9FCA00 {
    s32 mCount;
    OwnedObject9FCA00* mItems[1];  // 0x08

    void Clear();  // 0x71009FCA00
};

// 0x71009FCA00
void OwnedPtrArray9FCA00::Clear() {  // hot 10000
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        if (OwnedObject9FCA00* p = mItems[i]) {
            mItems[i] = nullptr;  // warm 500
            p->Delete();  // warm 500
        }
    }
}
