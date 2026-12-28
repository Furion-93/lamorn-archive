// Reserve of an array of 0x108-byte items, which are copied and destroyed one by one. Names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/Heap.h"
#include "util/PodElemReserve.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

void ReserveHeapPodElems639B58(PodElemArray<0x108>* a, u64 count) __asm__("Fn_7100639B58");

void CopyElem639B58(void* dst, const void* src) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");
void DestroyElem639B58(void* e) __asm__("fn_7100881670");

// 0x7100639B58
[[gnu::cold]] void ReserveHeapPodElems639B58(PodElemArray<0x108>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * 0x108;
    PodElem<0x108>* data;
    if (bytes) {
        data = (PodElem<0x108>*)operator new[](bytes, "NA(0)", nullptr);
    } else {
        data = nullptr;  // warm 1
        __asm__ volatile("");  // warm 1
    }
    PodElem<0x108>* src = a->mData;
    if (s32 n = a->mCount) {
        PodElem<0x108>* dst = Opaque(data);  // cold
        s64 left = Opaque(n * (s64)0x108);  // cold
#pragma clang loop unroll(disable)
        do {  // cold
            CopyElem639B58(dst, src);  // cold
            ++src;  // cold
            ++dst;  // cold
        } while ((left -= 0x108) != 0);  // cold
        src = a->mData;  // cold
        if (s32 m = a->mCount) {  // cold
            s64 rest = Opaque(m * (s64)0x108);  // cold
#pragma clang loop unroll(disable)
            do {  // cold
                DestroyElem639B58(src);  // cold
                ++src;  // cold
            } while ((rest -= 0x108) != 0);  // cold
            src = a->mData;  // cold
        }
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}
