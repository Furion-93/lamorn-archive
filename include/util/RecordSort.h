#pragma once
// The steps of std::sort (libc++ 17) and of the game's own quicksort for whole records. A record type has an
// operator< and may have kAssignSize: then it is moved with calls of memcpy, as the original does it. A copy into a
// new record moves all bytes, an assignment only kAssignSize (it leaves out the padding at the end). Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

// keeps the calls of memcpy in the function: clang would copy inline
#define KEEP_MEMCPY_CALLS __attribute__((no_builtin("memcpy")))

namespace record_sort {

template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void Assign(T* dst, const T* src) {
    if constexpr (requires { T::kAssignSize; })
        memcpy(dst, src, T::kAssignSize);
    else
        *dst = *src;
}

template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void Swap(T* a, T* b) {
    if constexpr (requires { T::kAssignSize; }) {
        alignas(T) u8 saved[sizeof(T)];
        memcpy(saved, a, sizeof(T));
        memcpy(a, b, T::kAssignSize);
        memcpy(b, saved, T::kAssignSize);
    } else {
        T saved = *a;
        *a = *b;
        *b = saved;
    }
}

// libc++ __sort3
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void Sort3(T* a, T* b, T* c) {
    if (!(*b < *a)) {
        if (!(*c < *b))
            return;
        Swap(b, c);
        if (*b < *a)
            Swap(a, b);
        return;
    }
    if (*c < *b) {
        Swap(a, c);
        return;
    }
    Swap(a, b);
    if (*c < *b)
        Swap(b, c);
}

// the second half of libc++ __sort4: a, b and c are in order, d takes its place among them
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void SortFourth(T* a, T* b, T* c, T* d) {
    if (*d < *c) {
        Swap(c, d);
        if (*c < *b) {
            Swap(b, c);
            if (*b < *a)
                Swap(a, b);
        }
    }
}

// the second half of libc++ __sort5: the first four are in order
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void SortFifth(T* a, T* b, T* c, T* d, T* e) {
    if (*e < *d) {
        Swap(d, e);
        SortFourth(a, b, c, d);
    }
}

// Moves *it down to its place in the sorted range [first, it). It is known to be smaller than the one before it.
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void InsertSmaller(T* first, T* it) {
    T value = *it;
    do {
        Assign(it, it - 1);
        --it;
    } while (it != first && value < it[-1]);
    *it = value;
}

// The game's quicksort: median of three, the third one is put in its place by insertion
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void MedianOf3(T* a, T* b, T* c) {
    if (*b < *a)
        Swap(a, b);
    if (*c < *b) {
        T value = *c;
        Assign(c, b);
        if (value < *a) {
            Assign(b, a);
            b = a;
        }
        *b = value;
    }
}

template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void InsertionSort(T* first, T* last) {
    for (T* next = first + 1; next < last; ++next) {
        T value = *next;
        T* it = next;
        while (it > first && value < it[-1]) {
            Assign(it, it - 1);
            --it;
        }
        *it = value;
    }
}

// Up to 20 records get an insertion sort. More are split around the median of the first, the middle and the last one
// (Hoare partition): Self sorts the left part, the loop goes on with the right one.
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void QuickSort(T* first, T* last, void (*median)(T*, T*, T*),
                                                               void (*self)(T*, T*)) {
    while (last - first >= 2) {
        u64 count = (u64)(last - first);
        if (count <= 20) {
            InsertionSort(first, last);
            return;
        }
        T* middle = first + count / 2;
        median(first, middle, last - 1);
        T pivot = *middle;
        T* low = first;
        T* high = last - 1;
        for (;;) {
            while (*++low < pivot) {
            }
            while (pivot < *--high) {
            }
            if (high <= low)
                break;
            Swap(low, high);
        }
        self(first, low);
        first = low;
    }
}

// libc++ __sift_up: the last record of the heap [first, last) goes up to its place
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void SiftUp(T* first, T* last, s64 count) {
    if (count < 2)
        return;
    u64 parent = (u64)(count - 2) / 2;
    T* hole = last - 1;
    if (!(first[parent] < *hole))
        return;
    T value = *hole;
    do {
        Assign(hole, first + parent);
        hole = first + parent;
        if (parent == 0)
            break;
        parent = (parent - 1) / 2;
    } while (first[parent] < value);
    *hole = value;
}

// libc++ __sift_down: the record at hole goes down to its place in the heap
template <typename T>
[[gnu::always_inline]] KEEP_MEMCPY_CALLS inline void SiftDown(T* first, s64 count, T* hole) {
    s64 child = hole - first;
    if (count < 2)
        return;
    s64 last_parent = (s64)((u64)(count - 2) / 2);
    if (last_parent < child)
        return;
    child = 2 * child + 1;
    T* larger = first + child;
    if (child + 1 < count && larger[0] < larger[1]) {
        ++larger;
        ++child;
    }
    if (*larger < *hole)
        return;
    T value = *hole;
    do {
        Assign(hole, larger);
        hole = larger;
        if (last_parent < child)
            break;
        child = 2 * child + 1;
        larger = first + child;
        if (child + 1 < count && larger[0] < larger[1]) {
            ++larger;
            ++child;
        }
    } while (!(*larger < value));
    *hole = value;
}

}  // namespace record_sort
