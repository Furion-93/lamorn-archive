#pragma once
// The step in the middle of growing a list (util/HeapArray.h): the new block is there, the items go over to it, then
// the old block is given back:
//
//     T* data = HeapAllocItems<T>(capacity);
//     T* old = list->mData;
//     if (list->mCount != 0)
//         old = CopyItemsTo(list, data);
//     Free(old);
//     list->mData = data;
//     list->mCapacity = capacity;
//
// Everything in here counts for the line of the call, so a marker there holds for the whole. Names are guesses.
#include "types.h"
#include "util/Bytes.h"

// Copies all items (there must be some) and returns the old block.
template <typename List, typename T>
[[gnu::always_inline, gnu::nodebug]] inline T* CopyItemsTo(const List* list, T* to) {
    T* from = list->mData;
#pragma clang loop unroll(disable)
    for (s64 left = list->mCount * (s32)sizeof(T); left != 0; left -= sizeof(T))
        *to++ = *from++;
    return list->mData;
}

// The same; the loop runs up to the last item instead of counting bytes.
template <typename List, typename T>
[[gnu::always_inline, gnu::nodebug]] inline T* CopyItemRangeTo(const List* list, T* to) {
    T* from = list->mData;
    T* end = from + list->mCount;
#pragma clang loop unroll(disable)
    for (; from != end; ++from, ++to)
        *to = *from;
    return list->mData;
}

// The same for big items, which are copied with calls of memcpy.
template <typename List, typename T>
[[gnu::always_inline, gnu::nodebug]] inline T* CopyBigItemsTo(const List* list, T* to) {
    T* from = list->mData;
    T* end = from + list->mCount;
#pragma clang loop unroll(disable)
    do {
        CopyBytes(to, from, sizeof(T));
        ++from;
        ++to;
    } while (from != end);
    return list->mData;
}

// Copies the items of a list that may be empty.
template <typename List, typename T>
[[gnu::always_inline, gnu::nodebug]] inline void CopyAllItemsTo(const List* list, T* to) {
#pragma clang loop unroll(disable)
    for (T *from = list->mData, *end = from + list->mCount; from != end; ++from, ++to)
        *to = *from;
}
