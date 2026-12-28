// Fills a list with five copies of one entry. Names are guesses.
#include "util/RecordSort.h"

struct Entry {
    [[gnu::always_inline]] KEEP_MEMCPY_CALLS void CopyFrom(const Entry& other) {
        __builtin_memcpy(mUnk00, other.mUnk00, sizeof(mUnk00));
        mUnk14 = other.mUnk14;
        mUnk18 = other.mUnk18;
        mUnk1C = other.mUnk1C;
        mUnk1D = other.mUnk1D;
        mUnk1E = other.mUnk1E;
        memcpy(mUnk20, other.mUnk20, sizeof(mUnk20));
    }

    u32 mUnk00[5];     // 0x00
    u32 mUnk14;        // 0x14
    u32 mUnk18;        // 0x18
    u8 mUnk1C;         // 0x1C
    u8 mUnk1D;         // 0x1D
    u8 mUnk1E;         // 0x1E
    alignas(4) u8 mUnk20[0x29];  // 0x20
};
SIZE_ASSERT(Entry, 0x4C);
OFFSET_ASSERT(Entry, mUnk20, 0x20);

struct EntryList {
    static constexpr s32 kNumEntries = 5;

    s32 mCount;                   // 0x00
    Entry mEntries[kNumEntries];  // 0x04
};

void FillEntries(EntryList* self, const Entry* entry) __asm__("Fn_7100ADB8C0");

// 0x7100ADB8C0
KEEP_MEMCPY_CALLS void FillEntries(EntryList* self, const Entry* entry) {
    self->mCount = EntryList::kNumEntries;
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < EntryList::kNumEntries; i++)
        self->mEntries[i].CopyFrom(*entry);
}
