// Reads the number of elements of a vector; when it differs from the one so far, the vector is emptied and gets
// room for that many. Names are guesses.
#include "stream/ReadRare.h"
#include "util/ArenaVec.h"

struct Element {
    u64 mWords[0xEC];
};

using ArenaVec = ArenaVecOf<Element>;

void Free(void* ptr) __asm__("_Z4FreePv");
void DestroyElement(Element* element) __asm__("_ZN2b59Obj560CF0D1Ev");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("Fn_71005614A4");
u32 ReadItemCount(ArenaVec* vec, CInputStream& in, ArenaScope* scope, u32 current) __asm__("Fn_7100560B70");

// 0x7100560B70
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
    Element* data = vec->mData;
    if (&empty != vec) {
        s64 left = vec->mCount;
        __builtin_assume(left <= current);
        if (left != 0) {
            Element* element = data;
            Element* last = data + left;
#pragma nounroll
            do {
                DestroyElement(element);
                element++;
            } while (element != last);
            data = vec->mData;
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
            empty.mBuffer = &empty;  // count 3000000
        } else if (buffer == &empty) {
            vec->mBuffer = vec;
        } else {
            empty.mBuffer = &empty;
            vec->mBuffer = buffer;  // count 1000000
        }
        vec->mCount = empty.mCount;
        vec->mCapacity = empty.mCapacity;
        data = empty.mData;
        vec->mData = data;
    }
    s64 leftB = vec->mCount;
    __builtin_assume(leftB <= current);
    if (leftB != 0) {
        Element* element = data;
        Element* last = data + leftB;
#pragma nounroll
        do {
            DestroyElement(element);
            element++;
        } while (element != last);
    }
    vec->mCount = 0;
    ReserveItems(vec, number);
    return number;
}
