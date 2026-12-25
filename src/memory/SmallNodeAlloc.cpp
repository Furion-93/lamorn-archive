// New 16-byte nodes for the small allocator: one 2 KB page from the arena, split into 128 nodes. Node 0
// heads the page (it goes on the page list), node 1 is returned, nodes 2..127 go on the free node list.
#include "memory/SmallAllocator.h"

SmallNode* AllocSmallNode(SmallAllocator* allocator);  // 0x7100B79D0C

// 0x7100B79D0C
SmallNode* AllocSmallNode(SmallAllocator* allocator) {
    SmallNode* page = (SmallNode*)allocator->Alloc(0x800, 0xFF);
    if (!page)
        return nullptr;
    __builtin_memset(page, 0, 0x7F8);
#pragma clang loop unroll(disable)
    for (s64 i = 127; i >= 1; i--) {
        page[i].mUnk00 = 0;
        page[i].mNext = &page[i + 1];
    }
    page[127].mNext = nullptr;
    SmallNode* first = page[1].mNext;
    page[1].mNext = nullptr;
    allocator->mFreeNodes.Push(first, &page[127].mNext, 126);
    allocator->mFreePages.Push(page, &page[0].mNext, 1);
    return &page[1];
}
