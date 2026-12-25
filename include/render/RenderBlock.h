#pragma once
// 0x20-byte blocks of the render memory ranges (gRenderBlocksA/B): a 16-byte id (GUID layout) and
// 16 bytes of data. AddRenderRangeA/B sort them by id before handing them out. Names are guesses.
#include "types.h"

struct RenderBlockId {
    // lexicographic: the u32, the two u16, then the bytes
    [[gnu::always_inline]] bool operator<(const RenderBlockId& other) const {
        if (mA != other.mA)
            return mA < other.mA;
        if (mB != other.mB)
            return mB < other.mB;
        if (mC != other.mC)
            return mC < other.mC;
        for (s32 i = 0; i < 8; i++) {
            if (mD[i] < other.mD[i])
                return true;
            if (mD[i] > other.mD[i])
                return false;
        }
        return false;
    }

    u32 mA;
    u16 mB;
    u16 mC;
    u8 mD[8];
};

struct RenderBlock {
    RenderBlockId mId;  // 0x00
    u64 mData[2];       // 0x10
};
SIZE_ASSERT(RenderBlock, 0x20);

struct RenderBlockLess {
    bool operator()(const RenderBlock& a, const RenderBlock& b) const;  // 0x71008F59DC
};

// quicksort (median of three, insertion sort below 21 blocks)
void SortRenderBlocks(RenderBlock* begin, RenderBlock* end, const RenderBlockLess& less);  // 0x71008F5630
void SortRenderBlocksMedian(RenderBlock* a, RenderBlock* b, RenderBlock* c,
                            const RenderBlockLess& less);  // 0x71008F5900
void SortRenderBlocksInsertion(RenderBlock* begin, RenderBlock* end,
                               const RenderBlockLess& less);  // 0x71008F5AF0
