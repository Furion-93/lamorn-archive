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

// M: same back-off loop as Ref, laid out differently
// 0x71008D0610
SharedControl* SharedControl::WeakRef() {
    mLock.Lock();  // inline Lock
    mWeakCount++;
    mLock.Unlock();
    return this;
}
