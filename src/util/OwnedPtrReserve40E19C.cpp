// Reserve of an array of {key, owned flag, object} items: moved into the new buffer (the source gives
// up ownership), the old items destroyed (owned objects through their deleting destructor), the old
// buffer freed. Names are guesses.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/OwnedObject.h"

struct OwnedEntry {
    u64 mKey;              // 0x00
    u8 mOwned;             // 0x08
    OwnedObject* mObject;  // 0x10
};

struct OwnedEntries : HeapArray<OwnedEntry> {
    void Reserve(u64 count) __asm__("_ZN19OwnedPtrArray40E19C7ReserveEm");  // 0x710040E19C
};

// 0x710040E19C
void OwnedEntries::Reserve(u64 count) {
    if ((u64)mCapacity >= count)
        return;
    OwnedEntry* data = (OwnedEntry*)HeapAllocArray(count * sizeof(OwnedEntry));  // count 10
    OwnedEntry* old = mData;  // count 10
    if (mCount != 0) {  // count 10
        OwnedEntry* dst = data;  // cold
#pragma nounroll
        for (OwnedEntry *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // cold
            dst->mKey = src->mKey;
            dst->mOwned = src->mOwned;
            dst->mObject = src->mObject;
            src->mOwned = 0;
        }
        old = mData;  // cold
        if (mCount != 0) {  // cold
            s64 left = mCount * (s32)sizeof(OwnedEntry);
            OwnedEntry* it = old;
#pragma nounroll
            do {
                if (it->mOwned) {  // count 1
                    if (it->mObject)  // cold
                        it->mObject->Delete();  // cold
                }
                ++it;  // cold
            } while ((left -= sizeof(OwnedEntry)) != 0);
            old = mData;
        }
    }
    Free(old);  // cold
    mData = data;  // cold
    mCapacity = count;  // cold
}
