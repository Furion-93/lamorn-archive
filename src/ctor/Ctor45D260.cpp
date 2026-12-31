// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"

using Element = u64;
using ArenaVec = ArenaVecOf<Element>;

void Reserve(ArenaVec* vec, u64 count) __asm__("_ZN16ArenaFirstVector7ReserveEm");
u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) __asm__("Fn_710045D260");

// 0x710045D260
[[gnu::cold]] u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) {  // hot 1000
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
    if (&empty != vec) {
        Element* data = vec->mData;
        vec->mCount = 0;
        if (data) {
            if (vec->mBuffer == data)
                vec->mBuffer = vec;
            else
                HeapFree(data);
        }
        vec->mArena = empty.mArena;
        vec->mBuffer = nullptr;
        void* buffer = empty.mBuffer;
        if (!buffer) {
            empty.mBuffer = &empty;
        } else if (buffer == &empty) {
            vec->mBuffer = vec;
        } else {
            empty.mBuffer = &empty;
            vec->mBuffer = buffer;  // count 13000000
        }
        vec->mCount = empty.mCount;
        vec->mCapacity = empty.mCapacity;
        vec->mData = empty.mData;
    }
    vec->mCount = 0;
    Reserve(vec, number);
    return number;
}
