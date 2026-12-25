#pragma once
// shape: 0x7101083BDC
// member: void (u8* self)
// refs: Vtbl _ _ _
// profile: hot
//
// Deleting destructor of a class with an array of optional owned objects at +0x18 ({count, data};
// 16-byte entries {has, object}): every present object is destroyed (virtual slot 1), the array
// freed, then the base (vtable g_71017E3790, a reference at +0x10) released and the object freed
// through its heap. Names are guesses. The array free is laid out before the base's release (`warm 5`
// / `warm 1`), the missing-heap return of the final free last. The
// loop is a do-while over pointers (a for loop swaps the registers or the increments).
#include "util/RefCounted.h"
#include "shapes/HeapFreeCold.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");  // base vtable

struct OptObjectBase {
    virtual void Slot0();
    virtual void Destroy();
};

struct OptObjectEntry {
    u8 has;
    OptObjectBase* object;  // 0x08
};

struct OptObjectsOwner {
    u8* mVtbl;
    u8 pad08[8];
    RefCounted* mRef;  // 0x10
    s32 mCount;  // 0x18
    OptObjectEntry* mData;  // 0x20
};

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingOptObjects(u8* p) {
    OptObjectsOwner* self = (OptObjectsOwner*)p;
    self->mVtbl = Vtbl;
    OptObjectEntry* data = self->mData;
    s64 count = self->mCount;
    if (count != 0) {
        OptObjectEntry* end = data + count;  // count 10000
#pragma nounroll
        do {  // count 10000
            if (data->has && data->object)  // count 10000
                data->object->Destroy();  // count 10000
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
