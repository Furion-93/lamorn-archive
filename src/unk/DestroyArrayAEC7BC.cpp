// Destroys each 0x238-byte element of an array (b5::LocalArrays6B6938 at its start), then frees the
// array. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void DestroyLocalArraysAEC7BC(void* p) __asm__("_ZN2b517LocalArrays6B6938D1Ev");

struct ElemAEC7BC {
    u8 unk00[0x238];
};

struct ElemArrayAEC7BC {
    s32 mCount;         // 0x00
    ElemAEC7BC* mData;  // 0x08
};

void DestroyArrayAEC7BC(ElemArrayAEC7BC* self);  // 0x7100AEC7BC

// 0x7100AEC7BC
void DestroyArrayAEC7BC(ElemArrayAEC7BC* self) {
    ElemAEC7BC* it = self->mData;
    ElemAEC7BC* end = it + self->mCount;
    for (; it != end; ++it)
        DestroyLocalArraysAEC7BC(it);
    Free(self->mData);
}
