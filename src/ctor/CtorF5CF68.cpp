// Erases [first, last) from a counted inline array of shared pointers ({object, owner}): the erased
// owners are released, the tail is moved down (each moved-from entry is left on the shared null object
// and released again), the count becomes the new end. Returns first. Names are guesses.
// Status M: equiv EQUAL (100 %); clang keeps the null object's count address (+8) in a register of its
// own, the original adds 8 in the loop.
#include "util/RefCounted.h"

// the shared null object, addressed directly here
extern ENGINE_API RefCounted gNullResourceF5CF68 __asm__("g_7101825338");  // 0x7101825338

struct SharedPtrF5CF68 {
    void* mPtr;  // 0x00
    RefCounted* mOwner;  // 0x08
};

struct SharedArrayF5CF68 {
    s32 mCount;                   // 0x00
    SharedPtrF5CF68 mItems[1];    // 0x08, mCount of them
};

SharedPtrF5CF68* EraseSharedF5CF68(SharedArrayF5CF68* a, SharedPtrF5CF68* first, SharedPtrF5CF68* last)
    __asm__("Fn_7100F5CF68");

// 0x7100F5CF68
SharedPtrF5CF68* EraseSharedF5CF68(SharedArrayF5CF68* a, SharedPtrF5CF68* first, SharedPtrF5CF68* last) {
    if (first == last)  // warm 10
        return first;  // count 700
#pragma nounroll
    for (SharedPtrF5CF68* it = first; it != last; ++it) {  // count 50
        if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            it->mOwner->Destroy();  // cold
    }
    SharedPtrF5CF68* items = a->mItems;  // warm 10
    s64 index = first - items;  // warm 10
#pragma nounroll
    for (SharedPtrF5CF68* src = last; src != items + a->mCount; ++src, ++index) {  // warm 10
        SharedPtrF5CF68* dst = &items[index];  // count 100000
        dst->mPtr = src->mPtr;  // count 100000
        dst->mOwner = src->mOwner;  // count 100000
        src->mPtr = nullptr;  // count 100000
        src->mOwner = &gNullResourceF5CF68;  // count 100000
        src->mOwner->AddRef();  // count 100000
        if (__atomic_sub_fetch(&src->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 100000
            src->mOwner->Destroy();  // count 200
    }
    a->mCount = index;
    return first;
}
