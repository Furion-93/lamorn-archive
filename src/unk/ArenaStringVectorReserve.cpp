// Reserve of an arena vector of strings (unk/ArenaVector.h): the first buffer is bumped from the
// arena when it has room, later ones come from the heap; the strings are moved (the old ones left
// empty), destroyed and the old buffer freed unless it was the arena one. Names are guesses.
#include "unk/ArenaVector.h"
#include "memory/Alloc.h"

extern const char kEmptyString[];  // 0x71013BF994

struct StringArena {
    u64 unk00;
    u8* base;      // 0x08
    u64 capacity;  // 0x10
    u64 used;      // 0x18
};

void ReserveArenaStrings(ArenaVector<String>* vec, u64 count);  // 0x71004D1B7C

// m: the original keeps the new and the old buffer in x21/x22 throughout; arena block placement
// 0x71004D1B7C
void ReserveArenaStrings(ArenaVector<String>* vec, u64 count) {  // hot
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(String);
    String* data;
    StringArena* arena;
    if (!vec->mArenaData) {
        arena = (StringArena*)vec->mArena;
        if (arena) {
            if (arena->capacity - arena->used >= size) {  // cold
            u8* cur = arena->base + arena->used;  // cold
            u8* p = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);  // cold
            arena->used = (uintptr_t)(p + (arena->used - (uintptr_t)cur)) + size;  // cold
            data = (String*)p;  // cold
            vec->mArenaData = p;  // cold
            goto allocated;  // cold
            }
        }
    }
    if (size)
        data = (String*)operator new[](size, "NA(0)", nullptr);
    else
        data = nullptr;  // cold
allocated:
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
