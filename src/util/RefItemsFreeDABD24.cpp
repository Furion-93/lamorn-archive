// Releases the references of a heap array of 0x18-byte items that hold a TRef at +0x08, then frees the
// buffer ({count, capacity, data}). Names are guesses.
#include "util/Opaque.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct RefItem {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08
    u64 mUnk10;
};

struct RefItemArray {
    s32 mCount;      // 0x00
    s32 mCapacity;   // 0x04
    RefItem* mData;  // 0x08
};

void FreeRefItems(RefItemArray* a) __asm__("_Z18FreeRefItemsDABD24P18RefItemArrayDABD24");  // 0x7100DABD24

// 0x7100DABD24
void FreeRefItems(RefItemArray* a) {
    RefItem* it = Opaque(a->mData);
    if (a->mCount != 0) {
        RefItem* end = it + a->mCount;
#pragma nounroll
        for (; it != end; ++it)  // hot 100000
            it->mRef.~TRef();  // inline ~TRef
    }
    Free(a->mData);
}
