// SharedControl::Ref, the out-of-line AddRef.
#include "util/SharedHandle.h"

// 0x71001092E0
SharedControl* SharedControl::Ref() {  // hot
    AddRef();
    return this;
}

// 0x7100109440
void SharedControl::Lock() {  // hot 10000
    mLock.Lock();
}

// 0x71008D0610
SharedControl* SharedControl::WeakRef() {  // hot 1
    mLock.Lock();  // inline Lock  // count 1000
    mWeakCount++;  // count 1000
    mLock.Unlock();  // count 1000
    return this;  // count 1000
}
