// Destroys a 16-byte element array and frees it and a second buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void DestroyElem(void* e) __asm__("Fn_7100019F00");  // 0x7100019F00

struct Elem {
    u8 data[0x10];
};

struct Arrays {
    u64 unk00;
    void* mBuffer;  // 0x08
    s32 mCount;     // 0x10
    Elem* mElems;   // 0x18
};

void DestroyArrays(Arrays* a) __asm__("_Z19DestroyArrays393B60P12Arrays393B60");  // 0x7100393B60

// 0x7100393B60
void DestroyArrays(Arrays* a) {
    for (Elem *e = a->mElems, *end = e + a->mCount; e != end; ++e)
        DestroyElem(e);
    Free(a->mElems);
    Free(a->mBuffer);
}
