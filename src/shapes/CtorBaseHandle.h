#pragma once
// shape: 0x710050D16C
// member: void (void** self, const ResHandle* handle)
// refs: BaseVtbl Vtbl
//
// Constructor of a class whose base keeps a copy of a resource handle: the base's vtable, the
// handle copied (one more reference), then the class's own vtable.
#include "main/MainLoop.h"

template <u8* BaseVtbl, u8* Vtbl>
[[gnu::always_inline]] inline void CtorBaseHandle(void** self, const ResHandle* handle) {
    self[0] = BaseVtbl;
    self[1] = handle->mData;
    RefCounted* obj = handle->mObj.mPtr;
    self[2] = obj;
    obj->AddRef();
    self[0] = Vtbl;
}
