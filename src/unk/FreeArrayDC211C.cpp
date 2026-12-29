// Frees the buffer of each element of an array, then the array. The loop runs over a byte offset (the
// pointer form swaps x20/x21). Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/AtOffset.h"

struct BufferElem {
    u8 unk00[0x10];
    void* mBuffer;  // 0x10
    u8 unk18[0x10];
};

struct BufferArray {
    s32 mCount;         // 0x00
    BufferElem* mData;  // 0x08
};

void FreeArray(BufferArray* self) __asm__("_Z15FreeArrayDC211CP17BufferArrayDC211C");  // 0x7100DC211C

// 0x7100DC211C
void FreeArray(BufferArray* self) {
    BufferElem* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(BufferElem);
    for (s64 off = 0; off != bytes; off += sizeof(BufferElem))
        Free(AtOffset<BufferElem>(data, off)->mBuffer);
    Free(self->mData);
}

struct BufferAt10 {
    u8 unk00[0x10];
    void* mBuffer;  // 0x10
};

struct BuffersAt10 {
    s32 mCount;         // 0x00
    BufferAt10* mData;  // 0x08
};

void FreeArray(BuffersAt10* self) __asm__("_Z15FreeArrayE406DCP17BufferArrayE406DC");  // 0x7100E406DC

// 0x7100E406DC
void FreeArray(BuffersAt10* self) {
    BufferAt10* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(BufferAt10);
    for (s64 off = 0; off != bytes; off += sizeof(BufferAt10))
        Free(AtOffset<BufferAt10>(data, off)->mBuffer);
    Free(self->mData);
}

struct BufferAt08 {
    u8 unk00[0x8];
    void* mBuffer;  // 0x08
    u8 unk10[0x38];
};

struct BuffersAt08 {
    s32 mCount;         // 0x00
    BufferAt08* mData;  // 0x08
};

void FreeArray(BuffersAt08* self) __asm__("_Z15FreeArrayE9F624P17BufferArrayE9F624");  // 0x7100E9F624

// 0x7100E9F624
void FreeArray(BuffersAt08* self) {
    BufferAt08* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(BufferAt08);
    for (s64 off = 0; off != bytes; off += sizeof(BufferAt08))
        Free(AtOffset<BufferAt08>(data, off)->mBuffer);
    Free(self->mData);
}
