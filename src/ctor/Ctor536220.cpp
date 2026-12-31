// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct Element {
    void* mObject;
    RefCounted* mOwner;  // 0x08
};

using ArenaVec = ArenaVecOf<Element>;

void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");
u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) __asm__("Fn_7100536220");

// 0x7100536220
[[gnu::cold]] u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) {  // hot 3110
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
    Element* data = vec->mData;
    if (&empty != vec) {
        if (vec->mCount != 0) {
            Element* element = data;
            Element* last = data + vec->mCount;
#pragma nounroll
            do {
                if (__atomic_sub_fetch(&element->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    element->mOwner->Destroy();
                element++;  // count 15000
            } while (element != last);
            data = vec->mData;  // count 100000
        }
        vec->mCount = 0;
        if (data) {
            if (vec->mBuffer == data)
                vec->mBuffer = vec;  // count 120000000
            else
                HeapFree(data);  // count 30000
        }
        vec->mArena = empty.mArena;
        vec->mBuffer = nullptr;
        void* buffer = empty.mBuffer;
        if (!buffer) {
            empty.mBuffer = &empty;  // count 3000000
        } else if (buffer == &empty) {
            vec->mBuffer = vec;  // count 255
        } else {
            empty.mBuffer = &empty;
            vec->mBuffer = buffer;
        }
        vec->mCount = empty.mCount;
        vec->mCapacity = empty.mCapacity;
        data = empty.mData;
        vec->mData = data;  // count 3000000
    }
    if (vec->mCount != 0) {
        Element* element = data;
        Element* last = data + vec->mCount;  // count 100000
#pragma nounroll
        do {
            if (__atomic_sub_fetch(&element->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                element->mOwner->Destroy();
            element++;  // count 30000
        } while (element != last);
    }
    vec->mCount = 0;
    ReserveItems(vec, number);  // count 300000
    return number;
}
