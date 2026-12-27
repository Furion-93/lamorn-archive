#pragma once
// Growing an array of plain elements into a new block of memory. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};

template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};

// CheckZero: a zero-byte request gives a null buffer instead of an allocation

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
        data = (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0) {           // count 100
        PodElem<Size>* dst = data;  // count 100000
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)  // count 100000
            *dst++ = *src++;                                            // count 100000
        src = a->mData;                                                 // count 100000
    }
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
        data = (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);  // count 50000
    PodElem<Size>* src = a->mData;  // count 50000
    if (a->mCount != 0) {           // count 50000
        PodElem<Size>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)  // cold
            *dst++ = *src++;                                            // cold
        src = a->mData;                                                 // cold
    }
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
        (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);  // count 50000
    PodElem<Size>* src = a->mData;  // count 50000
    if (a->mCount != 0) {           // count 50000
        PodElem<Size>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)  // cold
            *dst++ = *src++;                                            // cold
        src = a->mData;                                                 // cold
    }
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
        data = (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);  // count 50000
    PodElem<Size>* src = a->mData;  // count 50000
    if (a->mCount != 0) {           // count 50000
        PodElem<Size>* dst = data;  // count 100
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)  // count 100
            *dst++ = *src++;                                            // count 100
        src = a->mData;                                                 // count 100
    }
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
        data = (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0) {           // count 100
        PodElem<Size>* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)  // cold
            *dst++ = *src++;                                            // cold
        src = a->mData;                                                 // cold
    }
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
        data = (PodElem<Size>*)operator new[](count * Size, "NA(0)", nullptr);  // count 100
    PodElem<Size>* src = a->mData;  // count 100
    if (a->mCount != 0) {           // count 100
        PodElem<Size>* dst = data;  // count 10
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)Size; left != 0; left -= Size)  // count 10
            *dst++ = *src++;                                            // count 10
        src = a->mData;                                                 // count 10
    }
    Free(src);             // count 100
    a->mData = data;       // count 100
    a->mCapacity = count;  // count 100
}
