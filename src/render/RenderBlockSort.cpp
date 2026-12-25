// Sorting the render blocks by id (AddRenderRangeA/B).
#include "render/RenderBlock.h"

// 0x71008F5630
void SortRenderBlocks(RenderBlock* begin, RenderBlock* end, const RenderBlockLess& less) {
    while (end - begin >= 2) {
        if ((size_t)(end - begin) <= 20) {
            SortRenderBlocksInsertion(begin, end, less);
            return;
        }
        RenderBlock* mid = begin + (end - begin) / 2;
        SortRenderBlocksMedian(begin, mid, end - 1, less);
        RenderBlockId pivot = mid->mId;
        RenderBlock* i = begin;
        RenderBlock* j = end - 2;
        for (;;) {
            do
                ++i;
            while (i->mId < pivot);
            while (pivot < j->mId)
                --j;
            if (i >= j)
                break;
            RenderBlock tmp = *i;
            *i = *j;
            *j = tmp;
            --j;
        }
        SortRenderBlocks(begin, i, less);
        begin = i;
    }
}

// 0x71008F5900: orders *a, *b, *c
void SortRenderBlocksMedian(RenderBlock* a, RenderBlock* b, RenderBlock* c, const RenderBlockLess& less) {
    if (less(*b, *a)) {
        RenderBlock tmp = *a;
        *a = *b;
        *b = tmp;
    }
    if (less(*c, *b)) {
        RenderBlock tmp = *c;
        *c = *b;
        if (less(tmp, *a)) {
            *b = *a;
            b = a;
        }
        *b = tmp;
    }
}

// 0x71008F59DC
bool RenderBlockLess::operator()(const RenderBlock& a, const RenderBlock& b) const {
    return a.mId < b.mId;
}

// 0x71008F5AF0
void SortRenderBlocksInsertion(RenderBlock* begin, RenderBlock* end, const RenderBlockLess& less) {
    for (RenderBlock* i = begin + 1; i < end; ++i) {
        RenderBlock tmp = *i;
        RenderBlock* j = i;
        for (; begin < j && tmp.mId < j[-1].mId; --j)
            *j = j[-1];
        *j = tmp;
    }
}
