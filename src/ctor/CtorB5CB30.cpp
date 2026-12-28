// Reserve of arrays of trivially copyable items (count, capacity, data; the old buffer goes to the
// global Free). One instance per item type; names are guesses.

void Free(void* ptr);  // 0x7100002A38 (the header below uses it)

#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/Heap.h"
#include "util/PodElemReserve.h"

void ReservePodElemsB5CB30(PodElemArray<0x4>* a, u64 count) __asm__("Fn_7100B5CB30");  // 0x7100B5CB30

// 0x7100B5CB30
[[gnu::cold]] void ReservePodElemsB5CB30(PodElemArray<0x4>* a, u64 count) {
    ReserveRarePodElems<0x4>(a, count);  // inline ReserveRarePodElems
}
