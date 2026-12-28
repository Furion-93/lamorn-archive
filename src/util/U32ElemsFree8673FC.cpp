// Destroys a {count, capacity, data} vector of 4-byte elements with an (empty) out-of-line destructor
// and frees the buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Elem {
    u32 mValue;
};
void DestroyElem(Elem* e) __asm__("Fn_7100867450");  // 0x7100867450, empty

struct Elems {
    s32 mCount;
    s32 mCapacity;
    Elem* mData;  // 0x08
};

void FreeElems(Elems* v) __asm__("_Z15FreeElems8673FCP11Elems8673FC");  // 0x71008673FC

// 0x71008673FC
[[gnu::cold]] void FreeElems(Elems* v) {  // hot
    Elem* d = v->mData;
    if (v->mCount != 0) {
#pragma nounroll
        for (s64 left = v->mCount * (s32)sizeof(Elem); left != 0; left -= sizeof(Elem)) {  // warm 100
            DestroyElem(d);  // warm 100
            ++d;  // warm 100
        }  // warm 100
        d = v->mData;  // warm 100
    }
    Free(d);
}
