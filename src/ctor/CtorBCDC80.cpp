// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/ArenaVec.h"

struct StringBlock {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct Element {
    const char* mText;
    StringBlock* mOwner;  // 0x08
    u64 mLength;  // 0x10
};

using ArenaVec = ArenaVecOf<Element>;

void Free(void* ptr) __asm__("_Z4FreePv");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");
u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) __asm__("Fn_7100BCDC80");

// 0x7100BCDC80
[[gnu::cold]] u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) {  // hot 30000000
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
        s64 left = vec->mCount;
        __builtin_assume(left <= current);
        if (left != 0) {
            Element* element = data;
            Element* last = data + left;  // count 30000
#pragma nounroll
            do {
                if (element->mOwner) {  // count 30000
                    if (__atomic_sub_fetch(&element->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 15000
                        Free(element->mOwner);  // count 7500
                }
                element++;  // count 30000
            } while (element != last);
            data = vec->mData;  // count 30000
        }
        vec->mCount = 0;
        if (vec->mBuffer == data)
            vec->mBuffer = vec;
        else
            Free(data);
        vec->mArena = empty.mArena;
        vec->mBuffer = nullptr;
        void* buffer = empty.mBuffer;
        if (!buffer) {
            empty.mBuffer = &empty;
        } else if (buffer == &empty) {
            vec->mBuffer = vec;  // count 100000
        } else {
            empty.mBuffer = &empty;  // count 382500
            vec->mBuffer = buffer;  // count 382500
        }
        vec->mCount = empty.mCount;
        vec->mCapacity = empty.mCapacity;
        data = empty.mData;
        vec->mData = data;
    }
    if (vec->mCount != 0) {
        Element* element = data;
        Element* last = data + vec->mCount;  // count 30000
#pragma nounroll
        do {
            if (element->mOwner) {  // count 30000
                if (__atomic_sub_fetch(&element->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 15000
                    Free(element->mOwner);  // count 7500
            }
            element++;  // count 30000
        } while (element != last);
    }
    vec->mCount = 0;
    ReserveItems(vec, number);
    return number;
}
