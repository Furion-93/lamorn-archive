// Reserve of an array of {owned flag, object, float} items: moved into the new buffer (the source
// gives up ownership), the old items destroyed (owned objects through their deleting destructor), the
// old buffer freed. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct Object {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr {
    u8 mOwned;        // 0x00
    Object* mObject;  // 0x08
    f32 mValue;       // 0x10
};

struct OwnedPtrArray7A1854 {
    s32 mCount;
    s32 mCapacity;
    OwnedPtr* mData;

    void Reserve(u64 count);  // 0x71007A1854
};

// m: the original spills the destroy loop counters around the call instead of using x22/x23.
// 0x71007A1854
void OwnedPtrArray7A1854::Reserve(u64 count) {  // hot 100000
    if ((u64)mCapacity >= count)
        return;
    u64 bytes = count * sizeof(OwnedPtr);
    OwnedPtr* data = bytes ? (OwnedPtr*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
    OwnedPtr* old = mData;
    if (mCount != 0) {
        OwnedPtr* dst = data;  // warm 10
#pragma nounroll
        for (OwnedPtr *src = old, *end = old + mCount; src != end; ++src, ++dst) {  // warm 10
            dst->mOwned = src->mOwned;  // warm 10
            dst->mObject = src->mObject;  // warm 10
            f32 value = src->mValue;  // warm 10
            src->mOwned = 0;  // warm 10
            dst->mValue = value;  // warm 10
        }
        old = mData;  // warm 10
        if (mCount != 0) {  // warm 10
            s64 left = mCount * (s32)sizeof(OwnedPtr);  // warm 10
            OwnedPtr* it = old;  // warm 10
#pragma nounroll
            do {  // warm 10
                if (it->mOwned) {  // warm 10
                    if (it->mObject)  // warm 10
                        it->mObject->Delete();  // warm 10
                }
                ++it;  // warm 10
            } while ((left -= sizeof(OwnedPtr)) != 0);  // warm 10
            old = mData;  // warm 10
        }
    }
    Free(old);
    mData = data;
    mCapacity = count;
}
