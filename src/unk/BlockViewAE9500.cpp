// Builds a view of a block with a 16-byte header (flags, end pointer): the whole block, its payload
// after the header and two values decoded from the flags. Names are guesses.
#include "types.h"

struct BlockHeaderAE9500 {
    u64 mFlags : 32;  // 0x00
    u64 mUnk04 : 32;
    u8* mEnd;    // 0x08, null: the block is only the header
};

struct BlockViewAE9500 {
    BlockHeaderAE9500* mBlock;  // 0x00
    u64 mSize;                  // 0x08
    u8* mPayload;               // 0x10
    u64 mPayloadSize;           // 0x18
    u8 mModeA;                  // 0x20
    u8 mModeB;                  // 0x21
};

struct BlockViewOwnerAE9500 {
    BlockViewAE9500 mView;  // 0x00
    u64 mUnk28;             // 0x28
};

void InitBlockViewAE9500(BlockViewOwnerAE9500* o, BlockHeaderAE9500* block);  // 0x7100AE9500

// m: instruction scheduling and register choice differ, and clang duplicates the shared tail into
// the null path.
// 0x7100AE9500
void InitBlockViewAE9500(BlockViewOwnerAE9500* o, BlockHeaderAE9500* block) {
    BlockViewAE9500* v = &o->mView;
    u8 modeB;
    if (block) {
        u32 flags = block->mFlags;
        u8* end = block->mEnd;
        u64 size = end ? (u64)(end - (u8*)block) : sizeof(BlockHeaderAE9500);
        v->mBlock = block;
        v->mSize = size;
        v->mPayload = (u8*)(block + 1);
        v->mPayloadSize = end ? size - sizeof(BlockHeaderAE9500) : 0;
        modeB = (flags & 1) ? (flags >> 2) & 2 : 1;
        v->mModeA = (flags >> 1) & 2;
    } else {
        *v = {};  // cold
        modeB = 0xFF;  // cold
    }
    v->mModeB = modeB;
    o->mUnk28 = 0;
}
