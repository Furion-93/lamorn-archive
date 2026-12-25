// Destroys a buffer + reference pair: releases the reference at +0x18, then frees the buffer at +0x08.
// Names are guesses.
#include "main/Module.h"
#include "util/RefCounted.h"

void Free(void* ptr);

struct BufRef96D06C {
    u64 mUnk00;
    void* mBuffer;  // 0x08
    u64 mUnk10;
    RefCounted* mRef;  // 0x18
};

void DestroyBufRef96D06C(BufRef96D06C* self);  // 0x710096D06C

// 0x710096D06C
[[gnu::cold]] void DestroyBufRef96D06C(BufRef96D06C* self) {  // hot
    if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRef->Destroy();  // warm 100
    Free(self->mBuffer);
}
