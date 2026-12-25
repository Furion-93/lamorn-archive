// Destructor of an object with two loose heap buffers and fixed arrays of heap buffers (one of them
// nested). Names are guesses.
#include "util/Heap.h"

namespace {

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};

struct SizedBuffer {
    u64 mSize;
    HeapPtr mData;  // 0x08
};

template <typename T, int N>
struct FixedArray {
    s32 mCount;
    u8 unk04[4];
    union {
        T mItems[N];
    };
    ~FixedArray() {
        for (s64 i = 0; i < mCount; i++)
            mItems[i].~T();
    }
};

}  // namespace

struct NestedBufferArrays {
    u8 unk00[0x30];
    HeapPtr mBuffer30;                                    // 0x30
    u8 unk38[8];
    HeapPtr mBuffer40;                                    // 0x40
    FixedArray<SizedBuffer, 2> mBuffers;                  // 0x48
    FixedArray<FixedArray<SizedBuffer, 2>, 4> mGroups;    // 0x70

    ~NestedBufferArrays();  // 0x710021AE4C
};
static_assert(__builtin_offsetof(NestedBufferArrays, mGroups) == 0x70);

// 0x710021AE4C
NestedBufferArrays::~NestedBufferArrays() {}
