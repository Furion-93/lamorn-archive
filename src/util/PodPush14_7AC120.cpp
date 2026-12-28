// Push of a 0x14-byte element onto a PodElemArray (util/PodElemReserve.cpp), doubling the capacity (4
// at first) when it is full. Names are guesses.
#include "types.h"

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

void ReserveHeapPodElems(PodElemArray<0x14>* a, u64 count)
    __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");  // 0x71005DA3D8

void PushPod14_7AC120(PodElemArray<0x14>* a, const PodElem<0x14>* value)
    __asm__("_Z16PushPod14_7AC120P12PodElemArrayILm20EEPK7PodElemILm20EE");  // 0x71007AC120

// 0x71007AC120
void PushPod14_7AC120(PodElemArray<0x14>* a, const PodElem<0x14>* value) {  // hot 100000
    if (a->mCount >= a->mCapacity)
        ReserveHeapPodElems(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    a->mData[a->mCount++] = *value;
}

// --- the same for 0x1C-byte elements (two copies in the original)
struct [[gnu::packed, gnu::aligned(4)]] Elem1C {
    u64 a, b, c;
    u32 d;
};
struct Elem1CArray {
    s32 mCount;
    s32 mCapacity;
    Elem1C* mData;
};
void ReservePodElems15D8A8(PodElemArray<0x1C>* a, u64 count);  // 0x710015D8A8

void PushPod1C(Elem1CArray* a, const Elem1C* value)
    __asm__("_Z16PushPod1C_15D5E4P11Elem1CArrayPK6Elem1C");  // 0x710015D5E4

// 0x710015D5E4
void PushPod1C(Elem1CArray* a, const Elem1C* value) {
    if (a->mCount >= a->mCapacity)
        ReservePodElems15D8A8((PodElemArray<0x1C>*)a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
    Elem1C* d = &a->mData[a->mCount++];
    u64 x = value->a, y = value->b, z = value->c;
    d->b = y;
    d->c = z;
    d->a = x;
    d->d = value->d;
}

// --- the same with ReservePodElems3D5888
void ReservePodElems3D5888(PodElemArray<0x14>* a, u64 count);  // 0x71003D5888

void PushPod14_4DA608(PodElemArray<0x14>* a, const PodElem<0x14>* value);  // 0x71004DA608

// 0x71004DA608
void PushPod14_4DA608(PodElemArray<0x14>* a, const PodElem<0x14>* value) {  // hot 100000
    if (a->mCount >= a->mCapacity)
        ReservePodElems3D5888(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    a->mData[a->mCount++] = *value;
}

void ReservePodElems535D0C(PodElemArray<0x14>* a, u64 count) __asm__("Fn_7100535D0C");  // 0x7100535D0C

void PushPod14_7AC194(PodElemArray<0x14>* a, const PodElem<0x14>* value) __asm__("Fn_71007AC194");  // 0x71007AC194

// 0x71007AC194
void PushPod14_7AC194(PodElemArray<0x14>* a, const PodElem<0x14>* value) {  // hot 100000
    if (a->mCount >= a->mCapacity)
        ReservePodElems535D0C(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    a->mData[a->mCount++] = *value;
}
