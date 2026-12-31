// An array of shared pointers with one inline element and an overflow buffer on the heap. Names are
// guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "util/SpillArray.h"

struct SharedPtrSmallArray : SpillArray<TSharedPtr<void>, 1> {};

void DestroySharedPtrSmallArray(SharedPtrSmallArray* a);  // 0x7100379858

// Status M: the original moves the buffer free and the inline loop behind the ret (no marker found).
// 0x7100379858
void DestroySharedPtrSmallArray(SharedPtrSmallArray* a) {
    for (TSharedPtr<void>*it = a->mHeap.mData, *end = it + a->mHeap.mCount; it != end; ++it)
        it->~TSharedPtr();
    HeapFree(a->mHeap.mData);
    for (s32 i = 0; i < a->mInlineCount; i++)
        a->mInline[i].~TSharedPtr();
}
