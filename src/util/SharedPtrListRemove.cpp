// A versioned vector of shared pointers: removing the entry that points at a given object. Names are
// guesses.
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

struct VersionedSharedList {
    s32 mVersion;                 // 0x00, bumped by every change
    u8 mUnk04[4];
    s32 mCount;                   // 0x08
    s32 mCapacity;                // 0x0C
    TSharedPtr<void>* mData;      // 0x10

    TSharedPtr<void>* Data() { return mData; }
    bool Remove(void* const* object);  // 0x7100215150
};

// M: the result is kept as a compare result (cset) across the erase, this stays in x0
// 0x7100215150
bool VersionedSharedList::Remove(void* const* object) {
    TSharedPtr<void>* it = mData;
    TSharedPtr<void>* end = mData + mCount;
    for (; it != end; ++it) {
        if (it->mPtr == *object)
            break;
    }
    if (it == mData + mCount)
        return false;
    EraseElements(this, it, it + 1);
    mVersion++;
    return true;
}
