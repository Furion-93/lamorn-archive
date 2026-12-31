// Reserve of an arena vector of strings (unk/ArenaVector.h): the first buffer is bumped from the
// arena when it has room, later ones come from the heap; the strings are moved (the old ones left
// empty), destroyed and the old buffer freed unless it was the arena one. Names are guesses.
#include "unk/ArenaVector.h"
#include "memory/Alloc.h"
#include "util/EmptyText.h"

void ReserveArenaStrings(ArenaVector<String>* vec, u64 count);  // 0x71004D1B7C

// from the vector's own arena when that has room and is not in use yet, else from the heap
[[gnu::always_inline, gnu::nodebug]] static inline String* AllocStrings(ArenaVector<String>* vec, u64 size) {
    if (!vec->mArenaData) {
        ShapeArena* arena = vec->mArena;
        if (arena && HasRoom(arena, size)) {
            vec->mArenaData = TakeFromArena<8>(arena, size);
            return (String*)vec->mArenaData;
        }
    }
    return size ? (String*)HeapAllocArray(size) : nullptr;
}

// m: the original keeps the new and the old buffer in x21/x22 throughout; arena block placement
// 0x71004D1B7C
void ReserveArenaStrings(ArenaVector<String>* vec, u64 count) {  // hot
    if ((u64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(String);
    String* data = AllocStrings(vec, size);
    String* old = vec->mData;
    if (vec->mCount != 0) {
        String* dst = data;  // cold
#pragma nounroll
        for (String *it = old, *end = old + vec->mCount; it != end; ++it, ++dst) {  // cold
            dst->mData = it->mData;  // cold
            dst->mBuffer = it->mBuffer;  // cold
            dst->mLength = it->mLength;  // cold
            it->mData = kEmptyString;  // cold
            it->mBuffer = nullptr;  // cold
            it->mLength = 0;  // cold
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            for (String *it = old, *end = old + vec->mCount; it != end; ++it)  // cold
                it->~String();  // inline ~String
            old = vec->mData;  // cold
        }
    }
    if (vec->mArenaData == old)
        vec->mArenaData = vec;
    else
        HeapFree(old);  // warm 50
    vec->mData = data;
    vec->mCapacity = (s32)count;
}
