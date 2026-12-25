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

// M: the destroy loop is rotated (the original enters at the flag test and jumps back from the latch)
// 0x710040E19C
void OwnedPtrArray40E19C::Reserve(u64 count) {  // hot
    if ((u64)mCapacity >= count)
        return;  // hot
    OwnedPtr40E19C* data = (OwnedPtr40E19C*)operator new[](count * sizeof(OwnedPtr40E19C), "NA(0)", nullptr);  // warm 900
    OwnedPtr40E19C* old = mData;  // warm 900
    if (mCount != 0) {  // warm 900
        OwnedPtr40E19C* dst = data;  // warm 2
#pragma nounroll
        for (OwnedPtr40E19C *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // warm 2
            dst->mKey = src->mKey;  // warm 2
            dst->mOwned = src->mOwned;  // warm 2
            dst->mObject = src->mObject;  // warm 2
            src->mOwned = 0;  // warm 2
        }
        old = mData;  // warm 2
        if (mCount != 0) {  // warm 2
            s64 left = mCount * (s32)sizeof(OwnedPtr40E19C);  // warm 2
            OwnedPtr40E19C* it = old;  // warm 2
#pragma nounroll
            do {  // warm 2000
                if (it->mOwned) {  // warm 2000
                    if (it->mObject)  // warm 400
                        it->mObject->Delete();  // warm 400
                }
                ++it;  // warm 2000
            } while ((left -= sizeof(OwnedPtr40E19C)) != 0);  // warm 2000
            old = mData;  // warm 2
        }
    }
    Free(old);  // warm 900
    mData = data;  // warm 900
    mCapacity = count;  // warm 900
}
