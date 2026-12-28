// Constructor of a movie chunk entry: the chunk itself (value-initialised: zeroed, then its member
// defaults), the owner (+0x90) and four empty words. Names are guesses.
#include "movie/MovieChunk.h"

struct MovieChunkEntryE6E160 {
    MovieChunk mChunk;  // 0x00
    void* mOwner;       // 0x90
    u64 mUnk98;         // 0x98
    u64 mUnkA0;         // 0xA0
    u64 mUnkA8;         // 0xA8
    u64 mUnkB0;         // 0xB0

    MovieChunkEntryE6E160(void* owner);  // 0x7100E6E160
};

// 0x7100E6E160
[[gnu::cold]] MovieChunkEntryE6E160::MovieChunkEntryE6E160(void* owner)
    : mChunk(), mOwner(owner), mUnk98(0), mUnkA0(0), mUnkA8(0), mUnkB0(0) {}
