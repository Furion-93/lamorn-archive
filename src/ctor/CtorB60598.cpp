// Reserve of arrays of trivially copyable items (count, capacity, data; the old buffer goes to the
// global Free). One instance per item type; names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/Heap.h"
#include "util/PodElemReserve.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

void ReservePodElemsB60598(PodElemArray<0x20>* a, u64 count) __asm__("Fn_7100B60598");

// 0x7100B60598
void ReservePodElemsB60598(PodElemArray<0x20>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    PodElem<0x20>* data;
    if (count * 0x20 == 0) {
        asm("");  // cold
        data = nullptr;  // cold
    } else {
        data = (PodElem<0x20>*)operator new[](count * 0x20, "NA(0)", nullptr);
    }
    PodElem<0x20>* src = a->mData;
    if (a->mCount != 0) {
        PodElem<0x20>* dst = data;  // warm 1
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * 0x20; left != 0; left -= 0x20)  // warm 1
            *dst++ = *src++;  // warm 1
        src = a->mData;  // warm 1
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}
