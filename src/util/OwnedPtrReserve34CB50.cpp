// Reserve of an array of {owned flag, object, float} items: moved into the new buffer (the source
// gives up ownership), the old items destroyed (owned objects through their deleting destructor), the
// old buffer freed. Names are guesses.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/OwnedObject.h"

struct OwnedEntry {
    u8 mOwned;             // 0x00
    OwnedObject* mObject;  // 0x08
    f32 mValue;            // 0x10
};

struct OwnedEntries : HeapArray<OwnedEntry> {
    void Reserve(u64 count) __asm__("_ZN19OwnedPtrArray34CB507ReserveEm");  // 0x710034CB50
};

// 0x710034CB50
void OwnedEntries::Reserve(u64 count) {  // hot 100000
    using T = OwnedEntry;
    if ((u64)count <= (u64)mCapacity)
        return;
    u64 bytes = (u64)count * sizeof(T);
    T* data = (T*)HeapAllocArray(bytes);
    T* old = mData;
    if (mCount != 0) {
        T* src = old;  // count 10
        T* dst = data;  // count 10
        T* end = src + mCount;  // count 10
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mOwned = src->mOwned;
            dst->mObject = src->mObject;
            f32 value = src->mValue;
            src->mOwned = 0;
            dst->mValue = value;
        }
        old = mData;  // count 10
        if (mCount != 0) {  // count 10
            T* it = old;  // count 400000
            s64 rest = mCount * (s32)sizeof(T);  // count 400000
#pragma clang loop unroll(disable)
            do {
                if (it->mOwned) {
                    if (it->mObject)
                        it->mObject->Delete();  // count 400000
                }
            ++it; } while ((rest -= sizeof(T)) != 0);
            old = mData;  // count 400000
        }  // count 10
    }
    Free(old);
    mData = data;
    mCapacity = count;
}
