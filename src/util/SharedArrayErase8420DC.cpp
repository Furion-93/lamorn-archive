// Erases [first, last) from a counted inline array of shared pointers ({object, owner}): the erased
// owners are released, the tail is moved down (each moved-from entry is left on the shared null object
// and released again), the count becomes the new end. Returns first. Names are guesses.
// Status M: equiv EQUAL (100 %); clang keeps the null object's count address (+8) in a register of its
// own, the original adds 8 in the loop.
#include "util/RefCounted.h"
#include "util/RefPairs.h"

// the shared null object, addressed directly here
extern ENGINE_API RefCounted gNullResource __asm__("g_7101825338");  // 0x7101825338

struct SharedArray {
    s32 mCount;           // 0x00
    SharedRef mItems[1];  // 0x08, mCount of them
};

SharedRef* EraseShared(SharedArray* a, SharedRef* first, SharedRef* last)
    __asm__("fn_71008420DC");

// 0x71008420DC
SharedRef* EraseShared(SharedArray* a, SharedRef* first, SharedRef* last) {
    if (first == last)
        return first;
#pragma nounroll
    for (SharedRef* it = first; it != last; ++it) {
        if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            it->mOwner->Destroy();  // cold
    }
    SharedRef* items = a->mItems;
    s64 index = first - items;
#pragma nounroll
    for (SharedRef* src = last; src != items + a->mCount; ++src, ++index) {
        SharedRef* dst = &items[index];
        dst->mPtr = src->mPtr;
        dst->mOwner = src->mOwner;
        src->mPtr = nullptr;
        src->mOwner = &gNullResource;
        src->mOwner->AddRef();
        if (__atomic_sub_fetch(&src->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            src->mOwner->Destroy();  // cold
    }
    a->mCount = index;
    return first;
}
