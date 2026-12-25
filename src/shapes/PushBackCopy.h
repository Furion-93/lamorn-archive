#pragma once
// shape: 0x7100177194 args: 216
// shape: 0x71001CA4F8 args: 88
// shape: 0x710033E628 args: 76
// shape: 0x710034CCB8 args: 104
// shape: 0x710040F8F0 args: 440
// shape: 0x710040F954 args: 440
// shape: 0x71007F79B0 args: 64
// shape: 0x7100879728 args: 264
// shape: 0x71009DCD3C args: 24
// shape: 0x7100AF375C args: 216
// shape: 0x7100D9AFF8 args: 104
// shape: 0x7100DD1540 args: 632
// shape: 0x7100E277E8 args: 248
// shape: 0x7100E41C98 args: 248
// shape: 0x7100E474F8 args: 128
// shape: 0x7100E68948 args: 112
// shape: 0x7100E6975C args: 88
// shape: 0x7100E69AA0 args: 88
// shape: 0x7100EAC814 args: 600
// shape: 0x7100EAC878 args: 600
// shape: 0x7100EC52E8 args: 40
// shape: 0x7100FAB098 args: 56
// shape: 0x7100FB39D8 args: 56
// member: void (void* vec, const void* value)
// refs: Grow Copy
// param Grow: void (void*, s64)
// param Copy: void (void*, const void*)
// profile: hot
//
// PushBack8.h for an element of Size bytes with an out-of-line copy constructor (Copy, tail call).
#include "types.h"

template <int Size> struct PushBlob { u8 b[Size]; };

template <int Size>
struct PushBlobVec {
    s32 size;               // 0x00
    s32 capacity;           // 0x04
    PushBlob<Size>* data;   // 0x08
};

template <void (*Grow)(void*, s64), void (*Copy)(void*, const void*), int Size>
[[gnu::always_inline]] inline void PushBackCopy(void* v, const void* value) {  // hot 10000
    PushBlobVec<Size>* vec = (PushBlobVec<Size>*)v;
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);
    Copy(&vec->data[vec->size++], value);
}
