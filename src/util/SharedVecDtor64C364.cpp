// Destructor of a vector with an arena first buffer (as shapes/InlineVecReserve24.h) whose 40-byte
// elements hold a shared pointer at 0x18: release them, then free the buffer unless it is the arena
// one. Names are guesses.
#include "util/SharedPtr.h"

void Free(void* ptr);  // 0x7100002A38

struct Elem64C364 {
    u8 _00[0x18];
    TSharedPtr<void> mRef;  // 0x18
};

struct SharedVec64C364 {
    void* mArena;       // 0x00
    void* mBuffer;      // 0x08, the arena buffer while it is in use
    s32 mSize;          // 0x10
    s32 mCapacity;      // 0x14
    Elem64C364* mData;  // 0x18

    ~SharedVec64C364();  // 0x710064C364
};

// built for size in the original ([[gnu::cold]] = -Os)
// 0x710064C364
[[gnu::cold]] SharedVec64C364::~SharedVec64C364() { // hot 2
    Elem64C364* data = mData;
    if (s64 n = mSize) {
        for (Elem64C364 *p = data, *e = data + n; p != e; ++p)
            p->mRef.~TSharedPtr();  // count 10000
        data = mData;
    }
    if (mBuffer == data)
        mBuffer = this;
    else
        Free(data);
}
