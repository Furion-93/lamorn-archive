// Constructor of a record taken from a source object: the source pointer, zeroed fields, a 0x30-byte
// block copied from what the source points to and the source's id, both held as filled optionals.
// Names are guesses.
#include "main/Module.h"

struct Block68431C {
    u8 mBytes[0x30];
};

struct Source68431C {
    u8 _00[0x18];
    u32 mId;              // 0x18
    u8 _1C[0x38 - 0x1C];
    Block68431C* mBlock;  // 0x38
};

struct Record68431C {
    Source68431C* mSource;  // 0x00
    u64 mUnk08;             // 0x08
    u64 mUnk10;             // 0x10
    u64 mUnk18;             // 0x18
    u32 mUnk20;             // 0x20
    u8 _24[0x38 - 0x24];
    Block68431C mBlock;     // 0x38
    bool mHasBlock;         // 0x68
    u32 mId;                // 0x6C
    bool mHasId;            // 0x70

    Record68431C(Source68431C* source);  // 0x710068431C
};

// m: the zero stores of 0x00..0x24 are scheduled in another order around the copy.
// 0x710068431C
Record68431C::Record68431C(Source68431C* source)
    : mSource(source), mUnk08(0), mUnk10(0), mUnk18(0), mUnk20(0), mHasBlock(false), mHasId(false) {
    CopyBytes(&mBlock, source->mBlock, sizeof(Block68431C));
    mHasBlock = true;
    mId = source->mId;
    mHasId = true;
}
