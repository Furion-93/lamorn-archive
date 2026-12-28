// Clears a counted inline array of owned polymorphic pointers (slot cleared, then the object deleted
// through vtable +0x08). Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct OwnedPtrArray {
    s32 mCount;
    OwnedObject* mItems[1];  // 0x08

    void Clear() __asm__("_ZN19OwnedPtrArray9FCA005ClearEv");  // 0x71009FCA00
};

// 0x71009FCA00
void OwnedPtrArray::Clear() {  // hot 10000
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        if (OwnedObject* p = mItems[i]) {
            mItems[i] = nullptr;  // warm 500
            p->Delete();  // warm 500
        }
    }
}
