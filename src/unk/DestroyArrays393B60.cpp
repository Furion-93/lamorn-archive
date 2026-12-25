// Destroys a 16-byte element array and frees it and a second buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void DestroyElem393B60(void* e) __asm__("Fn_7100019F00");  // 0x7100019F00

struct Elem393B60 {
    u8 data[0x10];
};

struct Arrays393B60 {
    u64 unk00;
    void* mBuffer;        // 0x08
    s32 mCount;           // 0x10
    Elem393B60* mElems;   // 0x18
};

void DestroyArrays393B60(Arrays393B60* a);  // 0x7100393B60

// 0x7100393B60
void DestroyArrays393B60(Arrays393B60* a) {
    for (Elem393B60 *e = a->mElems, *end = e + a->mCount; e != end; ++e)
        DestroyElem393B60(e);
    Free(a->mElems);
    Free(a->mBuffer);
}
