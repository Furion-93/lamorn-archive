// Frees an array of maybe-owned polymorphic pointers ({owned, ptr}, 16 bytes): owned ones are
// deleted (vtable slot 1), then the buffer goes to the global Free. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"

void FreeMaybeOwnedVirtuals(HeapArray<MaybeOwnedObject>* a)
    __asm__("_Z22FreeMaybeOwnedVirtualsP22MaybeOwnedVirtualArray");  // 0x71007A8C38

// 0x71007A8C38
[[gnu::cold]] // M: the original walks the array with a byte count and a pointer to mPtr
void FreeMaybeOwnedVirtuals(HeapArray<MaybeOwnedObject>* a) {  // hot 1
    MaybeOwnedObject* data = a->mData;
    if (a->mCount != 0) {
        for (MaybeOwnedObject *it = data, *end = data + a->mCount; it != end; ++it) {  // warm 1
            if (it->mOwned && it->mPtr)  // warm 1
                it->mPtr->Delete();  // warm 1
        }
        data = a->mData;  // warm 1
    }
    Free(data);  // hot
}

void FreeMaybeOwnedVirtuals728488(HeapArray<MaybeOwnedObject>* a)
    __asm__("_Z28FreeMaybeOwnedVirtuals728488P22MaybeOwnedVirtualArray");  // 0x7100728488

// M: as FreeMaybeOwnedVirtuals
// 0x7100728488
void FreeMaybeOwnedVirtuals728488(HeapArray<MaybeOwnedObject>* a) {
    MaybeOwnedObject* data = a->mData;
    if (a->mCount != 0) {
#pragma nounroll
        for (MaybeOwnedObject *it = data, *end = data + a->mCount; it != end; ++it) {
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
    s32 mCount;           // 0x00
    OwnedObject** mData;  // 0x08

    ~OwnedVirtualPtrArray9E65E4();  // 0x71009E65E4
};

// 0x71009E65E4
OwnedVirtualPtrArray9E65E4::~OwnedVirtualPtrArray9E65E4() {
    OwnedObject** data = mData;
    if (mCount != 0) {
#pragma nounroll
        for (OwnedObject **it = data, **end = data + mCount; it != end; ++it) {  // warm 400
            if (OwnedObject* p = *it) {  // warm 400
                *it = nullptr;  // warm 400
                p->Delete();  // warm 400
            }
        }
        data = mData;  // warm 400
    }
    Free(data);  // hot
}
