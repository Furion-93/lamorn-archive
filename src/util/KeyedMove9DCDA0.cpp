// Moves a keyed reference with two words into place and then resets the source's reference once more
// through a temporary empty one. Names are guesses.
#include "util/KeyedSharedPtr.h"

struct Keyed9DCDA0 {
    TKeyedPtr<void> mRef;  // 0x00
    u32 mA;                // 0x10
    u32 mB;                // 0x14
};

void MoveKeyed9DCDA0(Keyed9DCDA0* dst, Keyed9DCDA0* src) __asm__("Fn_71009DCDA0");

// 0x71009DCDA0
void MoveKeyed9DCDA0(Keyed9DCDA0* dst, Keyed9DCDA0* src) {  // hot 100000
    dst->mRef.mPtr = src->mRef.mPtr;
    dst->mRef.mOwner = src->mRef.mOwner;
    src->mRef.mPtr = nullptr;
    src->mRef.mOwner = &gEmptyKeyedObject;
    src->mRef.mOwner->AddRef();
    dst->mA = src->mA;
    dst->mB = src->mB;
    TKeyedPtr<void> empty;
    if (src->mRef.mPtr != empty.mPtr) {
        if (__atomic_sub_fetch(&src->mRef.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            src->mRef.mOwner->Destroy();  // cold
        src->mRef.mPtr = empty.mPtr;  // warm 10
        src->mRef.mOwner = empty.mOwner;  // warm 10
        empty.mPtr = nullptr;  // warm 10
        empty.mOwner = &gEmptyKeyedObject;  // warm 10
        empty.mOwner->AddRef();  // warm 10
    }
}
