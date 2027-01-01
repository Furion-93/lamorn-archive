#pragma once
// Reserve of an array of plain items whose first buffer may come from a bump arena; for functions that never ran.
// Names are guesses.
#include "memory/Alloc.h"
#include "util/ArenaArray.h"
#include "util/FreeToHeap.h"
#include "util/Opaque.h"

template <typename T>
[[gnu::always_inline]] inline void ReserveArenaPlain(ArenaArray<T>* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(T);
    T* data;
    ShapeArena* arena;
    if (!a->mArenaData && (arena = a->mArena) && HasRoom(arena, bytes)) {
        data = (T*)TakeFromArena<4>(arena, bytes);
        a->mArenaData = data;
    } else if (bytes != 0) {  // warm 3
        data = (T*)HeapAllocArray(bytes);  // warm 3
    } else {
        data = nullptr;  // cold
    }
    T* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)sizeof(T));  // warm 2
        T* dst = Opaque(data);  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= sizeof(T)) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaData == src) {
        a->mArenaData = a;
    } else if (src) {  // warm 300
        FreeToHeapSel(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}
