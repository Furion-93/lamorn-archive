// Reserve of an array of {key, owned flag, object} items: moved into the new buffer (the source gives
// up ownership), the old items destroyed (owned objects through their deleting destructor), the old
// buffer freed. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct Object {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr {
    u64 mKey;              // 0x00
    u8 mOwned;             // 0x08
    Object* mObject;  // 0x10
};

struct OwnedPtrArray40E19C {
    s32 mCount;
    s32 mCapacity;
    OwnedPtr* mData;

    void Reserve(u64 count);  // 0x710040E19C
};

// 0x710040E19C
void OwnedPtrArray40E19C::Reserve(u64 count) {
    if ((u64)mCapacity >= count)
        return;
    OwnedPtr* data = (OwnedPtr*)operator new[](count * sizeof(OwnedPtr), "NA(0)", nullptr);  // count 10
    OwnedPtr* old = mData;  // count 10
    if (mCount != 0) {  // count 10
        OwnedPtr* dst = data;  // cold
#pragma nounroll
        for (OwnedPtr *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // cold
            dst->mKey = src->mKey;
            dst->mOwned = src->mOwned;
            dst->mObject = src->mObject;
            src->mOwned = 0;
        }
        old = mData;  // cold
        if (mCount != 0) {  // cold
            s64 left = mCount * (s32)sizeof(OwnedPtr);
            OwnedPtr* it = old;
#pragma nounroll
            do {
                if (it->mOwned) {  // count 1
                    if (it->mObject)  // cold
                        it->mObject->Delete();  // cold
                }
                ++it;  // cold
            } while ((left -= sizeof(OwnedPtr)) != 0);
            old = mData;
        }
    }
    Free(old);  // cold
    mData = data;  // cold
    mCapacity = count;  // cold
}
