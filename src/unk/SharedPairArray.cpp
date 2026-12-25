// Destructor of an array of {object, shared control} pairs: drop one reference per element (the
// control's slot 1 runs when the count reaches zero), then free the buffer. 10 identical copies.
// Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct SharedPairControl {
    virtual void Unk00();
    virtual void Dispose();  // +0x08
    s32 refs;                // 0x08
};

struct SharedPair {
    void* object;
    SharedPairControl* control;
};

struct SharedPairArray {
    s32 count;         // 0x00
    SharedPair* data;  // 0x08
};

void DestroySharedPairArray(SharedPairArray* array);  // 0x71009B451C

// 0x71009B451C
void DestroySharedPairArray(SharedPairArray* array) {  // hot 100000
    SharedPair* data = array->data;
    if (array->count != 0) {
#pragma nounroll
        for (SharedPair *p = data, *e = data + array->count; p != e; ++p) {
            if (__atomic_sub_fetch(&p->control->refs, 1, __ATOMIC_ACQ_REL) <= 0)
                p->control->Dispose();  // cold
        }
        data = array->data;
    }
    Free(data);
}
