// Reserve of an array of {owned flag, object, float} items: moved into the new buffer (the source
// gives up ownership), the old items destroyed (owned objects through their deleting destructor), the
// old buffer freed. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct Object34CB50 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr34CB50 {
    u8 mOwned;              // 0x00
    Object34CB50* mObject;  // 0x08
    f32 mValue;             // 0x10
};

struct OwnedPtrArray34CB50 {
    s32 mCount;
    s32 mCapacity;
    OwnedPtr34CB50* mData;

    void Reserve(u64 count);  // 0x710034CB50
};

// M: the destroy loop latch is inverted (b.eq exit + b loop in the original)
// 0x710034CB50
void OwnedPtrArray34CB50::Reserve(u64 count) {  // hot 100000
    if ((u64)mCapacity >= count)
        return;
    OwnedPtr34CB50* data = (OwnedPtr34CB50*)operator new[](count * sizeof(OwnedPtr34CB50), "NA(0)", nullptr);
    OwnedPtr34CB50* old = mData;
    if (mCount != 0) {
        OwnedPtr34CB50* dst = data;  // warm 2
#pragma nounroll
        for (OwnedPtr34CB50 *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // warm 2
            dst->mOwned = src->mOwned;  // warm 2
            dst->mObject = src->mObject;  // warm 2
            f32 value = src->mValue;  // warm 2
            src->mOwned = 0;  // warm 2
            dst->mValue = value;  // warm 2
        }
        old = mData;  // warm 2
        if (mCount != 0) {  // warm 2
            s64 left = mCount * (s32)sizeof(OwnedPtr34CB50);  // warm 2
            OwnedPtr34CB50* it = old;  // warm 2
#pragma nounroll
            do {  // warm 2000
                if (it->mOwned) {  // warm 2000
                    if (it->mObject)  // cold
                        it->mObject->Delete();  // cold
                }
                ++it;  // warm 2000
            } while ((left -= sizeof(OwnedPtr34CB50)) != 0);  // warm 2000
            old = mData;  // warm 2
        }
    }
    Free(old);
    mData = data;
    mCapacity = count;
}
