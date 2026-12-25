// Reserve of a scratch-arena vector of 0x20-byte entries (a shared pointer, a word and a u32): the
// new buffer comes from ScratchAllocOutDBE4E0, the entries are moved over and the old ones destroyed
// (the old buffer stays in the arena). Names are guesses.
#include "render/ScratchArena.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"  // placement new

void ScratchAllocOutDBE4E0(ScratchArena* arena, void** out, u64 size);  // 0x7100DBE4E0

struct EntryDBE3D4 {
    TSharedPtr<void> mRef;  // 0x00
    u64 mUnk10;             // 0x10
    u32 mUnk18;             // 0x18
};

struct EntryVectorDBE3D4 {
    ScratchArena* mArena;  // 0x00
    s32 mCount;            // 0x08
    s32 mCapacity;         // 0x0C
    EntryDBE3D4* mData;    // 0x10

};

void ReserveEntriesDBE3D4(EntryVectorDBE3D4* vec, u64 cap);  // 0x7100DBE3D4

// ReserveElements (util/VectorInsert.h) with the new buffer kept in the out variable of the
// allocation, which is read again after the moves
// 0x7100DBE3D4
void ReserveEntriesDBE3D4(EntryVectorDBE3D4* vec, u64 cap) {  // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    EntryDBE3D4* data;
    ScratchAllocOutDBE4E0(vec->mArena, (void**)&data, cap * sizeof(EntryDBE3D4));
    if (vec->mCount != 0) {
        EntryDBE3D4* src = vec->mData;
        EntryDBE3D4* end = src + vec->mCount;
        EntryDBE3D4* dst = data;
#pragma clang loop unroll(disable)
        do {
            new (dst) EntryDBE3D4(static_cast<EntryDBE3D4&&>(*src));
            ++dst;
        } while (++src != end);
        if (vec->mCount != 0) {
#pragma clang loop unroll(disable)
            for (EntryDBE3D4 *it = vec->mData, *e = it + vec->mCount; it != e; ++it)
                it->~EntryDBE3D4();
        }
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
