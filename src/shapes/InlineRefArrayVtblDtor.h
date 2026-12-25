#pragma once
//
// DeleteWithInlineRefArray (util/InlineRefArrayDeleter.h) after resetting the vtable.
#include "util/InlineRefArrayDeleter.h"

template <u8* Vtbl, int Base>
[[gnu::always_inline]] inline void InlineRefArrayVtblDtor(u8* self) {
    *(u8**)self = Vtbl;
    DeleterRefArray* a = (DeleterRefArray*)(self + Base);
    DeleterRefItem* data = a->mData;
    if (a->mCount != 0) {
#pragma nounroll
        for (DeleterRefItem *it = data, *end = data + a->mCount; it != end; ++it)
            if (__atomic_sub_fetch(&it->mRef.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                it->mRef.mPtr->Destroy();
        data = a->mData;
    }
    if (a->mPtr == data)
        a->mPtr = a;  // warm
    else if (data)  // warm
        HeapFree(data);  // cold
    DeleterFreeSelf(self);
}
