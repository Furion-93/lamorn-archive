// Destroys an inline list of SharedPtrSmallArray records (0x38 bytes each) and empties it. Names are
// guesses.
#include "types.h"
#include "util/Opaque.h"

struct SharedPtrSmallArray;
void DestroySharedPtrSmallArray(SharedPtrSmallArray* a);  // 0x7100379858

struct alignas(8) RecordFAAEFC {
    u8 mData[0x38];
};

struct ListFAAEFC {
    s32 mCount;               // 0x00
    RecordFAAEFC mItems[1];   // 0x08

    void Clear();  // 0x7100FAAEFC
};

// 0x7100FAAEFC
void ListFAAEFC::Clear() {
    s32 count = mCount;
    RecordFAAEFC* item = Opaque(mItems);
    if (count >= 1) {
        s64 i = 0;
        do {
            DestroySharedPtrSmallArray((SharedPtrSmallArray*)item);
            i++;
            item++;
        } while (i < mCount);
    }
    mCount = 0;
}
