// Six shared pointers assigned as a whole. Names are guesses.
#include "util/SharedPtr.h"

struct SharedPtrSet6 {
    TSharedPtr<void> mPtrs[6];

    SharedPtrSet6& operator=(const SharedPtrSet6& other);  // 0x71001DF100
};

// 0x71001DF100
SharedPtrSet6& SharedPtrSet6::operator=(const SharedPtrSet6& other) {
    for (int i = 0; i < 6; i++) {
        TSharedPtr<void>& p = mPtrs[i];
        const TSharedPtr<void>& o = other.mPtrs[i];
        if (p.mPtr != o.mPtr) {
            if (__atomic_sub_fetch(&p.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                p.mOwner->Destroy();  // count 5
            p.mPtr = o.mPtr;
            p.mOwner = o.mOwner;
            p.mOwner->AddRef();
        }
    }
    return *this;
}
