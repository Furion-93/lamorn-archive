#pragma once
// The search in a sorted array: the first item that is not less than a key, the end if all are (std::lower_bound). An
// item is compared as a whole, by one of its members, or by a function of the caller. Names are guesses.
#include "types.h"

// the first of `count` items for which isLess(item) is false; it is true for all in front of that one
template <typename T, typename IsLess>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBoundIf(T* first, s64 count, IsLess isLess) {
    while (count > 0) {
        s64 half = (u64)count >> 1;
        T* mid = first + half;
        if (isLess(*mid)) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
// the same from `first` to `last`
template <typename T, typename IsLess>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBoundIf(T* first, T* last, IsLess isLess) {
    s64 bytes = (const u8*)last - (const u8*)first;
    return bytes > 0 ? LowerBoundIf(first, (s64)((u64)bytes / sizeof(T)), isLess) : first;
}

// among `count` items
template <typename T, typename Key>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBoundOf(T* first, s64 count, Key key) {
    return LowerBoundIf(first, count, [&](const T& item) { return item < key; });
}
template <typename T, typename Item, typename Member, typename Key>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBoundOf(T* first, s64 count, Member Item::*member, Key key) {
    return LowerBoundIf(first, count, [&](const T& item) { return item.*member < key; });
}

// from `first` to `last`
template <typename T, typename Key>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBound(T* first, T* last, const Key& key) {
    return LowerBoundIf(first, last, [&](const T& item) { return item < key; });
}
template <typename T, typename Item, typename Member, typename Key>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBound(T* first, T* last, Member Item::*member, const Key& key) {
    return LowerBoundIf(first, last, [&](const T& item) { return item.*member < key; });
}

// the same without a branch in the loop, as some places of the original have it
template <typename T, typename Item, typename Member, typename Key>
[[gnu::always_inline, gnu::nodebug]] inline T* LowerBoundSelect(T* first, T* last, Member Item::*member,
                                                                const Key& key) {
    s64 bytes = (const u8*)last - (const u8*)first;
    if (bytes > 0) {
        s64 count = (u64)bytes / sizeof(T);
        Key wanted = key;
        do {
            s64 half = (u64)count >> 1;
            T* mid = first + half;
            bool isLess = mid->*member < wanted;
            first = isLess ? mid + 1 : first;
            count = isLess ? count - (half + 1) : half;
        } while (count > 0);
    }
    return first;
}

// LowerBound for functions whose blocks follow a profile (call it with `// inline LowerBoundProfiled`)
template <typename T, typename Item, typename Member, typename Key>
[[gnu::always_inline]] inline T* LowerBoundProfiled(T* first, T* last, Member Item::*member, const Key& key) {
    s64 bytes = (const u8*)last - (const u8*)first;
    if (bytes > 0) {
        s64 count = (u64)bytes / sizeof(T);
        do {
            s64 half = (u64)count >> 1;
            T* mid = first + half;
            if (mid->*member < key) {
                first = mid + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        } while (count > 0);
    }
    return first;
}
template <typename T, typename Key>
[[gnu::always_inline]] inline T* LowerBoundProfiled(T* first, T* last, const Key& key) {
    s64 bytes = (const u8*)last - (const u8*)first;
    if (bytes > 0) {
        s64 count = (u64)bytes / sizeof(T);
        do {
            s64 half = (u64)count >> 1;
            T* mid = first + half;
            if (*mid < key) {
                first = mid + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        } while (count > 0);
    }
    return first;
}
