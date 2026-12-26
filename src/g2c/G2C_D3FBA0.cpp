// The free bytes in the pages of an allocator. Names are guesses.
#include "types.h"

struct PageD3FBA0 {
    static constexpr u32 kEnd = 0xFFFFFFFF;

    u8 _00[4];
    u32 mNext;       // 0x04, index of the next page in the list
    u8 _08[4];
    u16 mNumUsed;    // 0x0C, blocks in use
    u8 mBlockShift;  // 0x0E, a block has 1 << mBlockShift bytes
    u8 _0F;
};
SIZE_ASSERT(PageD3FBA0, 0x10);

struct PageListsD3FBA0 {
    static constexpr s32 kNumSmallLists = 10;
    static constexpr s64 kSmallPage = 0x1000;
    static constexpr s64 kLargePage = 0x100000;

    u32 mSmall[kNumSmallLists];  // 0x00, first page of each list
    u8 _28[4];
    u32 mUnk2C;                  // 0x2C, large pages
    u8 _30[4];
    u32 mUnk34;                  // 0x34, large pages
};
OFFSET_ASSERT(PageListsD3FBA0, mUnk34, 0x34);

[[gnu::always_inline]] static inline s64 CountFree(const PageD3FBA0* pages, u32 index, s64 page_size) {
    s64 bytes = 0;
    if (!pages)
        return 0;
    while (index != PageD3FBA0::kEnd) {
        const PageD3FBA0& page = pages[index];
        index = page.mNext;
        bytes += page_size - ((u64)page.mNumUsed << (page.mBlockShift & 63));
    }
    return bytes;
}

s64 GetFreeBytes(const PageListsD3FBA0* self, const PageD3FBA0* pages) __asm__("Fn_7100D3FBA0");

// 0x7100D3FBA0
s64 GetFreeBytes(const PageListsD3FBA0* self, const PageD3FBA0* pages) {
    s64 bytes = CountFree(pages, self->mUnk34, PageListsD3FBA0::kLargePage);
    bytes += CountFree(pages, self->mUnk2C, PageListsD3FBA0::kLargePage);
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < PageListsD3FBA0::kNumSmallLists; i++)
        bytes += CountFree(pages, self->mSmall[i], PageListsD3FBA0::kSmallPage);
    return bytes;
}
