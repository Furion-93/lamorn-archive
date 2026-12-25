// The free lists of the small-block allocator (include/memory/SmallAllocator.h). Names are guesses.
#include "memory/SmallAllocator.h"

extern "C" void* memset(void* dst, int value, size_t count);

// 0x7100AA92A4: count pages of 2 KB, each split into 127 free 16-byte blocks
void InitSmallAllocatorBins(u32 count) {
    for (s32 i = 0; i < (s32)count; ++i) {
        SmallNode* nodes = static_cast<SmallNode*>(gSmallAllocator.Alloc(0x800, 0xFF));
        if (nodes) {
            memset(nodes, 0, 0x7F8);
            for (s32 k = 127; k >= 1; --k) {
                nodes[k].mUnk00 = 0;
                nodes[k].mNext = &nodes[k + 1];
            }
            nodes[127].mNext = nullptr;
        }
        gSmallAllocator.mFreeNodes.Push(&nodes[1], &nodes[127].mNext, 127);
        gSmallAllocator.mFreePages.Push(&nodes[0], &nodes[0].mNext, 1);
    }
}
