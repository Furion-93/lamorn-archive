// Reserve of an array of {owned flag, object, float} items: moved into the new buffer (the source
// gives up ownership), the old items destroyed (owned objects through their deleting destructor), the
// old buffer freed. Names are guesses.
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/HeapArray.h"
#include "util/OwnedObject.h"

struct OwnedEntry {
    u8 mOwned;             // 0x00
    OwnedObject* mObject;  // 0x08
    f32 mValue;            // 0x10
};

struct OwnedEntries : HeapArray<OwnedEntry> {
    void Reserve(u64 count) __asm__("_ZN19OwnedPtrArray7A18547ReserveEm");  // 0x71007A1854
};

// m: the original spills the destroy loop counters around the call instead of using x22/x23.
// 0x71007A1854
void OwnedEntries::Reserve(u64 count) {  // hot 100000
    if ((u64)mCapacity >= count)
        return;
    OwnedEntry* data = HeapAllocItems<OwnedEntry>(count);
    OwnedEntry* old = mData;
    if (mCount != 0) {
        OwnedEntry* dst = data;  // warm 10
#pragma nounroll
        for (OwnedEntry *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // warm 10
            dst->mOwned = src->mOwned;  // warm 10
            dst->mObject = src->mObject;  // warm 10
            f32 value = src->mValue;  // warm 10
            src->mOwned = 0;  // warm 10
            dst->mValue = value;  // warm 10
        }
        old = mData;  // warm 10
        if (mCount != 0) {  // warm 10
            s64 left = mCount * (s32)sizeof(OwnedEntry);  // warm 10
            OwnedEntry* it = old;  // warm 10
#pragma nounroll
            do {  // warm 10
                if (it->mOwned) {  // warm 10
                    if (it->mObject)  // warm 10
                        it->mObject->Delete();  // warm 10
                }
                ++it;  // warm 10
            } while ((left -= sizeof(OwnedEntry)) != 0);  // warm 10
            old = mData;  // warm 10
        }
    }
    Free(old);
    mData = data;
    mCapacity = count;
}
