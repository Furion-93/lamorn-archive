// Destroys a {count, capacity, data} vector of 4-byte elements with an (empty) out-of-line destructor
// and frees the buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Elem8673FC {
    u32 mValue;
};
void DestroyElem8673FC(Elem8673FC* e) __asm__("Fn_7100867450");  // 0x7100867450, empty

struct Elems8673FC {
    s32 mCount;
    s32 mCapacity;
    Elem8673FC* mData;  // 0x08
};

void FreeElems8673FC(Elems8673FC* v);  // 0x71008673FC

// 0x71008673FC
[[gnu::cold]] void FreeElems8673FC(Elems8673FC* v) {  // hot
    Elem8673FC* d = v->mData;
    if (v->mCount != 0) {
#pragma nounroll
        for (s64 left = v->mCount * (s32)sizeof(Elem8673FC); left != 0; left -= sizeof(Elem8673FC)) {  // warm 100
            DestroyElem8673FC(d);  // warm 100
            ++d;  // warm 100
        }  // warm 100
        d = v->mData;  // warm 100
    }
    Free(d);
}
