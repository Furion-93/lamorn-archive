// Frees the buffer of each element of an array, then the array. The loop runs over a byte offset (the
// pointer form swaps x20/x21). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct BufferElemDC211C {
    u8 unk00[0x10];
    void* mBuffer;  // 0x10
    u8 unk18[0x10];
};

struct BufferArrayDC211C {
    s32 mCount;               // 0x00
    BufferElemDC211C* mData;  // 0x08
};

void FreeArrayDC211C(BufferArrayDC211C* self);  // 0x7100DC211C

// 0x7100DC211C
void FreeArrayDC211C(BufferArrayDC211C* self) {
    BufferElemDC211C* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(BufferElemDC211C);
    for (s64 off = 0; off != bytes; off += sizeof(BufferElemDC211C))
        Free(((BufferElemDC211C*)((u8*)data + off))->mBuffer);
    Free(self->mData);
}

struct BufferElemE406DC {
    u8 unk00[0x10];
    void* mBuffer;  // 0x10
};

struct BufferArrayE406DC {
    s32 mCount;               // 0x00
    BufferElemE406DC* mData;  // 0x08
};

void FreeArrayE406DC(BufferArrayE406DC* self);  // 0x7100E406DC

// 0x7100E406DC
void FreeArrayE406DC(BufferArrayE406DC* self) {
    BufferElemE406DC* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(BufferElemE406DC);
    for (s64 off = 0; off != bytes; off += sizeof(BufferElemE406DC))
        Free(((BufferElemE406DC*)((u8*)data + off))->mBuffer);
    Free(self->mData);
}

struct BufferElemE9F624 {
    u8 unk00[0x8];
    void* mBuffer;  // 0x08
    u8 unk10[0x38];
};

struct BufferArrayE9F624 {
    s32 mCount;               // 0x00
    BufferElemE9F624* mData;  // 0x08
};

void FreeArrayE9F624(BufferArrayE9F624* self);  // 0x7100E9F624

// 0x7100E9F624
void FreeArrayE9F624(BufferArrayE9F624* self) {
    BufferElemE9F624* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(BufferElemE9F624);
    for (s64 off = 0; off != bytes; off += sizeof(BufferElemE9F624))
        Free(((BufferElemE9F624*)((u8*)data + off))->mBuffer);
    Free(self->mData);
}
