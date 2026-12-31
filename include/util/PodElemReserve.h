#pragma once
// Growing an array of plain elements into a new block of memory. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/CopyItems.h"

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};

template <u64 Size>
struct PodElemArray : HeapArray<PodElem<Size>> {};

// the element size as part of the count: a request for no bytes leaves the array without memory. Growing is
// rare, so the functions that hold this are [[gnu::cold]]
template <u64 Size>
[[gnu::always_inline]] inline void ReserveCheckedPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;         // count 100
    if (count * Size == 0)       // count 100
        data = nullptr;
    else  // count 100
        data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0)           // count 100
        src = CopyItemsTo(a, data);  // count 100000
    Free(src);             // count 100
    a->mData = data;       // count 100
    a->mCapacity = count;  // count 100
}

// The usual form: arrays seldom need to grow while they already hold elements. Callers carry `// hot 100000`.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveEmptyPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;    // count 50000
    if (count * Size == 0)  // count 50000
        data = nullptr;     // cold
    else  // count 50000
        data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 50000
    PodElem<Size>* src = a->mData;  // count 50000
    if (a->mCount != 0)           // count 50000
        src = CopyItemsTo(a, data);  // cold
    Free(src);             // count 50000
    a->mData = data;       // count 50000
    a->mCapacity = count;  // count 50000
}

// The usual form without the test for a request of no bytes.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveUncheckedPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data =  // count 50000
        (PodElem<Size>*)HeapAllocArray(count * Size);  // count 50000
    PodElem<Size>* src = a->mData;  // count 50000
    if (a->mCount != 0)           // count 50000
        src = CopyItemsTo(a, data);  // cold
    Free(src);             // count 50000
    a->mData = data;       // count 50000
    a->mCapacity = count;  // count 50000
}

// The same where elements were there to copy a little more often.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveFilledPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;    // count 50000
    if (count * Size == 0)  // count 50000
        data = nullptr;     // cold
    else  // count 50000
        data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 50000
    PodElem<Size>* src = a->mData;  // count 50000
    if (a->mCount != 0)           // count 50000
        src = CopyItemsTo(a, data);  // count 100
    Free(src);             // count 50000
    a->mData = data;       // count 50000
    a->mCapacity = count;  // count 50000
}

// For functions that are [[gnu::cold]]: growing at all is rare.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveRarePodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;    // count 100
    if (count * Size == 0)  // count 100
        data = nullptr;     // cold
    else  // count 100
        data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0)           // count 100
        src = CopyItemsTo(a, data);  // cold
    Free(src);             // count 100
    a->mData = data;       // count 100
    a->mCapacity = count;  // count 100
}

// The same with elements to copy now and then.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveRareFilledPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<Size>* data;    // count 100
    if (count * Size == 0)  // count 100
        data = nullptr;     // cold
    else  // count 100
        data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0)           // count 100
        src = CopyItemsTo(a, data);  // count 10
    Free(src);             // count 100
    a->mData = data;       // count 100
    a->mCapacity = count;  // count 100
}

// For functions that are [[gnu::cold]] and `// hot 100`: big elements, seldom any to copy.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveSeldomPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)  // count 100
        return;
    PodElem<Size>* data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0) {  // count 100
        PodElem<Size>* dst = data;  // cold
        PodElem<Size>* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 200
            *dst = *src;  // count 200
        src = a->mData;  // cold
    }  // cold
    Free(src);  // count 100
    a->mData = data;  // count 100
    a->mCapacity = count;  // count 100
}

// The same with a test for a request of no bytes and many elements to copy.
template <u64 Size>
[[gnu::always_inline]] inline void ReserveSeldomFilledPodElems(PodElemArray<Size>* a, u64 count) {
    if ((u64)a->mCapacity >= count)  // count 100
        return;
    PodElem<Size>* data;  // count 100
    if (count * Size == 0)  // count 100
        data = nullptr;  // count 100
    else  // count 100
        data = (PodElem<Size>*)HeapAllocArray(count * Size);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0) {  // count 100
        PodElem<Size>* dst = data;  // count 400
        PodElem<Size>* end = src + a->mCount;  // count 400
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 100
            *dst = *src;  // count 100
        src = a->mData;  // count 400
    }  // count 400
    Free(src);  // count 100
    a->mData = data;  // count 100
    a->mCapacity = count;  // count 100
}
