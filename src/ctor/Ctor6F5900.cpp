// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/RawMemory.h"

void Free(void* ptr) __asm__("_Z4FreePv");

struct Element {
    u32 mWords[4];
};

using ArenaVec = ArenaVecOf<Element>;

u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) __asm__("Fn_71006F5900");

// 0x71006F5900
[[gnu::cold]] u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) {  // hot 10000000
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
            vec->mBuffer = vec;  // count 100000000
        else
            Free(data);
        vec->mArena = empty.mArena;
        vec->mBuffer = nullptr;
        void* buffer = empty.mBuffer;
        if (!buffer) {
            empty.mBuffer = &empty;
        } else if (buffer == &empty) {
            vec->mBuffer = vec;  // count 30000
        } else {
            empty.mBuffer = &empty;  // count 100000
            vec->mBuffer = buffer;  // count 100000
        }
        vec->mCount = empty.mCount;
        capacity = empty.mCapacity;
        vec->mCapacity = capacity;
        vec->mData = empty.mData;
    } else {
        capacity = vec->mCapacity;  // count 1000
    }
    vec->mCount = 0;
    if ((u64)(s64)capacity < number) {
        u64 size = (u64)number * sizeof(Element);
        Element* items;
        Arena* source;
        if (!vec->mBuffer && (source = vec->mArena) != nullptr && source->mSize - source->mUsed >= size) {
            u8* next = source->mBase + source->mUsed;
            items = (Element*)(((u64)next + 3) & ~(u64)3);
            source->mUsed = (u64)((u8*)items + size) + (source->mUsed - (u64)next);
            vec->mBuffer = items;
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 10000
        }
        Element* old = vec->mData;
        if (vec->mCount != 0) {
            const Element* from = old;
            const Element* last = old + vec->mCount;  // count 1000
            Element* to = items;
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                *to++ = *from++;
            } while (from != last);
            old = vec->mData;  // count 1000
        }
        if (vec->mBuffer == old)
            vec->mBuffer = vec;  // count 100000
        else
            Free(old);  // count 1000
        vec->mData = items;
        vec->mCapacity = number;
    }
    return number;
}
