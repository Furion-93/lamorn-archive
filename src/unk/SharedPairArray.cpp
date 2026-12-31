// Destructor of an array of {object, shared control} pairs: drop one reference per element (the
// control's slot 1 runs when the count reaches zero), then free the buffer. 10 identical copies.
// Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/Atomic.h"
#include "util/HeapArray.h"

struct SharedPairControl {
    virtual void Unk00();
    virtual void Dispose();  // +0x08
    s32 refs;                // 0x08
};

struct SharedPair {
    void* object;
    SharedPairControl* control;
};

void DestroySharedPairArray(HeapArray<SharedPair>* array)
    __asm__("_Z22DestroySharedPairArrayP15SharedPairArray");  // 0x71009B451C

// 0x71009B451C
void DestroySharedPairArray(HeapArray<SharedPair>* array) {  // hot 100000
    SharedPair* data = array->mData;
    if (array->mCount != 0) {
#pragma nounroll
        for (SharedPair *p = data, *e = data + array->mCount; p != e; ++p) {
            if (DropCountAcqRel(&p->control->refs) <= 0)
                p->control->Dispose();  // cold
        }
        data = array->mData;
    }
    Free(data);
}
