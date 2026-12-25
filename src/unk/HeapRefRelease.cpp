// Dropping a reference of a heap object with its count at +0x48; the last one frees it. Names are
// guesses.
#include "util/Heap.h"

struct HeapCounted48 {
    u8 mUnk00[0x48];
    s32 mRefCount;  // 0x48
};

void ReleaseHeapCounted48(HeapCounted48* obj);  // 0x710049D160

// 0x710049D160
void ReleaseHeapCounted48(HeapCounted48* obj) {
    s32 old = __atomic_fetch_sub(&obj->mRefCount, 1, __ATOMIC_SEQ_CST);
    if (obj && old == 1)
        HeapFree(obj);  // warm 10
}
