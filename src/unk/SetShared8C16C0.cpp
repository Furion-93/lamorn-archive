// Replaces the {object, owner} shared pointer held at +0x20 when it names another object: the old
// owner is released, the new one referenced. Names are guesses.
#include "util/RefCounted.h"

struct SharedRef8C16C0 {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08
};

struct Holder8C16C0 {
    u8 _00[0x20];
    SharedRef8C16C0 mRef;  // 0x20

    void SetRef(const SharedRef8C16C0& other);  // 0x71008C16C0
};

// 0x71008C16C0
void Holder8C16C0::SetRef(const SharedRef8C16C0& other) {
    if (mRef.mPtr != other.mPtr) {
        if (__atomic_sub_fetch(&mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mOwner->Destroy();  // cold
        mRef.mPtr = other.mPtr;
        mRef.mOwner = other.mOwner;
        mRef.mOwner->AddRef();
    }
}
