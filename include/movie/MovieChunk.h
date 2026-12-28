#pragma once
// One piece of a movie stream: a buffer of the SDK's movie library with its time and flags, linked into the
// queues of the decoder. Names are guesses except those of the SDK.
#include "types.h"

namespace movie {
class Buffer {
public:
    Buffer();
    int Offset() const;
    int Size() const;
    void SetRange(int begin, int end);
    void* Base() const;

private:
    u8 mStorage[0x40];
};
}  // namespace movie

struct MovieChunk {
    enum { kLast = 4 };  // mFlags: nothing follows

    MovieChunk* mPrev = nullptr;  // 0x00
    MovieChunk* mNext = nullptr;  // 0x08
    movie::Buffer mBuffer;        // 0x10
    s64 mTime = -1;               // 0x50
    u32 mFlags = 0;               // 0x58
    s32 mUnk5C = -1;              // 0x5C
    s64 mIndex = -1;              // 0x60, of the decoder's buffer
    bool mUnk68 = false;          // 0x68
    s64 mUnk70 = -1;              // 0x70
    s64 mUnk78 = -1;              // 0x78
    s64 mUnk80 = -1;              // 0x80
    s64 mUnk88 = -1;              // 0x88
};
SIZE_ASSERT(MovieChunk, 0x90);
