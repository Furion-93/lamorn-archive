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

// --- the same with the pointer at +0x08
struct Holder5FCD98 {
    u8 _00[8];
    SharedRef8C16C0 mRef;  // 0x08
};

void SetRef5FCD98(Holder5FCD98* self, const SharedRef8C16C0& other) __asm__("Fn_71005FCD98");

// 0x71005FCD98
void SetRef5FCD98(Holder5FCD98* self, const SharedRef8C16C0& other) {
    if (self->mRef.mPtr != other.mPtr) {
        if (__atomic_sub_fetch(&self->mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            self->mRef.mOwner->Destroy();  // cold
        self->mRef.mPtr = other.mPtr;
        self->mRef.mOwner = other.mOwner;
        self->mRef.mOwner->AddRef();
    }
}
