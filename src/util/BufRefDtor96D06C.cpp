// Destroys a buffer + reference pair: releases the reference at +0x18, then frees the buffer at +0x08.
// Names are guesses.
#include "main/Module.h"
#include "memory/Alloc.h"
#include "util/RefCounted.h"

struct BufRef {
    u64 mUnk00;
    void* mBuffer;  // 0x08
    u64 mUnk10;
    RefCounted* mRef;  // 0x18
};

void DestroyBufRef(BufRef* self) __asm__("_Z19DestroyBufRef96D06CP12BufRef96D06C");  // 0x710096D06C

// 0x710096D06C
[[gnu::cold]] void DestroyBufRef(BufRef* self) {  // hot
    if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRef->Destroy();  // warm 100
    Free(self->mBuffer);
}
