#pragma once
// Access to values that several threads use: counters of references and tasks, locks and flags. Where the name does not
// say anything else, the order is the strictest one (sequentially consistent).
#include "types.h"

template <class T>
struct AtomicValue {
    typedef T Type;  // keeps the value out of the deduction of T
};

// one more; returns the new number
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T AddCount(T* count) {
    return __atomic_add_fetch(count, 1, __ATOMIC_SEQ_CST);
}
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T AddCountAcqRel(T* count) {
    return __atomic_add_fetch(count, 1, __ATOMIC_ACQ_REL);
}

// one less; returns the new number: 0 for the last one. Many sources of the game test for <= 0 instead of == 0.
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T DropCount(T* count) {
    return __atomic_sub_fetch(count, 1, __ATOMIC_SEQ_CST);
}
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T DropCountAcqRel(T* count) {
    return __atomic_sub_fetch(count, 1, __ATOMIC_ACQ_REL);
}

// what is written before a StoreRelease is seen after the LoadAcquire that reads its value
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T LoadAcquire(const T* value) {
    return __atomic_load_n(value, __ATOMIC_ACQUIRE);
}
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline void StoreRelease(T* value, typename AtomicValue<T>::Type to) {
    __atomic_store_n(value, to, __ATOMIC_RELEASE);
}

// atomic, but without an order to other accesses
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T LoadRelaxed(const T* value) {
    return __atomic_load_n(value, __ATOMIC_RELAXED);
}
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline void StoreRelaxed(T* value, typename AtomicValue<T>::Type to) {
    __atomic_store_n(value, to, __ATOMIC_RELAXED);
}

// writes a value and returns the one before
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline T ExchangeValue(T* value, typename AtomicValue<T>::Type to) {
    return __atomic_exchange_n(value, to, __ATOMIC_SEQ_CST);
}

// a flag that another thread sets
template <class T>
[[gnu::always_inline, gnu::nodebug]] inline bool LoadFlag(const T* flag) {
    return LoadAcquire(flag) & 1;
}
