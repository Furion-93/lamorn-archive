// Assignment of a {key, TRef} pair that only switches the reference when the key changes. Names are
// guesses.
#include "util/RefCounted.h"

struct KeyedRef {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08

    KeyedRef& operator=(const KeyedRef& other) __asm__("_ZN14KeyedRefA550D4aSERKS_");  // 0x7100A550D4
};

// 0x7100A550D4
KeyedRef& KeyedRef::operator=(const KeyedRef& other) {
    if (mKey != other.mKey) {
        mRef.ReleaseRef();  // inline ReleaseRef  // count 100
        mKey = other.mKey;  // count 100
        mRef.mPtr = other.mRef.mPtr;  // count 100
        mRef.mPtr->AddRef();  // count 100
    }
    return *this;
}
