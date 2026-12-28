// Frees a heap array of 0x40-byte items holding an optional owned object at +0x28 (engaged flag at
// +0x34): engaged objects are deleted through their virtual destructor, then the buffer is freed.
// Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

void Free(void* ptr);  // 0x7100002A38

struct OptItem {
    u8 unk00[0x28];
    OwnedObject* mObj;  // 0x28
    u8 unk30[4];
    u8 mHasObj;   // 0x34
    u8 unk35[0xB];
};

struct OptItemArray {
    u8 unk00[8];
    s32 mCount;      // 0x08
    OptItem* mData;  // 0x10

    void Free() __asm__("_ZN18OptItemArray404EA04FreeEv");  // 0x7100404EA0
};

// M: the original loads the data pointer before the count and keeps the loop latch above the exit.
// 0x7100404EA0
void OptItemArray::Free() {  // hot
    OptItem* it = mData;
    if (mCount != 0) {
        OptItem* end = it + mCount;
#pragma nounroll
        for (; it != end; ++it) {
            if (it->mHasObj == 1) {
                if (it->mObj)  // cold
                    it->mObj->Delete();  // warm 400
                it->mObj = nullptr;  // cold
            }
        }
    }
    ::Free(mData);
}
