// DeletingOptObjects (src/shapes/DeletingOptObjects.h) of a class that sets no vtable of its own
// before the array is destroyed, and whose entries are rarely present. 2 copies. Names are guesses.
#include "shapes/DeletingOptObjects.h"

void DeletingOptObjects115E1E0(OptObjectsOwner* self) __asm__("Fn_710115E1E0");  // 0x710115E1E0

// 0x710115E1E0
void DeletingOptObjects115E1E0(OptObjectsOwner* self) {
    OptObjectEntry* data = self->mData;
    asm("" : "+r"(data));  // the original loads the data before the count
    if (self->mCount != 0) {
        OptObjectEntry* end = data + self->mCount;  // count 10000
#pragma nounroll
        do {  // count 10000
            if (data->has)  // count 10000
                if (data->object)  // count 3000
                    data->object->Destroy();  // count 3000
        } while (++data != end);  // count 10000
    }
    if (OptObjectEntry* data = self->mData) {
        Allocator* o = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 5
        o = o ? o : gDefaultAllocator;  // warm 5
        if (o)  // warm 5
            o->Free(data);  // warm 5
    }
    self->mVtbl = G_71017E3790;
    if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRef->Destroy();  // warm 1
    HeapFreeNonNull(self);
}
