// Reserve of an array of {key, owned flag, object} items: moved into the new buffer (the source gives
// up ownership), the old items destroyed (owned objects through their deleting destructor), the old
// buffer freed. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct Object40E19C {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr40E19C {
    u64 mKey;              // 0x00
    u8 mOwned;             // 0x08
    Object40E19C* mObject;  // 0x10
};

struct OwnedPtrArray40E19C {
    s32 mCount;
    s32 mCapacity;
    OwnedPtr40E19C* mData;

    void Reserve(u64 count);  // 0x710040E19C
};

// 0x710040E19C
void OwnedPtrArray40E19C::Reserve(u64 count) {
    if ((u64)mCapacity >= count)
        return;
    OwnedPtr40E19C* data = (OwnedPtr40E19C*)operator new[](count * sizeof(OwnedPtr40E19C), "NA(0)", nullptr);  // count 10
    OwnedPtr40E19C* old = mData;  // count 10
    if (mCount != 0) {  // count 10
        OwnedPtr40E19C* dst = data;  // cold
#pragma nounroll
        for (OwnedPtr40E19C *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // cold
            dst->mKey = src->mKey;
            dst->mOwned = src->mOwned;
            dst->mObject = src->mObject;
            src->mOwned = 0;
        }
        old = mData;  // cold
        if (mCount != 0) {  // cold
            s64 left = mCount * (s32)sizeof(OwnedPtr40E19C);
            OwnedPtr40E19C* it = old;
#pragma nounroll
            do {
                if (it->mOwned) {  // count 1
                    if (it->mObject)  // cold
                        it->mObject->Delete();  // cold
                }
                ++it;  // cold
            } while ((left -= sizeof(OwnedPtr40E19C)) != 0);
            old = mData;
        }
    }
    Free(old);  // cold
    mData = data;  // cold
    mCapacity = count;  // cold
}
