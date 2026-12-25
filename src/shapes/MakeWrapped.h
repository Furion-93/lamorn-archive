#pragma once
// shape: 0x71004B1FF8
// member: void (WrapResult* out, void* p)
// refs: _ _ Vtbl Dtor
// param Dtor: void (OwnedTmp*)
//
// Moves an owned pointer into a new 0x10-byte wrapper {vtable, p} and returns {true, wrapper}; the
// moved-from owner is destroyed by Dtor (0x71004B206C and others). Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct OwnedTmp {
    bool mHas;
    void* mPtr;
};

struct WrapResult {
    bool mOk;
    void* mObj;
};

template <u8* Vtbl, void (*Dtor)(OwnedTmp*)>
[[gnu::always_inline]] inline void MakeWrapped(WrapResult* out, void* p) {
    OwnedTmp t;
    t.mPtr = p;
    t.mHas = p != nullptr;
    void** w = (void**)operator new(0x10, "NA(0)", nullptr);
    if (p)
        t.mHas = false;
    w[0] = Vtbl;
    w[1] = p;
    out->mObj = w;
    out->mOk = true;
    Dtor(&t);
}
