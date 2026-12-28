// Destroys each 0x238-byte element of an array (b5::LocalArrays6B6938 at its start), then frees the
// array. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void DestroyLocalArrays(void* p) __asm__("_ZN2b517LocalArrays6B6938D1Ev");

struct Elem {
    u8 unk00[0x238];
};

struct ElemArray {
    s32 mCount;   // 0x00
    Elem* mData;  // 0x08
};

void DestroyArray(ElemArray* self) __asm__("_Z18DestroyArrayAEC7BCP15ElemArrayAEC7BC");  // 0x7100AEC7BC

// 0x7100AEC7BC
void DestroyArray(ElemArray* self) {
    Elem* it = self->mData;
    Elem* end = it + self->mCount;
    for (; it != end; ++it)
        DestroyLocalArrays(it);
    Free(self->mData);
}
