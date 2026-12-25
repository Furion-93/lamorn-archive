#pragma once
// A name with its hash: engine String plus a 32-bit hash (bone and animation names). The out-of-line
// destructor is 0x710041D920 (it calls the global Free); static arrays of these inline HeapFree.
#include "util/Heap.h"
#include "util/String.h"

struct BoneName {
    String mName;  // 0x00
    u32 mHash;     // 0x18
};
SIZE_ASSERT(BoneName, 0x20);

// what the static array destructors expand per element
[[gnu::always_inline]] inline void DestroyBoneName(BoneName& b) {
    StringBuffer* buf = b.mName.mBuffer;
    if (buf && __atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)
        HeapFree(b.mName.mBuffer);
}
