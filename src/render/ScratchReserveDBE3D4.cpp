// Makes room in a vector of entries with a shared pointer: moves them over and destroys the old ones; the old
// buffer stays in the arena. Names are guesses.
#include "render/ScratchRefList.h"

void ScratchAllocOut(ScratchArena* arena, void** out, u64 size)
    __asm__("_Z21ScratchAllocOutDBE4E0P12ScratchArenaPPvm");  // 0x7100DBE4E0

// ReserveElements (util/VectorInsert.h) with the new buffer kept in the out variable of the
// allocation, which is read again after the moves
// 0x7100DBE3D4
void ReserveEntries(ScratchRefVector* vec, u64 capacity) {  // hot
    if (capacity <= (u64)(s64)vec->mCapacity)
        return;
    ScratchRefEntry* data;
    ScratchAllocOut(vec->mArena, (void**)&data, capacity * sizeof(ScratchRefEntry));
    if (vec->mCount != 0) {
        ScratchRefEntry* from = vec->mData;
        ScratchRefEntry* end = from + vec->mCount;
        ScratchRefEntry* to = data;
#pragma clang loop unroll(disable)
        do {
            new (to) ScratchRefEntry(static_cast<ScratchRefEntry&&>(*from));
            ++to;
        } while (++from != end);
        if (vec->mCount != 0) {
#pragma clang loop unroll(disable)
            for (ScratchRefEntry *it = vec->mData, *end = it + vec->mCount; it != end; ++it)
                it->~ScratchRefEntry();
        }
    }
    vec->mData = data;
    vec->mCapacity = (s32)capacity;
}
