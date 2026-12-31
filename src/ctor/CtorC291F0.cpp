// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

using Element = u8;
using ArenaVec = ArenaVecOf<Element>;

u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current)
    __asm__("_Z10InitC291F0P9ObjC291F0PhS1_m");

// 0x7100C291F0
[[gnu::cold]] u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) {  // hot 331500
    u32 number = ReadLongRare(in);
    if (number == current)
        return number;
    Arena* arena = scope->mArena;
    ArenaVec empty;
    ArenaRef ref;
    empty.mArena = arena;
    ref.mArena = arena;
    empty.mBuffer = nullptr;
    ref.mSelf = &ref;
    empty.mCount = 0;
    empty.mCapacity = 0;
    empty.mData = nullptr;
    if (&empty != vec) {  // count 1020000
        Element* data = vec->mData;
        vec->mCount = 0;
        if (vec->mBuffer == data)
            vec->mBuffer = vec;
        else if (data)
            HeapFree(data);
        vec->mArena = empty.mArena;
        vec->mBuffer = nullptr;
        void* buffer = empty.mBuffer;
        if (!buffer) {
            empty.mBuffer = &empty;
        } else if (buffer == &empty) {
            vec->mBuffer = vec;  // count 3000000
        } else {
            empty.mBuffer = &empty;
            vec->mBuffer = buffer;  // count 3150000
        }
        vec->mCount = empty.mCount;
        vec->mCapacity = empty.mCapacity;
        vec->mData = empty.mData;  // count 1008000
    }
    vec->mCount = 0;
    if (!((u64)(s64)vec->mCapacity >= number)) {
        s64 size = (s32)number;
        __builtin_assume(size >= 0);
        Element* items;
        Arena* source;
        if (!vec->mBuffer && (source = vec->mArena) != nullptr && source->mSize - source->mUsed >= size) {
            u8* next = source->mBase + source->mUsed;
            items = next;
            source->mUsed = source->mUsed + size;
            vec->mBuffer = items;  // count 806400
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 76500
        }
        Element* old = vec->mData;
        if (vec->mCount != 0) {
            const Element* from = old;
            const Element* last = old + vec->mCount;  // count 900
            Element* to = items;
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                *to++ = *from++;
            } while (from != last);
            old = vec->mData;  // count 900
        }
        if (vec->mBuffer == old)
            vec->mBuffer = vec;  // count 994500
        else if (old)  // count 489999
            HeapFree(old);
        vec->mData = items;
        vec->mCapacity = number;  // count 850000
    }
    return number;
}
