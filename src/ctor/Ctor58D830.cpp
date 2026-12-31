// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Element {
    u32 mWords[4];
};

using ArenaVec = ArenaVecOf<Element>;

u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) __asm__("Fn_710058D830");

// 0x710058D830
[[gnu::cold]] u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) {  // hot 950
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
    s32 capacity;
    if (&empty != vec) {
        Element* data = vec->mData;
        vec->mCount = 0;
        if (vec->mBuffer == data)
            vec->mBuffer = vec;
        else if (data)  // count 1000000
            HeapFree(data);
        vec->mArena = empty.mArena;
        vec->mBuffer = nullptr;
        void* buffer = empty.mBuffer;
        if (!buffer) {
            empty.mBuffer = &empty;
        } else if (buffer == &empty) {
            vec->mBuffer = vec;  // count 285000
        } else {
            empty.mBuffer = &empty;
            vec->mBuffer = buffer;  // count 300000
        }
        vec->mCount = empty.mCount;
        capacity = empty.mCapacity;
        vec->mCapacity = capacity;
        vec->mData = empty.mData;  // count 10000000
    } else {
        capacity = vec->mCapacity;
    }
    vec->mCount = 0;
    if ((u64)(s64)capacity < number) {
        u64 size = (u64)number * sizeof(Element);
        Element* items;
        if (vec->mBuffer) {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        } else {
            Arena* source = vec->mArena;
            if (source && source->mSize - source->mUsed >= size) {  // count 100000
                u8* next = source->mBase + source->mUsed;
                items = (Element*)(((u64)next + 3) & ~(u64)3);
                source->mUsed = (u64)((u8*)items + size) + (source->mUsed - (u64)next);
                vec->mBuffer = items;  // count 100000
            } else {
                items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
            }
        }
        Element* old = vec->mData;
        if (vec->mCount != 0) {
            const Element* from = old;
            const Element* last = old + vec->mCount;
            Element* to = items;
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                *to++ = *from++;
            } while (from != last);
            old = vec->mData;
        }
        if (vec->mBuffer == old)
            vec->mBuffer = vec;  // count 100000
        else if (old)  // count 100000
            HeapFree(old);  // count 100000
        vec->mData = items;
        vec->mCapacity = number;  // count 45000000
    }
    return number;
}
