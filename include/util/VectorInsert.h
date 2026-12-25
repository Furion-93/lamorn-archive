#pragma once
// Insert of n elements in front of pos for the engine's {count, capacity, data} vectors: the
// capacity doubles (at least 4) until it fits, the old elements are copied around the new ones; in
// place the tail moves up first. The vector type supplies Allocate(capacity) and Release(data).
// Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// input/RenderCommand.h has its own placement new: don't mix them in a source file

// step 1: values is an array of n elements; step 0: n copies of *values
template <typename T, typename Owner, int Step = 1>
[[gnu::always_inline]] inline void InsertElements(Owner* vec, T* pos, s64 n, const T* values) {
    T* old = vec->mData;
    u64 need = vec->mCount + n;
    if ((u64)(s64)vec->mCapacity < need) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;
        while (cap < need)
            cap <<= 1;
        T* data = vec->Allocate(cap);
        s64 at = pos - vec->mData;
        u64 out = 0;
        if (at > 0) {
            for (; (s64)out < (at < 2 ? 1 : at); out++)
                new (&data[out]) T(vec->mData[out]);
        }
        for (s64 i = 0; i < n; i++)
            new (&data[out++]) T(values[i * Step]);
        for (u64 i = at; i < (u64)(s64)vec->mCount; i++)
            new (&data[out++]) T(vec->mData[i]);
        for (T *it = old, *end = old + vec->mCount; it != end; ++it)
            it->~T();
        vec->Release(vec->mData);
        vec->mData = data;
        vec->mCapacity = (s32)cap;
    } else {
        u64 at = pos - old;
        // move the tail up by n (copy, then destroy the source)
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--) {
            new (&old[at + n + i]) T(vec->mData[at + i]);
            old[at + i].~T();
        }
        for (s64 i = 0; i < n; i++)
            new (&old[at + i]) T(values[i * Step]);
    }
    vec->mCount += (s32)n;
}


template <typename T, typename Owner>
[[gnu::always_inline]] inline void InsertCopies(Owner* vec, T* pos, s64 n, const T& value) {
    InsertElements<T, Owner, 0>(vec, pos, n, &value);
}

// Reserve: moves the elements into a buffer for cap elements when the capacity is smaller
template <typename T, typename Owner>
[[gnu::always_inline]] inline void ReserveElements(Owner* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data = vec->Allocate(cap);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* end = old + vec->mCount;
        T* dst = data;
        do
            new (dst++) T(static_cast<T&&>(*src));
        while (++src != end);
        old = vec->mData;
        if (vec->mCount != 0) {
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)
                it->~T();
            old = vec->mData;
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// Erase [first, last): destroys the range, moves the tail down (move-construct, then destroy the
// source) and returns first
template <typename T, typename Owner>
[[gnu::always_inline]] inline T* EraseElements(Owner* vec, T* first, T* last) {
    if (first == last)
        return first;
    for (T* it = first; it != last; ++it)
        it->~T();
    T* data = vec->Data();
    s64 at = first - data;
    for (T* src = last; src != vec->Data() + vec->mCount; ++src, ++at) {
        new (&data[at]) T(static_cast<T&&>(*src));
        src->~T();
    }
    vec->mCount = (s32)at;
    return first;
}
