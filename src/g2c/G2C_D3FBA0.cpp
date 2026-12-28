// The free bytes in the pages of an allocator. Names are guesses.
#include "types.h"

struct Page {
    static constexpr u32 kEnd = 0xFFFFFFFF;

    u8 _00[4];
    u32 mNext;       // 0x04, index of the next page in the list
    u8 _08[4];
    u16 mNumUsed;    // 0x0C, blocks in use
    u8 mBlockShift;  // 0x0E, a block has 1 << mBlockShift bytes
    u8 _0F;
};
SIZE_ASSERT(Page, 0x10);

struct PageLists {
    static constexpr s32 kNumSmallLists = 10;
    static constexpr s64 kSmallPage = 0x1000;
    static constexpr s64 kLargePage = 0x100000;

    u32 mSmall[kNumSmallLists];  // 0x00, first page of each list
    u8 _28[4];
    u32 mUnk2C;                  // 0x2C, large pages
    u8 _30[4];
    u32 mUnk34;                  // 0x34, large pages
};
OFFSET_ASSERT(PageLists, mUnk34, 0x34);

[[gnu::always_inline]] static inline s64 CountFree(const Page* pages, u32 index, s64 page_size) {
    s64 bytes = 0;
    if (!pages)
        return 0;
    while (index != Page::kEnd) {
        const Page& page = pages[index];
        index = page.mNext;
        bytes += page_size - ((u64)page.mNumUsed << (page.mBlockShift & 63));
    }
    return bytes;
}

s64 GetFreeBytes(const PageLists* self, const Page* pages) __asm__("Fn_7100D3FBA0");

// 0x7100D3FBA0
s64 GetFreeBytes(const PageLists* self, const Page* pages) {
    s64 bytes = CountFree(pages, self->mUnk34, PageLists::kLargePage);
    bytes += CountFree(pages, self->mUnk2C, PageLists::kLargePage);
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < PageLists::kNumSmallLists; i++)
        bytes += CountFree(pages, self->mSmall[i], PageLists::kSmallPage);
    return bytes;
}
