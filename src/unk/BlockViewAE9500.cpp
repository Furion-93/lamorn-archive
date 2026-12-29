// Builds a view of a block with a 16-byte header (flags, end pointer): the whole block, its payload
// after the header and two values decoded from the flags. Names are guesses.
#include "types.h"

struct BlockHeader {
    u64 mFlags : 32;  // 0x00
    u64 mUnk04 : 32;
    u8* mEnd;    // 0x08, null: the block is only the header
};

struct BlockView {
    BlockHeader* mBlock;  // 0x00
    u64 mSize;            // 0x08
    u8* mPayload;         // 0x10
    u64 mPayloadSize;     // 0x18
    u8 mModeA;            // 0x20
    u8 mModeB;            // 0x21
};

struct BlockViewOwner {
    BlockView mView;  // 0x00
    u64 mUnk28;       // 0x28
};

void InitBlockView(BlockViewOwner* o, BlockHeader* block)
    __asm__("_Z19InitBlockViewAE9500P20BlockViewOwnerAE9500P17BlockHeaderAE9500");  // 0x7100AE9500

// 0x7100AE9500
void InitBlockView(BlockViewOwner* o, BlockHeader* block) {
    u8 modeB;
    BlockView* v = &o->mView;
    if (block) {
    asm("" : "+r"(block));
        u8* end = block->mEnd;
        u32 flags = block->mFlags;
        v->mBlock = block;
        u64 size = end ? (end - (u8*)block) : sizeof(BlockHeader);
        v->mSize = size;
        asm volatile("" : : "r"(size));
        v->mPayloadSize = end ? size - sizeof(BlockHeader) : 0;
        modeB = (flags & 1) ? (flags >> 2) & 2 : 1;
        v->mPayload = (u8*)(block + 1);
        v->mModeA = 2 & (flags >> 1);
        asm volatile("" : : "r"(v));
    } else {
        *v = {};  // cold
        modeB = 0xFF;  // cold
    }
    v->mModeB = modeB;
    o->mUnk28 = 0;
}
