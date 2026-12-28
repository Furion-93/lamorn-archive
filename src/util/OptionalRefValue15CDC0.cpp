// Copy assignment of an optional polymorphic value holding a shared reference ({object, owner}), a
// word and a u32; the engaged flag is at +0x28. Names are guesses.
#include "util/OptRefValue.h"
#include "util/RefCounted.h"

// 0x710015CDC0
[[gnu::cold]] OptRefValue& OptRefValue::operator=(const OptRefValue& o) {  // hot
    if (this == &o)
        return *this;
    if (o.mEngaged) {
        if (mEngaged) {
            if (mPtr != o.mPtr) {
                if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    mOwner->Destroy();  // warm 2
                mPtr = o.mPtr;
                mOwner = o.mOwner;
                mOwner->AddRef();
            }
            mUnk18 = o.mUnk18;
            mUnk20 = o.mUnk20;
        } else {  // warm 300
            mVtbl = (void (**)(OptRefValue*))gRefValueBaseVtbl;  // warm 300
            mPtr = o.mPtr;  // warm 300
            mOwner = o.mOwner;  // warm 300
            mOwner->AddRef();  // warm 300
            u64 v = o.mUnk18;  // warm 300
            mVtbl = (void (**)(OptRefValue*))gRefValueVtbl;  // warm 300
            mUnk18 = v;  // warm 300
            mUnk20 = o.mUnk20;  // warm 300
            mEngaged = 1;  // warm 300
        }  // warm 300
    } else {  // warm 200
        if (mEngaged)  // warm 200
            mVtbl[0](this);  // warm 1
        mEngaged = 0;  // warm 200
    }  // warm 300
    return *this;
}
