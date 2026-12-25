// Constructor of a movie chunk entry: the chunk itself (value-initialised: zeroed, then its member
// defaults), the owner (+0x90) and four empty words. The chunk layout is the one of
// MovieDecodeThreadE7103C.cpp. Names are guesses.
#include "types.h"

namespace movie {
class Buffer {
public:
    Buffer();
    u8 unk00[0x40];
};
}  // namespace movie

struct MovieChunkE6E160 {
    MovieChunkE6E160* mPrev = nullptr;  // 0x00
    MovieChunkE6E160* mNext = nullptr;  // 0x08
    movie::Buffer mBuffer;              // 0x10
    s64 mTime = -1;                     // 0x50
    u32 mFlags = 0;                     // 0x58
    s32 mUnk5C = -1;                    // 0x5C
    s64 mIndex = -1;                    // 0x60
    bool mUnk68 = false;                // 0x68
    s64 mUnk70 = -1;                    // 0x70
    s64 mUnk78 = -1;                    // 0x78
    s64 mUnk80 = -1;                    // 0x80
    s64 mUnk88 = -1;                    // 0x88
};

struct MovieChunkEntryE6E160 {
    MovieChunkE6E160 mChunk;  // 0x00
    void* mOwner;             // 0x90
    u64 mUnk98;               // 0x98
    u64 mUnkA0;               // 0xA0
    u64 mUnkA8;               // 0xA8
    u64 mUnkB0;               // 0xB0

    MovieChunkEntryE6E160(void* owner);  // 0x7100E6E160
};

// 0x7100E6E160
[[gnu::cold]] MovieChunkEntryE6E160::MovieChunkEntryE6E160(void* owner)
    : mChunk(), mOwner(owner), mUnk98(0), mUnkA0(0), mUnkA8(0), mUnkB0(0) {}
