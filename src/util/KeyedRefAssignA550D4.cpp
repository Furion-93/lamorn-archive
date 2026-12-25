// Assignment of a {key, TRef} pair that only switches the reference when the key changes. Names are
// guesses.
#include "util/RefCounted.h"

struct KeyedRefA550D4 {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08

    KeyedRefA550D4& operator=(const KeyedRefA550D4& other);  // 0x7100A550D4
};

// Status M: clang shrink-wraps the equal-key return; the original saves this in x19 up front.
// 0x7100A550D4
KeyedRefA550D4& KeyedRefA550D4::operator=(const KeyedRefA550D4& other) {
    if (mKey != other.mKey) {
        mRef.ReleaseRef();  // inline ReleaseRef
        mKey = other.mKey;
        mRef.mPtr = other.mRef.mPtr;
        mRef.mPtr->AddRef();
    }
    return *this;  // hot
}
