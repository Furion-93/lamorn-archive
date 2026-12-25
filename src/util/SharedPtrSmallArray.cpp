// An array of shared pointers with one inline element and an overflow buffer on the heap. Names are
// guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct SharedPtrSmallArray {
    u8 unk00[8];
    s32 mInlineCount;               // 0x08
    TSharedPtr<void> mInline[1];    // 0x10
    s32 mCount;                     // 0x20
    TSharedPtr<void>* mData;        // 0x28, heap buffer of mCount elements
};

void DestroySharedPtrSmallArray(SharedPtrSmallArray* a);  // 0x7100379858

// Status M: the original moves the buffer free and the inline loop behind the ret (no marker found).
// 0x7100379858
void DestroySharedPtrSmallArray(SharedPtrSmallArray* a) {
    for (TSharedPtr<void>*it = a->mData, *end = it + a->mCount; it != end; ++it)
        it->~TSharedPtr();
    HeapFree(a->mData);
    for (s32 i = 0; i < a->mInlineCount; i++)
        a->mInline[i].~TSharedPtr();
}
