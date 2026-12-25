// Count/capacity/data arrays of 20-byte elements (the layout of VoiceFilterHeap in
// audio/SlotVoiceFilterList.cpp) for other element types: Reserve and Push. Names are guesses.
#include "memory/Alloc.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                            // 0x7100002A38

struct Elem20 {
    u32 v[5];
};

struct Elem20Array {
    s32 mCount;
    s32 mCapacity;
    Elem20* mData;
};

[[gnu::noinline]] void ReserveElem20ArrayE6679C(Elem20Array* a, s64 capacity);  // 0x7100E6679C
[[gnu::noinline]] void ReserveElem20ArrayFCE114(Elem20Array* a, s64 capacity);  // 0x7100FCE114
[[gnu::noinline]] void ReserveElem20Array1262E24(Elem20Array* a, s64 capacity);  // 0x7101262E24
[[gnu::noinline]] void PushElem20ArrayE66844(Elem20Array* a, const Elem20* e);  // 0x7100E66844
[[gnu::noinline]] void PushElem20ArrayFCE1AC(Elem20Array* a, const Elem20* e);  // 0x7100FCE1AC
[[gnu::noinline]] void PushElem20Array1262EBC(Elem20Array* a, const Elem20* e);  // 0x7101262EBC

template <bool Tagged>
[[gnu::always_inline]] inline void ReserveElem20(Elem20Array* a, s64 capacity) {
    if ((u64)(s64)a->mCapacity >= (u64)capacity)
        return;
    u64 size = (u64)capacity * sizeof(Elem20);
    Elem20* data;
    if (Tagged)
        data = (Elem20*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8");
    else
        data = (Elem20*)new ("NA(0)", nullptr) u8[size];
    Elem20* dst = data;
#pragma nounroll
    for (Elem20 *it = a->mData, *end = it + a->mCount; it != end; it++, dst++)
        *dst = *it;
    Free(a->mData);
    a->mData = data;
    a->mCapacity = capacity;
}

template <void (*Reserve)(Elem20Array*, s64)>
[[gnu::always_inline]] inline void PushElem20(Elem20Array* a, const Elem20* e) {
    if (a->mCount >= a->mCapacity)
        Reserve(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
    a->mData[a->mCount++] = *e;
}

// 0x7100E6679C
void ReserveElem20ArrayE6679C(Elem20Array* a, s64 capacity) {
    ReserveElem20<true>(a, capacity);
}

// 0x7100FCE114
void ReserveElem20ArrayFCE114(Elem20Array* a, s64 capacity) {
    ReserveElem20<false>(a, capacity);
}

// 0x7101262E24
void ReserveElem20Array1262E24(Elem20Array* a, s64 capacity) {
    ReserveElem20<false>(a, capacity);
}

// 0x7100E66844
void PushElem20ArrayE66844(Elem20Array* a, const Elem20* e) {
    PushElem20<ReserveElem20ArrayE6679C>(a, e);
}

// 0x7100FCE1AC
void PushElem20ArrayFCE1AC(Elem20Array* a, const Elem20* e) {
    PushElem20<ReserveElem20ArrayFCE114>(a, e);
}

// 0x7101262EBC
void PushElem20Array1262EBC(Elem20Array* a, const Elem20* e) {
    PushElem20<ReserveElem20Array1262E24>(a, e);
}
