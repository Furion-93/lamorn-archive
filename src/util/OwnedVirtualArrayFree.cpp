// Frees an array of maybe-owned polymorphic pointers ({owned, ptr}, 16 bytes): owned ones are
// deleted (vtable slot 1), then the buffer goes to the global Free. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedVirtualObject {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct MaybeOwnedVirtual {
    u8 mOwned;
    OwnedVirtualObject* mPtr;
};

struct MaybeOwnedVirtualArray {
    s32 mCount;               // 0x00
    MaybeOwnedVirtual* mData;  // 0x08
};

void FreeMaybeOwnedVirtuals(MaybeOwnedVirtualArray* a);  // 0x71007A8C38

// 0x71007A8C38
[[gnu::cold]] // M: the original walks the array with a byte count and a pointer to mPtr
void FreeMaybeOwnedVirtuals(MaybeOwnedVirtualArray* a) {  // hot 1
    MaybeOwnedVirtual* data = a->mData;
    if (a->mCount != 0) {
        for (MaybeOwnedVirtual *it = data, *end = data + a->mCount; it != end; ++it) {  // warm 1
            if (it->mOwned && it->mPtr)  // warm 1
                it->mPtr->Delete();  // warm 1
        }
        data = a->mData;  // warm 1
    }
    Free(data);  // hot
}

void FreeMaybeOwnedVirtuals728488(MaybeOwnedVirtualArray* a);  // 0x7100728488

// M: as FreeMaybeOwnedVirtuals
// 0x7100728488
void FreeMaybeOwnedVirtuals728488(MaybeOwnedVirtualArray* a) {
    MaybeOwnedVirtual* data = a->mData;
    if (a->mCount != 0) {
#pragma nounroll
        for (MaybeOwnedVirtual *it = data, *end = data + a->mCount; it != end; ++it) {
            if (it->mOwned) {
                if (it->mPtr)  // warm 300
                    it->mPtr->Delete();  // warm 300
            }
        }
        data = a->mData;
    }
    Free(data);
}

struct OwnedVirtualPtrArray9E65E4 {
    s32 mCount;                  // 0x00
    OwnedVirtualObject** mData;  // 0x08

    ~OwnedVirtualPtrArray9E65E4();  // 0x71009E65E4
};

// 0x71009E65E4
OwnedVirtualPtrArray9E65E4::~OwnedVirtualPtrArray9E65E4() {
    OwnedVirtualObject** data = mData;
    if (mCount != 0) {
#pragma nounroll
        for (OwnedVirtualObject **it = data, **end = data + mCount; it != end; ++it) {  // warm 400
            if (OwnedVirtualObject* p = *it) {  // warm 400
                *it = nullptr;  // warm 400
                p->Delete();  // warm 400
            }
        }
        data = mData;  // warm 400
    }
    Free(data);  // hot
}
