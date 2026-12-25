// Releases the references of a heap array of 0x18-byte items that hold a TRef at +0x08, then frees the
// buffer ({count, capacity, data}). Names are guesses.
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct RefItemDABD24 {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08
    u64 mUnk10;
};

struct RefItemArrayDABD24 {
    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    RefItemDABD24* mData;   // 0x08
};

void FreeRefItemsDABD24(RefItemArrayDABD24* a);  // 0x7100DABD24

// Status m: the original loads the data pointer before the count.
// 0x7100DABD24
void FreeRefItemsDABD24(RefItemArrayDABD24* a) {
    RefItemDABD24* it = a->mData;
    if (a->mCount != 0) {
        RefItemDABD24* end = it + a->mCount;
#pragma nounroll
        for (; it != end; ++it)  // hot 100000
            it->mRef.~TRef();  // inline ~TRef
    }
    Free(a->mData);
}
